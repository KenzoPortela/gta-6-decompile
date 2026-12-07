#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef6a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"

float sub_145ef6a70(struct s_145ef6a70_0 *a1)
{
    uint32_t v1, v5, v6, v7, v10, v11, v41;
    uint64_t v2, v4;
    struct s_145ef6a70_32 *v3;
    uint128_t v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_145ef6a70_33 *v9;
    float v40;
    uint8_t local_58[16];
    uint128_t local_48;

    if ((a1->f0x482_8 & 2) != 0) {
        v1 = a1->f0x328_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 == NULL) {
                *(uint128_t *)local_58 = *(uint128_t *)((void *)a1 + 64);
                v4 = v1;
            } else {
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                    *(uint128_t *)local_58 = *(uint128_t *)((void *)a1 + 64);
                    v4 = v1;
                } else {
                    v6 = v3->f0x30_32;
                    if ((v5 & v6) != v6) {
                        *(uint128_t *)local_58 = *(uint128_t *)((void *)a1 + 64);
                        v4 = v1;
                    } else if (v3->f0x0_64 == 0) {
                        *(uint128_t *)local_58 = *(uint128_t *)((void *)a1 + 64);
                        v4 = v1;
                    } else {
                        local_48 = *(uint128_t *)((void *)a1 + 112);
                        sub_141b40fc0(v1, a1->f0x330_64, local_58, &local_48);
                        v7 = a1->f0x328_32;
                        v2 = v7 & 0x1ffff;
                        v4 = v7;
                    }
                }
            }
        } else {
            *(uint128_t *)local_58 = *(uint128_t *)((void *)a1 + 64);
            v4 = v1;
        }
        v8 = *(uint128_u *)local_58 ^ u128(0x8000000080000000, 0x8000000080000000);
        if ((uint32_t)v2 != 0x1ffff) {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v4 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                *(uint128_t *)local_58 = *(uint128_t *)((void *)a1 + 368);
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
                if (((v10 >> 17) & 0x3ff) != (uint32_t)v4 >> 22) {
                    *(uint128_t *)local_58 = *(uint128_t *)((void *)a1 + 368);
                } else {
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) != v11) {
                        *(uint128_t *)local_58 = *(uint128_t *)((void *)a1 + 368);
                    } else if (v9->f0x0_64 == 0) {
                        *(uint128_t *)local_58 = *(uint128_t *)((void *)a1 + 368);
                    } else {
                        local_48 = *(uint128_t *)((void *)a1 + 368);
                        sub_141b40fc0(v4, a1->f0x330_64, local_58, &local_48);
                    }
                }
            }
        } else {
            *(uint128_t *)local_58 = *(uint128_t *)((void *)a1 + 368);
        }
        *(uint32_u *)&local_58[8] = 0;
        v12 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        v18 = *(uint128_t *)local_58;
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fmul32x4(v17, v17);
        v24 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        v25 = v_fmul32x4(v24, v24);
        v26 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))));
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = rsqrtps(v27);
        v29 = v_fmul32x4(v24, v17);
        v30 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7))));
        v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_shuffle32x4(v31, v31, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
        v35 = rsqrtps(v34);
        v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
        v37 = v_fmul32x4(v32, v32);
        v38 = v_fmuladd32x4(v_fmul32x4(v37, v37), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v39 = v_select32x4(v32, v_fmuladd32x4(v_fneg32x4(v38), v36, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v38, v36));
        v40 = a1->f0x204_f32;
        v41 = as_u32(v40 / as_f32((uint32_t)as_u128(cosf(v_select32x4(v_shuffle64x2(v30, v30, 1, 3), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000))))));
    } else {
        v41 = a1->f0x204_32;
    }
    return as_f32(v41);
}
