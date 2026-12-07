#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b1ce20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140313ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146301d40::vf17()
{
    sub_141b1ce50();
    return ((struct class_1462fc810 *)((struct class_1462fc810 *)this))->vf17();
}

void sub_141b1ce50(void)
{
    uint32_t v1, v2, v4, v8, v9, v10, v13, v14, v15, v16, v19, v20, v21, v22, v24, v25, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48;
    uint8_t v3;
    uint64_t v5, v17, v45;
    uint128_t v6, v12, v27;
    void *v7, *v11, *v18, *v23, *v26;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2064);
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bc1518)));
    v2 = *(uint32_u *)&g_147bc2220;
    v3 = (uint8_t)v1 & 0x7f;
    v4 = v1 >> 7;
    if (v2 == 0) {
        v5 = v2;
        v6 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v7 = *(ptr_u *)&g_147bc2228;
        v8 = v2 - 1;
        v6 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v4;
        for (;;) {
            v10 = v9 & v8;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v6));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) == v1) {
                        v16 = (v10 << 4) | v15;
                        v17 = v16 != -1 ? (uint64_t)v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 16 : 0;
                        if (v16 == -1) {
                            v5 = v2;
                            goto break_b5;
                        }
                        v18 = (void *)(v17 + 4);
                        v19 = *(uint32_u *)v18;
                        v20 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056);
                        if (v19 == v20) {
                            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056) = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc1518))); return;
                        }
                        *(uint32_u *)&g_14693a268 = v19 ^ *(uint32_u *)&g_14693a268 ^ v20;
                        *(uint32_u *)v18 = v20;
                        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056) = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc1518))); return;
                    }
                    v21 = (v14 - 1) & v14;
                    if (v21 == 0) break;
                    v14 = v21;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v5 = v2;
                break;
            }
            v9 = v10 + 1;
        }
    }
    for (;;) {
    break_b5:
        if ((uint32_t)v5 == 0) {
            v22 = 0;
            sub_141b1d160(v22 << 1);
            v5 = *(uint32_u *)&g_147bc2220;
        } else {
            v23 = *(ptr_u *)&g_147bc2228;
            v24 = v5 - 1;
            v25 = v4 & v24;
            for (;;) {
                v26 = ((char *)(v23)) + (uint64_t)v25 * 144;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v6));
                if (v28 != 0) {
                    v29 = (uint16_t)v28;
                    for (;;) {
                        v30 = ctz32(v29);
                        if (*(uint32_u *)(((char *)(v26)) + ((uint64_t)v30 << 3) + 16) == v1) {
                            v31 = (uint32_t)v5 << 4;
                            v32 = v30 | (v25 << 4);
                            v33 = v32;
                            while (v31 != v33) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v33 >> 4) * 144 + (v33 & 0xf)))) break;
                                v34 = v33 + 1;
                                v33 = v34;
                            }
                            v35 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056);
                            *(uint32_u *)&g_14693a268 = *(uint32_u *)&g_14693a268 ^ v35;
                            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056) = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc1518))); return;
                        }
                        v36 = (v29 - 1) & v29;
                        if (v36 == 0) break;
                        v29 = v36;
                    }
                }
                v37 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v37 != 0) break;
                v25 = (v25 + 1) & v24;
            }
            v38 = *(uint32_u *)&g_147bc2224;
            if (v38 != (uint32_t)v5 * 1392 / 100) {
                v39 = ctz32(v37);
                v40 = (uint32_t)v5 << 4;
                v41 = (v25 << 4) | v39;
                *(uint8_t *)(((char *)(v26)) + v39) = v3;
                *(uint32_u *)&g_147bc2224 = v38 + 1;
                if (v41 == v40) {
                    v42 = v40;
                } else {
                    v43 = v41;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v43 >> 4) * 144 + (v43 & 0xf)))) {
                            v42 = v43;
                            goto L_b14;
                        }
                        v44 = v43 + 1;
                        v43 = v44;
                    } while (v40 != v43);
                    v42 = v40;
                }
            L_b14:
                v45 = (uint64_t)v23 + (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3);
                *(uint32_u *)(v45 + 16) = v1;
                v46 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056);
                *(uint32_u *)(v45 + 20) = v46;
                v47 = v46;
                *(uint32_u *)&g_14693a268 = *(uint32_u *)&g_14693a268 ^ v47;
                *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2056) = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bc1518))); return;
            }
            v48 = v38;
            sub_141b1d160(v48 << 1);
            v5 = *(uint32_u *)&g_147bc2220;
        }
    }
}

void sub_141b1d160(uint32_t a1)
{
    void *v1, *v10, *v12, *v16;
    uint32_t v2, v8, v14, v18, v20, v21;
    uint64_t v3, v4, v5, v6, v7, v9, v11, v13, v15, v22;
    uint128_t v17, v19;

    v1 = *(ptr_u *)&g_147bc2228;
    v2 = *(uint32_u *)&g_147bc2220;
    v3 = sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint32_t)v3;
    v5 = (v4 << 4) + (v4 << 7);
    v6 = sub_144d9c140(16, v5);
    *(uint64_u *)&g_147bc2228 = v6;
    *(uint32_u *)&g_147bc2220 = v3;
    if ((uint32_t)v3 != 0) {
        v7 = 0;
        do {
            *(uint64_u *)(v6 + v7) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v6 + v7))) + 8) = 0x8080808080808080;
            v7 = v7 + 144;
        } while (v5 != v7);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v8 = v3 + 0x1ffffff;
    v9 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v10 = v1;
    do {
        v11 = 0;
        do {
            v12 = ((char *)(v10)) + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = (uint64_t)v10 + (v11 << 3) + 16;
            v14 = *(uint32_u *)v13;
            v15 = (v14 >> 7) & v8;
            v16 = (void *)(v6 + v15 * 144);
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
            if (v18 == 0) {
                for (;;) {
                    v15 = ((uint32_t)v15 + 1) & (uint32_t)(v3 - 1);
                    v16 = (void *)(v6 + v15 * 144);
                    v19 = *(uint128_t *)v16;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    if (v20 != 0) {
                        v21 = v20;
                        break;
                    }
                }
            } else {
                v21 = v18;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(((char *)(v16)) + v22) = (uint8_t)v14 & 0x7f;
            *(uint64_u *)(((char *)(v16)) + (v22 << 3) + 16) = *(uint64_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v10 = ((char *)(v10)) + 144;
    } while ((uint64_t)v10 != v9);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
