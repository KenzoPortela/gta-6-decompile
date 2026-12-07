#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154dc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_14154dc60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f1d30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14154dc60_0 *v1;
    struct s_14154dc10_32 *v2;
    uint64_t v3;

    v1 = (struct s_14154dc60_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14154dc10_32 *)sub_14154dc60(v1);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   == 0) {
                v3 = sub_1405514e0(v2->f0x1f10_16);
                return (uint8_t)v3 ^ 1;
            }
        }
    }
    return 0;
}
