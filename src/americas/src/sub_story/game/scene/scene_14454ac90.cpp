#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454ac90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/scene/scene_14454aa70.h"

int32_t class_14662b3b0::vf1()
{
    uint32_t v1;

    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 120)), *(uint32_u *)(g_149e2e470 + ((uint64_t)*(uint8_t *)&g_149e2e47c << 2)), *(uint32_u *)(g_149e2e480 + ((uint64_t)*(uint8_t *)&g_149e2e48c << 2)), 0);
    v1 = *(uint32_u *)&g_14ab4344c;
    this->f0x70_64 = (uint64_t)v1 | 0xffffffff00000000;
    this->f0x8c_32 = 0x3f800000;
    return v1;
}
