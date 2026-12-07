#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426ed7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t class_146218060__vf21(uint64_t a1, struct s_1426ed7c0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        v1 = 1;
    } else {
        v2 = sub_144e23920(a2->f0x9c_32);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
