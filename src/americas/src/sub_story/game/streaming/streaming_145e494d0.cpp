#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e494d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/peds/peds_1443f65b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a83ea0.h"

int32_t class_146619e10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14110bae0_0 *v1;
    struct s_145e494d0_32 *v2;

    v1 = (struct s_14110bae0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        return sub_145a83fc0(v1);
    }
    v2 = (struct s_145e494d0_32 *)sub_14110bae0(v1);
    if (v2 != NULL) {
        if (v2->f0x66_8 != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
