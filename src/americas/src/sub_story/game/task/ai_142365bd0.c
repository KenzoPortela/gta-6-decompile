#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142365bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14537e550.h"

int8_t sub_142365bd0(void *a1, struct s_142365bd0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)*(uint64_u *)a1 == 0) {
        v1 = sub_14537e550(a2->f0x14_32, 1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
