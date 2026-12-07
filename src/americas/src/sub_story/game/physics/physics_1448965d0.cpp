#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448965d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/physics/physics_1413c0d40.h"

void *class_14668a250::vf11(void *a2, uint64_t a3)
{
    uint128_t xmm0;
    float v1, v3;
    uint128_t v2, v4;
    uint128_t local_38;

    if ((int64_t)a3 < 0) {
        v1 = (float)(int64_t)(((uint32_t)a3 & 1) | (a3 >> 1));
        v2 = insert128(xmm0, as_u32(v1 + v1), 0, 32);
    } else {
        v2 = insert128(xmm0, as_u32((float)(int64_t)a3), 0, 32);
    }
    v3 = as_f32((uint32_t)v2) / (float)(int32_t)this->f0x18_32;
    v4 = insert128(v2, as_u32(v3 - f32_round_trunc(v3)), 0, 32);
    local_38 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v4, 0x3f800000, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), v4, 0, 1, 2, 4);
    sub_140ad3510(((struct s_14001b8c0_0 *)(&local_38)));
    *(uint32_u *)a2 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(local_38, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    return a2;
}
