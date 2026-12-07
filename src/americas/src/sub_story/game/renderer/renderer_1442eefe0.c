#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442eefe0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8920.h"

int8_t class_1465d57b0__vf1(uint64_t a1, struct s_1413f8920_0 *a2, struct s_1442eefe0_2 *a3)
{
    struct s_1442eefe0_32 *v1;
    struct s_1442eefe0_35 *v2;
    struct s_1442eefe0_36 *v3;
    uint32_t v4, v10, v14, v21;
    void *v5, *v11;
    uint64_t v6, v7, v12, v13, v44;
    struct s_1442eefe0_34 *v8;
    struct s_1442eefe0_33 *v9;
    uint128_t v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46;
    uint8_t local_108[48];

    v1 = (struct s_1442eefe0_32 *)a3->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_1442eefe0_35 *)a3->f0x38_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1442eefe0_36 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v5 + v7);
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) goto break_b20;
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442eefe0_36 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    } else {
        v9 = (struct s_1442eefe0_33 *)v1->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v8 = *(ptr_u *)(v11 + v13);
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) goto break_b20;
                    }
                    v13 = v13 + 8;
                } while (v12 != v13);
            }
            v9 = (struct s_1442eefe0_33 *)v9->f0x28_64;
            if (v9 == NULL) {
                return 0;
            }
        }
    }
break_b20:
    v14 = v8->f0x20_32;
    if (sub_140b961d0(v14) == 0 || (int32_t)v8->f0x24_32 < 0) {
        return 0;
    }
    v15 = *(uint128_t *)((void *)v8 + 128);
    v16 = *(uint128_t *)((void *)v8 + 144);
    v17 = *(uint128_t *)((void *)v8 + 160);
    v18 = *(uint128_t *)((void *)v8 + 112);
    v19 = v8->f0xa8_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v8->f0x34_32;
    v22 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1413f8920(a2, sub_140b961d0(v14), v21);
    v24 = v_shuffle32x4(v17, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
    v25 = v_shuffle32x4(v_shuffle32x4(v23, v22, 0, 1, 6, 7), v17, 0, 5, 2, 3);
    v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 4);
    v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
    v28 = v_fadd32x4(v27, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
    v29 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v27), v28, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = rsqrtps(v29);
    v31 = v_shuffle32x4(v_shuffle32x4(v23, v17, 4, 5, 2, 3), v22, 2, 0, 5, 4);
    v32 = v_fadd32x4(v26, v31);
    v33 = v_fsub32x4(v31, v26);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v35 = v_shuffle32x4(v32, v33, 4, 1, 2, 3);
    v36 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
    v37 = (uint32_t)v34;
    v38 = (uint32_t)v22;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
    v41 = (uint32_t)v_fcmp_olt32x4(0, v28);
    *(uint128_t *)local_108 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v29, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v20) & v_fcmp_olt32x4(v39, v20), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v32, v33, 1, 0, 6, 6), v29, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v40), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v29, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 2, 5, 4), v29, 4, 1, 2, 3), v_shuffle32x4(v37, v37, 0, 0, 0, 0)))));
    v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v43 = v_fround_rtz32x4(v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42)));
    v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v44 << 64) | v44, 0, 1, 2, 4);
    v45 = v_fmuladd32x4(v17, v17, v_fmuladd32x4(v16, v16, v_fmul32x4(v15, v15)));
    v46 = rsqrtps(v45);
    *(uint128_t *)&local_108[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
    sub_140382c60(a2, local_108);
    return 1;
}
