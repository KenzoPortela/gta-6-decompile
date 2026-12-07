#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c8c480.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/scene/scene_141653b90.h"
#include "americas/src/sub_story/game/physics/physics_144c8c3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466ff560 *class_1466ff560::deleting_dtor(uint32_t a2)
{
    ((struct class_1466ff390 *)((struct class_1466ff390 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
