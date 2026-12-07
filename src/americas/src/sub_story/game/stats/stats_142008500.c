#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142008500.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/text/text_1418a9b50.h"
#include "americas/src/sub_story/game/stats/stats_141cb4240.h"
#include "americas/src/sub_story/game/stats/stats_143806410.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"

void sub_142008500(struct s_142008500_0 *a1, struct s_142008500_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    void *v1, *v6;
    uint32_t v2, v9, v29;
    uint128_t v3, v7, v8, v10, v11, v13, v14, v17, v19, v20, v21, v23, v24, v25, v26, v27, v30, v31, v32,
        v33;
    struct s_142008500_32 *v4, *v22, *v28;
    struct s_1418a9b50_0 *v5;
    struct s_142008500_33 *v12;
    uint8_t v15;
    float v16, v18;
    uint8_t local_88[64];

    v1 = (void *)a5;
    *(uint128_t *)a2 = 0;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        if (v2 != 1) {
            v3 = *(uint128_t *)&a1->f0x10_32;
            *(uint128_t *)a2 = v3;
        } else {
            v4 = (struct s_142008500_32 *)a1->f0x60_64;
            if (v4 != NULL) {
                v5 = (struct s_1418a9b50_0 *)v4->f0x0_64;
                if (v5 != NULL) {
                    if (!(as_f32((uint32_t)a4) >= 0.0f) || !(1.0f >= as_f32((uint32_t)a4))) {
                        if (a1->f0x4a_8 != 1) {
                            a4 = insert128(a3, as_u32(as_f32((uint32_t)a3) / a1->f0x44_f32), 0, 32);
                        } else {
                            v6 = (void *)v4->f0x60_64;
                            if (v6 == NULL) {
                                a4 = insert128(a3, as_u32(as_f32((uint32_t)a3) / a1->f0x44_f32), 0, 32);
                            } else {
                                v7 = *(uint128_t *)(v6 + 112);
                                v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                *(uint128_t *)local_88 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
                                ((uint64_t (*)(FD_ANYARGS))sub_143806410)(v5, local_88, *(uint32_u *)v1, a2,   &a4);
                                v4 = (struct s_142008500_32 *)a1->f0x60_64;
                            }
                        }
                    }
                    v9 = a1->f0x5c_32;
                    if (v4->f0xd9_8 != 0) {
                        v10 = 0;
                    } else {
                        v10 = a1->f0x58_32;
                    }
                    ((void (*)(FD_ANYARGS))sub_1453e6220)((void *)v4 + 188, a4, v10, v9, 1,   &v11);
                    v12 = *(ptr_u *)(a1->f0x60_64 + 16);
                    v13 = ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v11))), 0, 32);
                    if (v12 != NULL) {
                        v14 = sub_14519d310(v12->f0x14_32, v12->f0x18_64, v13);
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(a1->f0x40_32, v13,   &v14);
                    }
                    v15 = a1->f0x48_8;
                    v16 = 1.0f - as_f32((uint32_t)v14);
                    v17 = insert128(0x3f800000, as_u32(v16), 0, 32);
                    if (a1->f0x49_8 == 1) {
                        v18 = *(float_u *)v1;
                        if (v15 == 0) {
                            if (as_f32((uint32_t)v14) > v18) {
                                *(uint32_u *)v1 = v14;
                                sub_1418a9b50(*(uint64_u *)a1->f0x60_64, local_88, v14);
                                v19 = *(uint128_t *)local_88;
                            } else {
                                v20 = (uint128_t)as_u32(v18);
                                sub_1418a9b50(*(uint64_u *)a1->f0x60_64, local_88, v20);
                                v19 = *(uint128_t *)local_88;
                            }
                        } else if (v18 > v16) {
                            *(uint32_u *)v1 = v17;
                            sub_1418a9b50(*(uint64_u *)a1->f0x60_64, local_88, v17);
                            v19 = *(uint128_t *)local_88;
                        } else {
                            v21 = (uint128_t)as_u32(v18);
                            sub_1418a9b50(*(uint64_u *)a1->f0x60_64, local_88, v21);
                            v19 = *(uint128_t *)local_88;
                        }
                    } else if (v15 != 0) {
                        *(uint32_u *)v1 = v17;
                        sub_1418a9b50(*(uint64_u *)a1->f0x60_64, local_88, v17);
                        v19 = *(uint128_t *)local_88;
                    } else {
                        *(uint32_u *)v1 = v14;
                        sub_1418a9b50(*(uint64_u *)a1->f0x60_64, local_88, v14);
                        v19 = *(uint128_t *)local_88;
                    }
                    *(uint128_t *)a2 = v19;
                }
            }
        }
    } else {
        v22 = (struct s_142008500_32 *)a1->f0x60_64;
        if (v22 != NULL) {
            v23 = a1->f0x10_32;
            v24 = a1->f0x14_32;
            v25 = a1->f0x18_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)((void *)v22 + 64), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)((void *)v22 + 48), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_t *)((void *)v22 + 32), *(uint128_u *)((void *)v22 + 80))));
            if (a1->f0x4b_8 == 1 && v22->f0x60_64 != 0) {
                sub_141cb42c0(a1, local_88);
                *(uint128_t *)a2 = *(uint128_t *)&local_88[48];
                v26 = *(uint128_t *)&a1->f0x10_32;
                if (a1->f0x4d_8 == 1) {
                    v27 = (uint32_t)v26;
                    v26 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)local_88)));
                }
                *(uint32_u *)v1 = 0;
                *(uint128_t *)a2 = v_fadd32x4(v26, *(uint128_u *)a2);
            }
        }
    }
    v28 = (struct s_142008500_32 *)a1->f0x60_64;
    if (v28 != NULL) {
        v29 = a1->f0x54_32;
        if (v28->f0xd9_8 != 0) {
            v30 = 0;
        } else {
            v30 = a1->f0x50_32;
        }
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)v28 + 104, a2->f0x0_32, v30, v29, 1,   &v31);
        a2->f0x0_32 = v31;
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)(a1->f0x60_64 + 132, a2->f0x4_32, v30, a1->f0x54_32, 1,   &v32);
        a2->f0x4_32 = v32;
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)(a1->f0x60_64 + 160, a2->f0x8_32, v30, a1->f0x54_32, 1,   &v33);
        a2->f0x8_32 = v33;
    }
    return;
}
