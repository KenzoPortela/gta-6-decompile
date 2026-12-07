#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300e050.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/animation/animation_141b7d5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14300e050(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149df7aca != 0) {
        v1 = *(uint64_u *)&g_149df7ac0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
