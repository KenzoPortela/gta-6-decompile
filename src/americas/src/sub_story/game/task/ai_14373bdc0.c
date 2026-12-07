#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373bdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t class_146357220__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14373bdc0_32 *v1;
    uint64_t v2;
    struct s_14373bdc0_33 *v3;

    v1 = (struct s_14373bdc0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f01400(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_14373bdc0_33 *)sub_144f01450(v2 + 16);
        if (v3 != NULL) {
            return (uint32_t)((v3->f0x12d9_8 & 8) >> 3);
        }
    }
    return 0;
}
