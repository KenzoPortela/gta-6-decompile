#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8850.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f5370.h"

void sub_1428f8850(struct s_1428f8850_0 *a1)
{
    float v1, v3, v4, v5, v6, v7;
    uint64_t v2;
    uint128_t v8;

    v1 = a1->f0x170_f32;
    v2 = ((uint64_t)*(int32_u *)&g_147659808 ^ 1) << 2;
    v3 = *(float_u *)(g_14765980c + v2);
    v4 = 1.0f / (a1->f0x174_f32 - v1);
    v5 = (v3 - v1) * v4;
    *(uint32_u *)&g_147659954 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5));
    if (a1->f0x244_8 != 0) {
        v6 = v3;
    } else {
        v6 = a1->f0x248_f32;
    }
    v7 = (v6 - v1) * v4;
    *(uint32_u *)&g_147659958 = (uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7));
    v8 = exp2f((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000));
    *(float_u *)(g_14765995c + v2) = as_f32((uint32_t)v8) * a1->f0x1c8_f32;
    return;
}
