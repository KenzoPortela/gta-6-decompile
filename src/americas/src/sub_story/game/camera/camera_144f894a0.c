#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f894a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_144d9e400.h"

void sub_144f894a0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_18;

    v1 = v_shuffle32x4(0, *(uint128_u *)a1, 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    local_18 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v6, v6 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
    sub_144f89540(&local_18, a2, a3);
    return;
}

void sub_144f89540(struct s_144f89540_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v28;
    void *v16, *v26;

    sub_144d9e610(a2);
    v2 = a1->f0x4_32;
    v1 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a1->f0x8_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a1->f0x0_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1, 0, 4, 2, 3);
    v9 = insert128(v8, (uint64_t)v_shuffle32x4(v5, v3, 0, 4, 1, 5), 64, 64);
    *(uint128_t *)a2 = v9;
    if (__builtin_expect(!!(a3 > 1), 0)) {
        v10 = v_fmul32x4(v1, v1);
        v11 = v_fmuladd32x4(v3, v7, v_fmul32x4(v7, v3));
        v12 = v_fneg32x4(v7);
        v13 = v_fmuladd32x4(v12, v7, v_shuffle32x4(v10, v10, 1, 1, 5, 5));
        *(uint128_t *)(a2 + 16) = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v5, v7, 4, 5, 2, 3), v_fmul32x4(v_shuffle32x4(v3, v5, 0, 5, 6, 3), u128(0x3f80000040400000, 0x3f8000003f800000)), u128(0x80000000bf800000, 0x8000000080000000)), u128(0x400000003f000000, 0x4000000040000000));
        v14 = v_shuffle32x4(v11, v7, 0, 1, 2, 7);
        v15 = v_fmuladd32x4(v14, v_shuffle32x4(v3, 0xbf800000, -1, 1, -1, 4), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v5, v10, -1, -1, 2, 6), v_shuffle32x4(v7, 0x3f800000, 4, 1, 2, 3), 4, 5, 2, 3), u128(0x40a000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v14, v13, 4, 5, 2, 3)));
        v16 = a2 + 32;
        *(uint128_t *)v16 = v15;
        if (__builtin_expect(!!(a3 == 2), 0)) {
            *(uint128_t *)v16 = v_shuffle32x4(0, v15, 4, 1, 2, 3);
        } else {
            v17 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
            v18 = v_shuffle32x4(v13, v3, 4, 5, 2, 3);
            *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v18, 0x3f800000, 4, 1, 2, 3), v_shuffle32x4(v_shuffle32x4(v7, v17, 4, 5, 2, 3), v5, 4, 1, 2, 3)), u128(0x8000000080000000, 0x40a00000bfc00000), v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v11, v_shuffle32x4(0, v7, 0, 1, 2, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v13, 0x3f800000, 0, 4, 2, 3), v17, 4, 1, 2, 3), v_shuffle32x4(v5, v_shuffle32x4(v3, 0xbf800000, 0, 4, 2, 3), 0, 5, 2, 7)))), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v3, 0x40200000, 4, 1, 2, 3), 4, 5, 2, 3))));
            if (a3 >= 4) {
                v19 = v_fmuladd32x4(v12, v11, v_fmul32x4(v13, v3));
                v20 = v_fmuladd32x4(v3, v11, v_fmul32x4(v13, v7));
                v21 = v_shuffle32x4(v7, 0, 4, 5, 2, 3);
                v22 = v_shuffle32x4(v7, v7, 0, 1, 4, -1);
                v23 = v_shuffle32x4(v3, v5, 4, 1, 2, 3);
                *(uint128_t *)(a2 + 64) = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v5, v3, 4, 5, 2, 3), v_fmuladd32x4(v11, v_shuffle32x4(v3, v5, 0, 1, 6, -1), v_fmul32x4(v_shuffle32x4(v13, 0x3f800000, 0, 1, 2, 4), v_shuffle32x4(v7, 0, 0, 1, 6, 3))), v_fmul32x4(v19, (uint128_t)(uint64_t)v7)), u128(0xc0c0000040e00000, 0x800000003f800000), v_fneg32x4(v_fmul32x4(v_shuffle32x4(u128(0x41600000bf800000, 0x41600000bf800000), v5, -1, 5, 2, 3), v_fmuladd32x4(v20, v_shuffle32x4(v1, 0xbf80000000000000, 0, 5, 6, 7), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v5, 0x3f800000, 0, 1, 4, 3), v3, 4, -1, 2, 3), v_fmuladd32x4(v11, v_shuffle32x4(v7, u128(0xbf800000, 0x0), 0, 1, 6, 7), v_fmul32x4(v_fmuladd32x4(v7, v_shuffle32x4(v7, 0, 0, 1, 2, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v3, v7, 0, 1, 2, 7), v_shuffle32x4(v3, 0x3f800000, 0, 1, 2, 4)))), v_shuffle32x4(v3, v17, 0, -1, -1, 7))))))));
                v24 = v_shuffle32x4(v17, v3, 4, 5, 2, 3);
                v25 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, 0x41900000, 0, 1, 2, 4), v1, -1, 5, 2, 3), v_fmuladd32x4(v20, v_shuffle32x4(v24, v24, 0, 1, 4, 7), v_fmul32x4(v19, v22)), v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v20, v_shuffle32x4(v7, v_shuffle32x4(v7, 0x40000000, 0, 1, 4, 3), 0, 1, 4, 6), v_fmul32x4(v_fmuladd32x4(v22, v11, v_fneg32x4(v_fmul32x4(v13, v_shuffle32x4(v3, v3, 0, 1, 4, -1)))), v_shuffle32x4(v3, v_shuffle32x4(v3, 0x3f800000, 0, 1, 4, 3), 0, 1, 4, 6))), v_shuffle64x2(v8, 0x3f80000000000000, 0, 2))));
                *(uint128_t *)(a2 + 80) = v_fmuladd32x4(v_fmuladd32x4(0xbf800000, v_shuffle32x4(v11, 0x3ec00000, 4, 1, 2, 3), v_fmul32x4(v_shuffle32x4(v18, v17, 4, 1, 2, 3), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v5, 0x40700000, 4, 1, 2, 3), 4, 5, 2, 3))), u128(0x80000000bf800000, 0xc0c00000bf800000), v_fneg32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v5, v17, 0, 1, 6, 3), u128(0x3f80000040e00000, 0x41600000408c0000)), v_fmuladd32x4(v21, v_shuffle32x4(v7, v11, 0, 1, 2, 7), v_fneg32x4(v_fmul32x4(v23, v_shuffle32x4(v_shuffle32x4(v3, v13, 0, 1, 2, 7), v17, 4, 5, 2, 3)))))));
                v26 = a2 + 96;
                *(uint128_t *)v26 = v25;
                if (a3 != 4) {
                    v27 = v_shuffle32x4(v7, 0, 4, 1, 2, 3);
                    v28 = v_fneg32x4(v20);
                    *(uint128_t *)(a2 + 112) = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v11, v10, 0, 1, 6, 7), u128(0xbf800000bf800000, 0xbf800000bf800000), 0, 5, 2, 7), v_shuffle32x4(v5, v_shuffle32x4(v3, v7, 4, 5, 2, 3), 0, 5, 2, 7)), u128(0xbf800000c10c0000, 0xbf800000bf800000), v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v17, 0x3f800000, 0, 1, 4, 3), v7, 4, 5, 2, 3), insert128(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint64_t)v_shuffle32x4(0xbf800000, v3, 0, 4, 1, 5), 64, 64)), u128(0x41a80000bff00000, 0xc160000080000000), v_fmul32x4(insert128(0x41a8000040400000, (uint64_t)v_shuffle32x4(v17, 0x41600000, 0, 4, 2, 3), 64, 64), v_fmul32x4(insert128(v_shuffle32x4(v5, v7, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(v17, 0xbf800000, 0, 4, 2, 3), 64, 64), insert128(v_shuffle32x4(v11, v17, 0, 4, 1, 5), (uint64_t)v_shuffle32x4(0x40fc0000, v3, 0, 4, 1, 5), 64, 64)))), v_shuffle32x4(v17, v5, 0, 1, 6, 3)));
                    *(uint128_t *)(a2 + 128) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, 0x40000000, 0, 4, 2, 3), v1, 0, 1, -1, 4), v_fmuladd32x4(v28, v_shuffle32x4(v3, 0, 4, 5, 2, 3), v_fmul32x4(v_fmuladd32x4(v27, v11, v_fneg32x4(v_fmul32x4(v13, v_shuffle32x4(v3, 0x3f800000, 4, 1, 2, 3)))), v_shuffle32x4(v7, u128(0x3f8000003f800000, 0x3f8000003f800000), 4, 5, 2, 3))), v_fneg32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v5, v3, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x4190000040400000)), v_fmuladd32x4(v28, v21 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v_shuffle32x4(v3, v5, 4, 5, 2, 3), v_fmuladd32x4(v27, v11, v_fneg32x4(v_fmul32x4(v13, v23))))))));
                } else {
                    *(uint128_t *)v26 = v_shuffle32x4(0, v25, 4, 1, 2, 3);
                }
            }
        }
    } else if (a3 == 0) {
        *(uint128_t *)a2 = v_shuffle32x4(0, v9, 4, 1, 2, 3);
    }
    return;
}
