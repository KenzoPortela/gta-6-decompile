#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455b1ae0.h"
#include "americas/src/sub_story/game/physics/physics_14269db60.h"

void sub_1455b1ae0(int32_t a1, void *a2, void *a3, struct s_1455b1ae0_3 *a4)
{
    void *v1, *v6;
    uint128_t v2, v3, v4, v5, v10, v11;
    uint64_t v7, v8;
    float v9, v12;

    a4->f0x0_32 = 0;
    v1 = (void *)a4 + 80;
    *(uint128_t *)v1 = 0;
    if (a1 < 1) {
        v2 = 0;
        v3 = a4->f0x0_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = rcpps(v4);
        *(uint128_t *)v1 = v_fcmp_une32x4(v4, v4 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v2);
        return;
    }
    v6 = (void *)a4->f0x60_64;
    v7 = 0;
    v2 = 0;
    v8 = 48;
    v9 = 0.0f;
    do {
        if (__builtin_expect(!!((*(uint32_u *)(v6 + ((uint64_t)((uint32_t)v7 >> 5) << 2)) >> ((uint32_t)v7 & 0x1f)) & 1), 0)) {
            v10 = *(uint32_u *)(*(uint64_u *)a2 + (v7 << 2));
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v2 = v_fmuladd32x4(v11, *(uint128_u *)(*(uint64_u *)a3 + v8), v2);
            v12 = v9 + as_f32((uint32_t)v11);
            a4->f0x0_f32 = v12;
            *(uint128_t *)v1 = v2;
            v9 = v12;
        }
        v7 = v7 + 1;
        v8 = v8 + 64;
    } while ((uint32_t)a1 != v7);
    v3 = a4->f0x0_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rcpps(v4);
    *(uint128_t *)v1 = v_fcmp_une32x4(v4, v4 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v2);
    return;
}
