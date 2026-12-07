#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b4e830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/vfx/vfx_140f662d0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/audio/audio_1411d3de0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d82b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8510.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"

void sub_141b4e830(struct class_1461efe00 *a1, struct s_141b4eb30_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    void *v3;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = (void *)a5;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1);
    v9 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v2);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v8), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v17 = u128(0x3f80000000000000, 0x0);
    } else {
        v18 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v19 = (uint32_t)v18;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
        v22 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
        v23 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v20, v21), v_select32x4(v_fcmp_olt32x4(v20, v22), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v21, v22), 0x3f80000000000000, u128(0x3f800000, 0x0))), v13);
        v24 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_shuffle32x4(v8, v8, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v16), 0, 1, 2, 4);
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
    }
    sub_141b4eb30(local_c8, a2);
    local_b8 = *(uint128_t *)v3;
    local_d8 = *(uint128_t *)a3;
    local_e8 = v17;
    sub_141b4ec60(&local_a8, &local_d8, &local_e8, local_c8, &local_b8);
    v29 = local_a8;
    if ((v_fcmp_une32x4(v29, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (~v_fcmp_olt32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v30 = a1->f0x12c_32;
        v31 = a1->f0x120_32;
        v32 = a1->f0x124_32;
        v33 = a1->f0x128_32;
        v34 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
        v35 = v_shuffle32x4(v34, v29, 0, 5, 2, 7);
        v36 = v_shuffle32x4(v34, v29, 4, 1, 2, 7);
        *(uint128_t *)&a1->f0x120_32 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle64x2(v29, v34, 1, 2), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29))));
    }
    return;
}

void sub_141b4eb30(void *a1, struct s_141b4eb30_1 *a2)
{
    struct s_141b4eb30_32 *v1;
    struct s_141b4eb30_33 *v2;
    struct s_141b4eb30_34 *v3;
    struct s_141b4eb30_35 *v4;
    struct s_141b4eb30_36 *v5;
    struct s_141b4eb30_37 *v6;
    uint128_t v7, v8, v11;
    struct s_141b4eb30_38 *v9;
    struct s_141b4eb30_39 *v10;

    v1 = (struct s_141b4eb30_32 *)sub_1450e1520(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141b4eb30_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            v3 = (struct s_141b4eb30_34 *)sub_14553bf20(v2->f0x18_32);
            if (v3 != NULL) {
                v4 = (struct s_141b4eb30_35 *)v3->f0x780_64;
                if (v4 != NULL) {
                    if ((uint8_t)sub_1450aae20(v4->f0xc4_32) != 0) {
                        v5 = (struct s_141b4eb30_36 *)v4->f0x10_64;
                        v6 = (struct s_141b4eb30_37 *)v4->f0x28_64;
                        if ((v5 != NULL && v5->f0x4_32 == 17) || (v6 != NULL && v6->f0x4_32 == 7)) {
                            v7 = sub_140fc8c60(v4);
                            v8 = (uint128_t)as_u32(2.0f / f32_max_x86(as_f32((uint32_t)v7) - as_f32((uint32_t)sub_1411d3de0(v4->f0x0_32, v4->f0x38_32)), 1.1920929e-7f));
                            *(uint128_t *)a1 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                            return;
                        }
                    }
                }
                v9 = (struct s_141b4eb30_38 *)v3->f0x28_64;
                if (v9 != NULL) {
                    v10 = (struct s_141b4eb30_39 *)v9->f0x28_64;
                    if (v10 != NULL) {
                        if (*(int8_t *)(v10->f0x10_64 + 841) <= -1) {
                            v11 = *(uint128_t *)&g_149fef190;
                            *(uint128_t *)a1 = v11;
                            return;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144fa2320(a2) != 0) {
        v11 = *(uint128_t *)&g_149fef180;
        *(uint128_t *)a1 = v11;
        return;
    }
    v11 = *(uint128_t *)&g_149fef170;
    *(uint128_t *)a1 = v11;
    return;
}

void sub_141b4ec60(void *a1, void *a2, struct s_141b4ec60_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    void *v3;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = (void *)a5;
    v4 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = a3->f0xc_32;
    local_d8 = v1;
    sub_1454d82b0(&local_98, &local_d8, 2);
    local_e8 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v1), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    sub_1454d82b0(&local_a8, &local_e8, 2);
    v9 = *(uint128_t *)a4;
    v10 = *(uint128_t *)v3;
    v11 = local_98;
    local_108 = local_a8;
    local_f8 = v11;
    local_118 = v9;
    local_128 = v10;
    sub_140f666d0(&local_c8, &local_f8, &local_108, &local_118, &local_128);
    local_138 = local_c8;
    sub_1454d8510(&local_b8, &local_138, 2);
    v12 = local_b8;
    v13 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v1);
    v18 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v12);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v17), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v25, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v26 = u128(0x3f80000000000000, 0x0);
    } else {
        v27 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v28 = (uint32_t)v27;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
        v31 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
        v32 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v25, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v29, v30), v_select32x4(v_fcmp_olt32x4(v29, v31), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v30, v31), 0x3f80000000000000, u128(0x3f800000, 0x0))), v22);
        v33 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v25), 0, 1, 2, 4);
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
    }
    *(uint128_t *)a1 = v26;
    return;
}
