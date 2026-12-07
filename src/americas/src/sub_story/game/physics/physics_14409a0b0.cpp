#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409a0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/scene/scene_14053b8e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088b70.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"

int32_t class_1465a2c00::vf6()
{
    uint64_t v1;
    uint8_t local_28[32];

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    *(v256_u *)local_28 = *(v256_u *)(((char *)((void *)this)) + 32);
    return sub_14408d010(local_28, (uint32_t)v1);
}
