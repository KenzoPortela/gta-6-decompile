#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442ef3a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8920.h"
#include "americas/src/sub_story/game/system/system_1442c1270.h"
#include "americas/src/sub_story/game/system/system_1442c12d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465d5790__vf1(uint64_t a1, struct s_1413f8920_0 *a2, struct s_1442ef3a0_2 *a3)
{
    uint64_t v1, v7, v8, v13, v14, v50;
    struct s_1442ef3a0_32 *v2;
    struct s_1442ef3a0_35 *v3;
    struct s_1442ef3a0_36 *v4;
    uint32_t v5, v11, v24;
    void *v6, *v12;
    struct s_1442ef3a0_34 *v9;
    struct s_1442ef3a0_33 *v10;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52;
    float v16;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = sub_144e6ea00(a3->f0x20_64, 0);
    v2 = (struct s_1442ef3a0_32 *)a3->f0x40_64;
    if (v2 == NULL) {
        v3 = (struct s_1442ef3a0_35 *)a3->f0x38_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1442ef3a0_36 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v6 + v8);
                    if (v9 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x29432610)   != 0) goto break_b20;
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v4 = (struct s_1442ef3a0_36 *)v4->f0x28_64;
            if (v4 == NULL) {
                return 0;
            }
        }
    } else {
        v10 = (struct s_1442ef3a0_33 *)v2->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                do {
                    v9 = *(ptr_u *)(v12 + v14);
                    if (v9 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x29432610)   != 0) goto break_b20;
                    }
                    v14 = v14 + 8;
                } while (v13 != v14);
            }
            v10 = (struct s_1442ef3a0_33 *)v10->f0x28_64;
            if (v10 == NULL) {
                return 0;
            }
        }
    }
break_b20:
    if (sub_140b961d0(v9->f0x20_32) == 0 || (int32_t)v9->f0x24_32 < 0) {
        return 0;
    }
    local_128 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_128, &local_118);
    local_138 = local_118;
    ((void (*)(FD_ANYARGS))sub_1442c1270)(v9, &local_138, 0,   &v15);
    v16 = v9->f0xdc_f32;
    ((float (*)(FD_ANYARGS))sub_1442c12d0)(v9->f0x38_32, v16, insert128(v15, as_u32(f32_fma(v16, 4.0f, as_f32((uint32_t)v15))), 0, 32), 0,   &v17);
    v18 = *(uint128_t *)((void *)v9 + 176);
    v19 = *(uint128_t *)((void *)v9 + 128);
    v20 = *(uint128_t *)((void *)v9 + 144);
    v21 = *(uint128_t *)((void *)v9 + 160);
    v22 = v9->f0xa8_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v9->f0x34_32;
    v25 = (uint32_t)v17;
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_fmuladd32x4(v21, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v20, 0, v_fmuladd32x4(v19, 0, v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v18))));
    sub_1413f8920(a2, sub_140b961d0(v9->f0x20_32), v24);
    v30 = v_shuffle32x4(v21, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    v31 = v_shuffle32x4(v_shuffle32x4(v28, v27, 0, 1, 6, 7), v21, 0, 5, 2, 3);
    v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 6), v_shuffle32x4(v30, v30, 1, 2, 4, 5));
    v34 = v_fadd32x4(v33, v_shuffle32x4(v30, v30, 0, 1, 6, 4));
    v35 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v30, v33), v34, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
    v38 = v_shuffle32x4(v_shuffle32x4(v28, v21, 4, 5, 2, 3), v27, 2, 0, 5, 4);
    v39 = (uint32_t)v27;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_fadd32x4(v32, v38);
    v42 = v_fsub32x4(v38, v32);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v44 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
    v45 = (uint32_t)v43;
    v46 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
    v47 = (uint32_t)v_fcmp_olt32x4(0, v34);
    *(uint128_t *)local_108 = v_select32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v23) & v_fcmp_olt32x4(v37, v23), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v40, v37), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v35, 0, 5, 2, 3), v_shuffle32x4(v43, v43, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v35, 4, 1, 2, 3)))));
    v48 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v49 = v_fround_rtz32x4(v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48, v48)));
    v50 = v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), ((uint128_t)v50 << 64) | v50, 0, 1, 2, 4);
    v51 = v_fmuladd32x4(v21, v21, v_fmuladd32x4(v20, v20, v_fmul32x4(v19, v19)));
    v52 = rsqrtps(v51);
    *(uint128_t *)&local_108[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51);
    sub_140382c60(a2, local_108);
    return 1;
}
