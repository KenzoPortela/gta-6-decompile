#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14440ceb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_14660fb30__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14440ceb0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14440ceb0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144d9f7c0(v1->f0x9c_32);
        if (v3 != 0) {
            if ((uint8_t)sub_145311e80(v3 + 8080) != 0) {
                return 1;
            }
        }
        v2 = 0;
    }
    return v2;
}
