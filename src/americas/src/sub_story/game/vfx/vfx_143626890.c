#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143626890.h"

int8_t sub_143626890(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    float v4;

    v1 = v_fmul32x4(u128(0x3c0000003c000000, 0x3c0000003c000000), *(uint128_u *)a1);
    v2 = v_select32x4(v_fcmp_olt32x4(v1, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1));
    v3 = v_fmul32x4(v2, v2);
    v4 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
    *(float_u *)a2 = v4;
    if (!(1e-6f >= v4)) {
        *(uint32_u *)a3 = (uint32_t)as_u128(atan2f(v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3)));
    }
    return !(1e-6f >= v4);
}
