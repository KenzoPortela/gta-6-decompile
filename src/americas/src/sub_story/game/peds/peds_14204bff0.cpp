#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14204bff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int8_t class_146358f00::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204bff0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_14204bff0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v2 != 0) {
        v3 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
        if (v3 != 0) {
            v4 = sub_140ba7a50(((struct s_1402112f0_0 *)(v3 + 16)), ((void *)(v2)));
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
