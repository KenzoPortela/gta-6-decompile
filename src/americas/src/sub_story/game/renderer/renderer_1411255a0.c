#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411255a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

void sub_1411255a0(struct s_144fbdf60_0 *a1, void *a2)
{
    uint8_t local_58[64];

    sub_144fbdf60(a1, local_58);
    *(uint128_t *)a2 = *(uint128_t *)&local_58[48];
    return;
}
