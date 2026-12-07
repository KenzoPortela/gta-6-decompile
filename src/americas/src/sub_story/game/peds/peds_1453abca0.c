#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453abca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/system/system_140735990.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e9ce90.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"

void sub_1453abca0(struct s_1453abca0_0 *a1, struct s_1453abca0_1 *a2, int32_t a3, uint8_t a4)
{
    struct s_1453abca0_32 *v1;
    struct s_1453abca0_33 *v2, *v8;
    uint128_t v3, v4, v5, v6, v7, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36;
    struct s_1453abca0_34 *v9;
    struct s_1453abca0_35 *v10;
    struct s_1453abca0_36 *v11;
    uint64_t v12;
    int64_t v13;
    uint64_t local_c8;
    uint8_t local_b8[64];

    v1 = (struct s_1453abca0_32 *)sub_144e258f0(a2);
    if (__builtin_expect(!!(a2->f0x30_8 != 2), 0)) {
        if (v1 != NULL) {
            v2 = (struct s_1453abca0_33 *)v1->f0x1a8_64;
            if (v2 != NULL && v2->f0x18_64 != 0) goto L_1453abd15;
        }
        v3 = *(uint128_t *)((void *)a2 + 80);
        v4 = *(uint128_t *)((void *)a2 + 96);
        v5 = *(uint128_t *)((void *)a2 + 112);
        v6 = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v4, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a1 = v_fmul32x4(v6, *(uint128_u *)((void *)a2 + 64));
        *(uint128_t *)&a1->f0x10_32 = v_fmul32x4(v6, v3);
        *(uint128_t *)&a1->f0x20_32 = v_fmul32x4(v6, v4);
        *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
        return;
    }
L_1453abd15:
    *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a3 != -1), 1)) {
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v8 = (struct s_1453abca0_33 *)v1->f0x1a8_64;
            if (v8 != NULL) {
                v9 = (struct s_1453abca0_34 *)v8->f0x18_64;
                if (v9 != NULL) {
                    if ((uint8_t)sub_144e9d260(v9) != 0) {
                        v10 = (struct s_1453abca0_35 *)v1->f0x1a0_64;
                        if (__builtin_expect(!!(v10 == NULL), 0)) {
                            v11 = (struct s_1453abca0_36 *)v9->f0x18_64;
                            if (v11 == NULL) {
                                return;
                            }
                            if (v11->f0x6c_16 <= a3) {
                                return;
                            }
                            sub_144f4f860(v11->f0x28_64, v11->f0x38_64, (uint32_t)a3, local_b8);
                            local_c8 = (uint64_t)v11;
                            v12 = (uint64_t)local_b8;
                            v13 = (uint32_t)a3;
                            v10 = NULL;
                        } else {
                            if ((int32_t)v10->f0x1d4_32 <= a3) {
                                return;
                            }
                            sub_144ec0a70(v10, (uint32_t)a3, local_b8);
                            local_c8 = 0;
                            v12 = (uint64_t)local_b8;
                            v13 = (uint32_t)a3;
                        }
                        sub_1453abfc0(a1, v12, v13, v10, local_c8);
                        if (a4 == 0) {
                            v14 = *(uint128_t *)((void *)a2 + 112);
                            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v16 = *(uint128_t *)((void *)a2 + 64);
                            v17 = *(uint128_t *)((void *)a2 + 80);
                            v18 = *(uint128_t *)((void *)a2 + 96);
                            v19 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
                        } else {
                            v20 = *(uint128_t *)((void *)a2 + 80);
                            v21 = *(uint128_t *)((void *)a2 + 96);
                            v22 = *(uint128_t *)((void *)a2 + 112);
                            v23 = v_fadd32x4(v_shuffle32x4(v20, v_shuffle32x4(v21, v20, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v16 = v_fmul32x4(v23, *(uint128_u *)((void *)a2 + 64));
                            v17 = v_fmul32x4(v23, v20);
                            v18 = v_fmul32x4(v23, v21);
                            v19 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v22);
                        }
                        v25 = a1->f0x0_32;
                        v26 = a1->f0x4_32;
                        v27 = a1->f0x8_32;
                        v28 = a1->f0x18_32;
                        v29 = a1->f0x28_32;
                        v30 = a1->f0x38_32;
                        v31 = a1->f0x10_32;
                        v32 = a1->f0x14_32;
                        v33 = a1->f0x20_32;
                        v34 = a1->f0x24_32;
                        v35 = a1->f0x30_32;
                        v36 = a1->f0x34_32;
                        *(uint128_t *)a1 = v_fmuladd32x4(v18, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16)));
                        *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v16)));
                        *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v16)));
                        *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v18, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v19)));
                        return;
                    }
                }
            }
        }
    }
    sub_145025b00(a1, a2, (uint32_t)a3, a4, 0, 1);
    return;
}

void sub_1453abfc0(void *a1, void *a2, uint64_t a3, struct s_1453abfc0_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v5;
    int32_t v3;
    uint32_t v4;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v9;

    v1 = (void *)a5;
    if (a4 == NULL) {
        v2 = v1 + 48;
    } else {
        v3 = a4->f0x1d0_32;
        v4 = (uint32_t)a3 - v3;
        if (__builtin_expect(!!((int32_t)a3 >= v3), 0)) {
            v2 = (void *)a4 + 416;
            a3 = v4;
        } else {
            v5 = (void *)a4->f0x18_64;
            v2 = v5 + 48;
        }
    }
    v6 = *(uint128_t *)a2;
    v7 = *(uint128_t *)(a2 + 16);
    v8 = *(uint128_t *)(a2 + 32);
    v9 = *(uint64_u *)v2 + ((int64_t)(int32_t)a3 << 6);
    v10 = *(uint32_u *)v9;
    v11 = *(uint32_u *)(v9 + 4);
    v12 = *(uint32_u *)(v9 + 8);
    v13 = *(uint32_u *)(v9 + 24);
    v14 = *(uint32_u *)(v9 + 40);
    v15 = *(uint32_u *)(v9 + 56);
    v16 = *(uint32_u *)(v9 + 16);
    v17 = *(uint32_u *)(v9 + 20);
    v18 = *(uint32_u *)(v9 + 32);
    v19 = *(uint32_u *)(v9 + 36);
    v20 = *(uint32_u *)(v9 + 48);
    v21 = v_fmuladd32x4(v6, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(a2 + 48));
    v22 = *(uint32_u *)(v9 + 52);
    *(uint128_t *)a1 = v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v8, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v8, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v8, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v21));
    return;
}
