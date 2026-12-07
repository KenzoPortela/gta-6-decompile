#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14440cdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660fb90__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14440cdf0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14440cdf0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = sub_1414cd7c0(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
