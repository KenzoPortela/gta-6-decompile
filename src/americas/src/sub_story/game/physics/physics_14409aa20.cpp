#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409aa20.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/scene/scene_14053b8e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144087060.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088a50.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"

int32_t class_1465a2a20::vf6()
{
    uint64_t v1;

    v1 = ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf6();
    return sub_14409aa50(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), (uint32_t)v1);
}

uint64_t class_1465a2a20__vf7(void)
{
    return (uint64_t)&g_1499a77b0;
}

int32_t sub_14409aa50(struct s_14409aa50_0 *a1, uint32_t a2)
{
    struct s_14409aa50_0 *v1;

    v1 = (struct s_14409aa50_0 *)a1->f0x0_64;
    return sub_144fc2280(((void *)((int8_t)a1->f0xf_8 > -1 ? (v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb) : (uint64_t)a1)), a2);
}
