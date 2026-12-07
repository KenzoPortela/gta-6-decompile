#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b7abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/scene/scene_141551c20.h"
#include "americas/src/sub_story/game/task/ai_143b7a620.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

int32_t class_14652f4a0::vf14()
{
    uint32_t v1;

    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 32)));
    this->f0x60_32 = *(uint32_u *)&g_1492981b8;
    this->f0x64_64 = *(uint64_u *)&g_1492981bc;
    v1 = *(uint32_u *)&g_1492981c4;
    this->f0x6c_32 = v1;
    this->f0x80_32 = 0x1ffff;
    this->f0x84_64 = *(uint64_u *)&g_1492981f8;
    this->f0x8c_8 = 0;
    return v1;
}
