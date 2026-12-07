#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e9c20.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"

int32_t sub_1438e9c20(struct s_1438e9c20_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7;
    int32_t v8;

    v1 = a1->f0x40_64;
    v2 = a1->f0x10_f32;
    v3 = (uint128_t)as_u32(a1->f0xc_f32 * 0.5f);
    v4 = v_sitof32x4(insert128((uint128_t)v1, a1->f0x48_32, 64, 32));
    v5 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 1, 6, 4));
    v6 = v_fadd32x4(v_fmuladd32x4(v_fadd32x4(*(uint128_t *)((void *)a1 + 128), *(uint128_u *)((void *)a1 + 112)), u128(0xbf000000bf000000, 0xbf000000bf000000), v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 96))), v5);
    v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(v6, 0), v_fmuladd32x4(v5, u128(0x4000000040000000, 0x4000000040000000), u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)));
    if (a3 != 0) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, v6)) & 7) != 0), 0)) {
            return 0xffffffff;
        }
    }
    v8 = (uint32_t)(v1 >> 32) * ((uint32_t)v1 * f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) * v2) + f32_to_i32_trunc(as_f32((uint32_t)v7) * v2)) + f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) * v2);
    if (v8 < 0) {
        return 0xffffffff;
    }
    return v8 < (int32_t)a1->f0x4c_32 ? v8 : -1;
}
