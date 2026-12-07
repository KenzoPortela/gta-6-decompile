#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e8ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/physics/physics_1407f26e0.h"

void sub_1438e8ff0(struct s_1438e8ff0_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_1438e8ff0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1438e8ff0_32 *)sub_1407f26e0(a2, a3);
    if (v1 != NULL) {
        v2 = v1->f0xc_64;
        a1->f0x20_64 = ((uint64_t)(uint32_t)v2 << 32) | (uint32_t)(v2 >> 32);
        a1->f0x28_32 = v1->f0x14_32;
        *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4((uint128_t)v1->f0x18_32, (uint128_t)v1->f0x1c_64, 0, 0, 4, 5);
    }
    return;
}
