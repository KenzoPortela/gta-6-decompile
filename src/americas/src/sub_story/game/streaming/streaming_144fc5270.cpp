#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_1420e5820.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/control/control_144fc52b0.h"

int32_t class_14660fcb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144fc5270_32 *v1;

    v1 = (struct s_144fc5270_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144fc52b0(v1->f0x9c_32, this->f0x14_32);
}
