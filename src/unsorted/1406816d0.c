#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406816d0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140f6ab30.h"
#include "unsorted/140f6ac20.h"
#include "unsorted/14521e1e0.h"

void sub_1406816d0(struct s_1406816d0_0 *a1, void *a2, int32_t a3, float a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v4, v5, v6, v7;
    uint64_t v3;
    uint8_t local_128[32];
    uint8_t local_108[256];

    v1 = as_f32(a5);
    if (a3 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = *(uint64_u *)(a2 + v3);
            *(uint128_t *)(local_128 + v3 + 32) = v_shuffle32x4(v4, v4, 0, 1, -1, 4);
            v3 = v3 + 16;
            v2 = v_shuffle32x4(v2, v_fadd32x4(v4, v2), 4, 5, 2, 3);
        } while ((uint64_t)(uint32_t)a3 << 4 != v3);
    }
    v5 = (uint128_t)as_u32((float)a3);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rcpps(v6);
    a1->f0x10_64 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v2);
    a1->f0x18_f32 = (v1 + a4) * 0.5f;
    a1->f0xc_f32 = a4;
    a1->f0x1c_f32 = v1;
    sub_14521e1e0(a1, local_108, (uint32_t)a3);
    if ((uint8_t)sub_140f6ab30(a1) != 0) {
        return;
    }
    sub_140f6ac20(a1); return;
}
