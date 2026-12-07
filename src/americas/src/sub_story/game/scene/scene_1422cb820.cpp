#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cb820.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/scene/scene_1422cb7a0.h"
#include "americas/src/sub_story/game/animation/animation_142a50b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619d780 *class_14619d780::deleting_dtor(uint32_t a2)
{
    ((struct class_14630d900 *)((struct class_14630d900 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
