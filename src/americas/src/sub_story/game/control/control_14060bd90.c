#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14060bd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t class_146355780__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14060bd90_32 *v1;
    uint64_t v2;

    v1 = (struct s_14060bd90_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = sub_144f01400(v1->f0x9c_32);
        if (v2 != 0) {
            return sub_14060bdd0(v2 + 16);
        }
    }
    return 0;
}

int8_t sub_14060bdd0(struct s_144f01450_0 *a1)
{
    bool v1;

    v1 = sub_14060bdf0(a1, 0) != 0;
    return v1;
}
