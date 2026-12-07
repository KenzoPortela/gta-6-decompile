#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441db70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/frontend/frontend_14441db00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466087b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14031fd00_0 *v1;
    struct s_14441db70_32 *v2;

    v1 = (struct s_14031fd00_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14441db70_32 *)sub_14031fd00(v1);
        if (v2 != NULL) {
            return (v2->f0xd0_32 & 0x1fc0000) == 0x180000;
        }
    }
    return 0;
}
