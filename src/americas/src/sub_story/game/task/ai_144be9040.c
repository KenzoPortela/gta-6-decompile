#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9040.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"

int8_t sub_144be9040(struct s_144be9040_0 *a1, uint32_t a2, struct s_143a912e0_1 *a3, uint32_t a4)
{
    uint128_t v1, v2, v3;
    bool v4;
    uint128_t local_50;
    uint128_t local_38;

    if (-200.0f >= a1->f0x8_f32) {
        a1->f0x8_32 = (uint32_t)sub_140fdba70(a1->f0x0_32, a1->f0x4_32);
    }
    v1 = a4;
    v2 = v_shlv32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), u128(0x800000005, 0x100000003)) & u128(0x200000000200, 0x400000060);
    v3 = v2 | v_shuffle32x4(v2, v2, 2, 3, 2, 3);
    local_38 = *(uint128_t *)a1;
    local_50 = 0;
    v4 = (uint32_t)sub_143a912a0(&local_38, a3, 25.0f, (uint32_t)v3 | (uint32_t)v_shuffle32x4(v3, v3, 1, 1, 1, 1) | (((a4 & 0x40) << 4) | (((uint8_t)a4 & 1) == 0 ? (uint32_t)(uint8_t)a2 | 2 : 3)), 0, __unset(stack_30), __unset(stack_38)) != 0;
    return v4;
}
