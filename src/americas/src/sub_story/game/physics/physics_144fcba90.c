#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcba90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14053bb40.h"

void sub_144fcba90(void *a1)
{
    struct s_144fcba90_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14a9ec948;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint64_u *)&g_1477be8d8 + ((uint64_t)(v2 >> 5) << 2);
    v4 = atomic_or32(v3, (uint32_t)1 << ((uint8_t)v2 & 0x1f));
    return;
}
