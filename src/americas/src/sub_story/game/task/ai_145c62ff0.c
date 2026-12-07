#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c62ff0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/control/control_140a10c00.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"

void sub_145c62ff0(void)
{
    *(uint64_u *)&g_1492de9c0 = 0x3f0000003dcccccd;
    *(uint64_u *)((void *)&g_1492de9c0 + 8) = 0x3e80000040800000;
    *(uint64_u *)&g_1492de9d0 = 0x40490fdb3f000000;
    *(uint32_u *)&g_1492de9d8 = 0x3f733333;
    return;
}

void sub_145c63020(void)
{
    v256_t v1;

    *(v256_t *)&g_1492de960 = *(v256_t *)&g_146177da0;
    v1 = *(v256_t *)&g_146177dc0;
    *(v256_t *)&g_1492de980 = v1;
    *(uint64_u *)&g_1492de9a0 = 0x4100000041000000;
    *(uint64_u *)((void *)&g_1492de9a0 + 8) = 0x3f8000003f000000;
    *(uint64_u *)&g_1492de9b0 = 0x3dcccccd3eaf1aa0;
    return;
}

void sub_145c63070(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146177d60;
    *(uint8_t *)&g_1492de908 = 1;
    *(v256_u *)&g_1492de90c = v1;
    *(uint64_u *)&g_1492de92c = 0x40c0000041200000;
    *(uint64_u *)((void *)&g_1492de92c + 8) = 0x3f8000003f000000;
    *(uint64_u *)&g_1492de93c = 0x427000003eaf1aa0;
    *(uint32_u *)&g_1492de944 = 0x42700000;
    return;
}
