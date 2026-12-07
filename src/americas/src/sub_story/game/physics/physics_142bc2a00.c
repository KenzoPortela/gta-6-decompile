#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc2a00.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002c890.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_142bc2a30.h"

uint64_t sub_142bc2a00(struct s_14003b530_0 *a1, uint32_t a2)
{
    uint32_t local_14;

    sub_142bc2a30(a1, &local_14, a2);
    return sub_14002c890(a1, local_14);
}
