#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14210f390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/system/system_141460120.h"

uint64_t class_14666eb90::vf33()
{
    struct s_14210f390_32 *v1;

    v1 = (struct s_14210f390_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_14210f390_32 *)sub_141102960(v1->f0x9c_32);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return sub_1414636c0(this);
        }
    }
    return (uint64_t)v1;
}
