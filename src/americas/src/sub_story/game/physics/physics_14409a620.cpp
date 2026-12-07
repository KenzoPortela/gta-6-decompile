#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409a620.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/scene/scene_14053b8e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f4b00.h"

int32_t class_1465a2ac0::vf6()
{
    uint64_t v1;
    uint128_t local_18;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    local_18 = *(uint128_t *)(((char *)((void *)this)) + 32);
    return sub_1452f4b00(&local_18, (uint32_t)v1);
}
