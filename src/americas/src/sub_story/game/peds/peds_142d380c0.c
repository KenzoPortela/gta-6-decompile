#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d380c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146373af0__vf12(uint64_t a1, struct s_142d380c0_1 *a2)
{
    struct s_142d380c0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142d380c0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_144f3ea40(v1->f0x650_64, 114);
        v2 = v3 == 0;
    }
    return v2;
}
