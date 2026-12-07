#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d9a6e0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

int32_t sub_145d9a6e0(struct s_145d9a6e0_0 *a1, struct s_145d9a6e0_1 *a2, void *a3, uint64_t a4)
{
    uint128_t xmm3;
    float v1;
    uint32_t local_54;
    uint8_t local_50[8];
    uint128_t local_48;

    *(uint128_t *)a2 = *(uint128_t *)a1;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f800000;
    sub_145362750(local_50);
    local_48 = *(uint128_t *)a1;
    if ((uint32_t)sub_144f413e0(&local_48, &local_54, 1, (a4 & 0xffffffffffffff00) | 1, a3, 0, 1, local_50, 0) == 0) {
        return 0;
    }
    v1 = as_f32(local_54);
    if (v1 > as_f32((uint32_t)xmm3)) {
        if (!(as_f32(as_u32(as_f32((uint32_t)xmm3) + 0.5f - v1) & 0x7fffffff) > as_f32(as_u32(0.5f - as_f32((uint32_t)xmm3) + a1->f0x8_f32) & 0x7fffffff))) {
            a2->f0x8_f32 = v1;
            return 1;
        }
    }
    return 0;
}
