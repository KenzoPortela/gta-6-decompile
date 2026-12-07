#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fe3a40.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"

int8_t class_1466cdac0::vf13(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7;
    float v6;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = this->f0x20_f32;
    if (!(as_f32((uint32_t)v5) > v6 * v6)) {
        *(uint128_t *)a3 = *(uint128_t *)a2;
    } else {
        v7 = rsqrtps(v5);
        *(uint128_t *)a3 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v2), v1);
    }
    return 1;
}
