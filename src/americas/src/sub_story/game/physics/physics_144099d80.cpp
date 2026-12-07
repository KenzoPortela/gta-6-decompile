#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144099d80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/scene/scene_14053b8e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144087060.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"

int32_t class_1465a2ca0::vf6()
{
    uint64_t v1;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    return sub_144099dd0(((void *)(this->f0x18_64)), this->f0x20_16, (uint32_t)v1);
}

uint64_t class_1465a2ca0__vf7(void)
{
    return (uint64_t)&g_1499a78b0;
}

struct class_14659e650 *class_1465a2ca0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9340));
}

int32_t sub_144099dd0(void *a1, uint16_t a2, uint32_t a3)
{
    return sub_144dd1900(a1, a2, a3);
}
