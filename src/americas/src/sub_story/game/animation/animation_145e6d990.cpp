#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e6d990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_14472e7c0.h"

void class_146670a50::vf33()
{
    struct s_145e6d990_32 *v1;

    v1 = (struct s_145e6d990_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_141102960(v1->f0x9c_32) != 0) {
            sub_14472e7c0(this); return;
        }
    }
    return;
}
