#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142333480.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/scene/scene_1422cb850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b96a0 *class_1461b96a0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
