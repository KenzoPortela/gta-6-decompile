#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1408816e0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

float sub_1408816e0(void *a1, struct s_1408816e0_1 *a2)
{
    uint128_t v1, v3;
    float v2;
    uint32_t v4;
    uint128_t local_38;

    if (a2 == NULL) {
        local_38 = *(uint128_t *)a1;
        ((uint128_t (*)(FD_ANYARGS))sub_145113ad0)(&local_38,   &v1);
        v2 = -100.0f;
    } else {
        v1 = a2->f0xb94_32;
        v2 = as_f32((uint32_t)sub_144d9ff70(&g_149e533b0, a2->f0x2ac_32));
    }
    v3 = sub_144d9ff70(&g_149e53378, v1);
    if (*(uint8_t *)&g_149e53078 != 0) {
        v4 = as_u32(f32_max_x86(as_f32((uint32_t)v3), v2));
    } else {
        v4 = 0xc2c80000;
    }
    return as_f32(v4);
}
