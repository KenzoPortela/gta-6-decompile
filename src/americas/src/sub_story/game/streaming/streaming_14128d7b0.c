#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14128d7b0(struct s_14128d7b0_0 *a1)
{
    uint64_t v1, v5, v6, v9, v10;
    uint32_t v2, v4;
    uint8_t v3;
    void *v7, *v8;
    uint8_t local_48[17];

    v1 = sub_14128d930(local_48, a1);
    v2 = *(uint32_u *)&local_48[12];
    v3 = *(uint8_t *)&local_48[16];
    v4 = (v1 & 0xffffffffffffff00) | v3;
    v5 = v2 & 0xf;
    v6 = *(uint64_u *)local_48 + (uint64_t)(v2 >> 4) * 208;
    if (v3 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = v4;
        }
        v7 = (void *)(v6 + v5 * 12);
        v8 = v7 + 16;
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v9 == 0) {
            *(uint16_u *)v8 = 0;
        }
        *(uint16_u *)v8 = a1->f0x0_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = v4;
        }
        if (*(uint64_u *)v9 == 0) {
            *(uint16_u *)(v7 + 18) = 0;
        }
        *(uint16_u *)(v7 + 18) = a1->f0x2_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = v4;
        }
        if (*(uint64_u *)v9 == 0) {
            *(uint8_t *)(v7 + 20) = 0;
        }
        *(uint8_t *)(v7 + 20) = a1->f0x4_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = v4;
        }
        if (*(uint64_u *)v9 == 0) {
            *(uint8_t *)(v7 + 21) = 0;
        }
        *(uint8_t *)(v7 + 21) = a1->f0x5_8;
        *(uint32_u *)(v7 + 24) = 1;
    } else {
        v10 = v6 + v5 * 12 + 24;
        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    }
    return v4;
}

uint64_t sub_14128d930(struct s_14128d930_0 *a1, struct s_14128d930_1 *a2)
{
    uint64_t v1, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v50, v54;
    void *v2, *v10, *v13, *v16, *v25, *v40, *v41, *v43, *v44, *v45, *v46, *v47, *v51, *v55, *v56;
    uint32_t v3, v4, v5, v9, v12, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29,
        v49, v53;
    uint16_t v6, v48;
    uint8_t v7, v8;
    uint128_t v11, v52;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    for (;;) {
        v2 = *(ptr_u *)&g_148009988;
        v3 = *(uint32_u *)&g_148009980;
        local_a8 = (uint64_t)v2;
        if (v3 == 0) {
            v4 = 0;
        } else {
            local_a0 = v3;
            v5 = v3 - 1;
            local_98 = v5;
            v6 = a2->f0x2_16;
            v7 = a2->f0x4_8;
            v8 = (uint8_t)v6 & 0x7f;
            local_94 = ((uint64_t)v6 & 0xffffffffffffff00) | v8;
            v9 = ((((uint32_t)v7 << 17) | v6) >> 7) & v5;
            for (;;) {
                v10 = v2 + (uint64_t)v9 * 208;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        v16 = v13 + (uint64_t)v15 * 12;
                        if ((uint8_t)sub_14047fd50(*(uint16_u *)(v16 + 2), *(uint8_t *)(v16 + 4), v6, v7) == 0) goto continue_14128da2f;
                        v17 = v15 | (v9 << 4);
                        v18 = v3 << 4;
                        if (v17 != v18) {
                            v19 = v17;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 208 + (v19 & 0xf)))) break;
                                v20 = v19 + 1;
                                if (v18 == v20) {
                                    v19 = v18;
                                    break;
                                }
                                v19 = v20;
                            }
                        } else {
                            v19 = v17;
                        }
                        a1->f0x8_32 = v18;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return (uint64_t)a1;
                    continue_14128da2f:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v5;
            }
            if (*(uint32_u *)&g_148009984 != v3 * 1392 / 100) {
                v23 = ctz32(v22);
                v24 = (v9 << 4) | v23;
                *(uint8_t *)(v10 + v23) = v8;
                *(uint32_u *)&g_148009984 = *(uint32_u *)&g_148009984 + 1;
                v25 = *(ptr_u *)&g_148009988;
                v26 = *(uint32_u *)&g_148009980 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 208 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a1->f0x0_64 = (uint64_t)v25;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                a1 = (struct s_14128d930_0 *)(uint64_t)v26;
                break;
            }
            v4 = v3;
        }
        v29 = (v4 * 1392 / 100) << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 208;
        v37 = sub_144d9c140(16, v36);
        *(uint64_u *)&g_148009988 = v37;
        *(uint32_u *)&g_148009980 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 208;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 208 + (uint64_t)v2;
            local_a0 = v39;
            v40 = v2;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b36;
                    v44 = *(ptr_u *)&g_148009988;
                    v45 = v41 + v42 * 12;
                    v46 = v45 + 4;
                    v47 = v45 + 2;
                    v48 = *(uint16_u *)v47;
                    v49 = *(uint32_u *)&g_148009980 - 1;
                    v50 = ((((uint32_t)*(uint8_t *)v46 << 17) | v48) >> 7) & v49;
                    for (;;) {
                        v51 = v44 + v50 * 208;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(v51 + v54) = (uint8_t)v48 & 0x7f;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v55 = v51 + v54 * 12;
                    v56 = v55 + 16;
                    if (*(uint64_u *)v1 == 0) {
                        *(uint16_u *)v56 = 0;
                    }
                    *(uint16_u *)v56 = *(uint16_u *)v45;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v1 == 0) {
                        *(uint16_u *)(v55 + 18) = 0;
                    }
                    *(uint16_u *)(v55 + 18) = *(uint16_u *)v47;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v1 == 0) {
                        *(uint8_t *)(v55 + 20) = 0;
                    }
                    *(uint8_t *)(v55 + 20) = *(uint8_t *)v46;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v1 == 0) {
                        *(uint8_t *)(v55 + 21) = 0;
                    }
                    *(uint8_t *)(v55 + 21) = *(uint8_t *)(v45 + 5);
                    *(uint32_u *)(v55 + 24) = *(uint32_u *)(v45 + 8);
                    *(uint8_t *)v43 = 128;
                continue_b36:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 208;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return (uint64_t)a1;
}
