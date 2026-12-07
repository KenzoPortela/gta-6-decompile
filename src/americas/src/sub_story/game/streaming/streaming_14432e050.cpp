#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14432e050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_141a16520.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14432e020.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465c4cb0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14432e050_32 *v1;

    v1 = (struct s_14432e050_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_14432e050_32 *)sub_144e63d10(v1->f0x9c_32);
        if (v1 != NULL) {
            sub_141a165f0(((struct s_141a165f0_0 *)(v1)), this->f0x10_32, this->f0x14_32);
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143a53d60)(((struct s_1401e87d0_0 *)(v1)), this->f0x18_32, this->f0x1c_32)));
        }
    }
    return   (uint64_t)v1;
}
