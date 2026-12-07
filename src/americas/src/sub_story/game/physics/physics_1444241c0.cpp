#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444241c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int8_t class_146605390::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444241c0_32 *v1, *v2;

    v1 = (struct s_1444241c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1444241c0_32 *)sub_144ef6110(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x158_32 == this->f0x14_32;
        }
    }
    return this->f0x14_32 == 0;
}
