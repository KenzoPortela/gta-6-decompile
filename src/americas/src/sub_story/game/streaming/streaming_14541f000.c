#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14541f000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14162b2a0.h"
#include "americas/src/sub_story/game/system/system_141e1cc40.h"
#include "americas/src/sub_story/game/streaming/streaming_1441a8820.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/text/text_14554bd30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14541f000(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v25, v34;
    void *v3, *v6, *v7, *v11, *v15, *v18, *v31, *v32;
    uint32_t v8, v9, v10, v13, v14, v17, v19, v20, v21, v22, v23, v24, v33;
    uint128_t v12, v16;
    struct s_14541f000_33 *v26;
    uint8_t v27, v29;
    struct s_14541f000_34 *v28;
    struct s_14541f000_35 *v30;
    uint8_t local_6c[12];
    uint64_t local_60;
    uint8_t local_58[17];

    if (a2 == NULL) {
        return;
    }
    v1 = a1;
    v2 = v1 * 88;
    v3 = (void *)(*(uint64_u *)&g_1499fed18 + v2);
    if ((*(uint8_t *)(v3 + 80) & 2) == 0) {
        return;
    }
    sub_1400fd6e0(v3);
    if (*(uint8_t *)a2 == 0) {
        sub_140522430(v3);
        return;
    }
    v4 = v1 << 4;
    *(uint64_u *)&local_6c[4] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    do {
        v5 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1499fed18 + v2 + 40))(a2);
        v6 = *(ptr_u *)&g_1499fed10;
        *(uint32_u *)local_6c = v5;
        v7 = v6 + v4;
        v8 = *(uint32_u *)v7;
        if (v8 == 0) {
            v9 = v8 << 4;
        } else {
            v10 = v8 - 1;
            v11 = *(ptr_u *)(v7 + 8);
            v12 = (uint8_t)v5 & 0x7f;
            v13 = (uint32_t)v5 >> 7;
            for (;;) {
                v14 = v13 & v10;
                v15 = v11 + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v18 + (v20 << 4)) != (uint32_t)v5) goto continue_14541f263;
                        v21 = v20 | (v14 << 4);
                        if (v21 == -1) {
                            v9 = v8 << 4;
                            goto L_b15;
                        }
                        v22 = v8 << 4;
                        if (v21 == v22) {
                            v9 = v21;
                            goto L_b15;
                        }
                        v9 = v21;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b15;
                            v23 = v9 + 1;
                            if (v22 == v23) {
                                v9 = v22;
                                goto L_b15;
                            }
                            v9 = v23;
                        }
                    continue_14541f263:
                        v24 = (v19 - 1) & v19;
                        v19 = v24;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            v9 = v8 << 4;
        }
    L_b15:
        if ((uint8_t)(v9 << 4) + (uint64_t)(v9 >> 4) * 272 != (uint64_t)(v8 & 0xfffffff) * 272) goto continue_14541f21a;
        if ((uint8_t)sub_144fd9e60(a2) == 0) {
            __trap("bp");
        }
        v25 = *(uint64_u *)(*(uint64_u *)&g_1499fed18 + v2 + 56);
        if (v25 == 0) {
            v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v27 = v26->f0x8_8;
            if (v27 == 0) {
                sub_1455db994();
                v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v29 = v28->f0x8_8;
            } else {
                v29 = v27;
            }
            v25 = *(uint64_u *)*(uint64_u *)&local_6c[4];
            if (v25 == 0) {
                v25 = *(uint64_u *)&g_14aad45b0;
                if (v29 == 0) {
                    sub_1455db994();
                    v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v29 = v30->f0x8_8;
                }
                *(uint64_u *)*(uint64_u *)&local_6c[4] = v25;
            }
            if (v29 == 0) {
                sub_1455db994();
                v25 = *(uint64_u *)*(uint64_u *)&local_6c[4];
            }
        }
        sub_144fd9dd0(&local_60, v25);
        v31 = (void *)(*(uint64_u *)&g_1499fed10 + v4);
        if (*(uint64_u *)&g_1499fed38 > (uint64_t)a2 || *(uint64_u *)&g_1499fed40 <= (uint64_t)a2) {
            v32 = (void *)sub_144fb5bf0(a2, 0xffffffff);
        } else {
            v32 = a2;
        }
        sub_14541f310(v31, local_58, local_6c);
        if (*(uint8_t *)&local_58[16] == 1) {
            v33 = *(uint32_u *)&local_58[12];
            v34 = ((v33 & 0xf) << 4) + ((uint64_t)(v33 >> 4) * 272 + *(uint64_u *)local_58);
            *(uint32_u *)(v34 + 16) = *(uint32_u *)local_6c;
            *(ptr_u *)(v34 + 24) = v32;
        }
        sub_144fd9d80(local_60);
    continue_14541f21a:
        a2 = a2 + strlen(a2) + 1;
    } while (*(uint8_t *)a2 != 0);
    sub_140522430(v3);
    return;
}

void sub_14541f310(struct s_14541f310_0 *a1, struct s_14541f310_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 272;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = v7 + 16;
                    v11 = (uint16_t)v9;
                    for (;;) {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v10 + (v12 << 4)) == v2) {
                            v13 = v1 << 4;
                            v14 = v12 | (v6 << 4);
                            if (v14 == v13) {
                                v15 = v13;
                            } else {
                                v16 = v14;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) {
                                        v15 = v16;
                                        goto L_b20;
                                    }
                                    v17 = v16 + 1;
                                    v16 = v17;
                                } while (v13 != v16);
                                v15 = v13;
                            }
                        L_b20:
                            a2->f0x8_32 = v13;
                            a2->f0xc_32 = v15;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v3;
                            return;
                        }
                        v18 = (v11 - 1) & v11;
                        if (v18 == 0) break;
                        v11 = v18;
                    }
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (v20 == v1 * 1392 / 100) {
                v21 = v20;
                goto continue_b22;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(v7 + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v24 = (void *)a1->f0x8_64;
            v25 = a1->f0x0_32 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b22:
        sub_14554bd30(a1, v21 << 1);
    }
    return;
}
