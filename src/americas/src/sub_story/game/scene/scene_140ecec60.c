#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ecec60.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/task/ai_140ece7b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_140ecec60(uint32_t a1, void *a2)
{
    struct s_140ecec60_32 *v1;
    uint128_t v2;

    v1 = (struct s_140ecec60_32 *)sub_144e23bb0(a1);
    if (v1 == NULL || v1->f0x110_32 != 3) {
        v2 = sub_140a00000(a1);
    } else {
        v2 = v1->f0x130_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}
