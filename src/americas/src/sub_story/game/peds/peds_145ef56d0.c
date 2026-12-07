#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef56d0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140f48180.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14197cdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"

void sub_145ef56d0(void)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_146175d00;
    v2 = *(v256_t *)&g_146175d20;
    *(uint64_u *)&g_14abb32a8 = 0x6000001f4;
    *(uint64_u *)((void *)&g_14abb32a8 + 8) = 0x4270000000000004;
    *(uint32_u *)&g_14abb32b8 = 6;
    *(v256_u *)&g_14abb32bc = v1;
    *(uint64_u *)&g_14abb32dc = 0x8040a00000;
    *(uint64_u *)&g_14abb32e4 = 0x3f0000003eb33333;
    v3 = *(v256_t *)&g_146175d60;
    *(uint64_u *)&g_14abb32ec = 0x500000005;
    *(v256_u *)&g_14abb32f4 = v2;
    *(uint64_u *)&g_14abb3314 = 0x41f0000040200000;
    *(uint64_u *)&g_14abb331c = 0x53e6b851f;
    *(uint64_u *)((void *)&g_14abb331c + 8) = 0xff2b3066ff1f1f1f;
    *(v256_u *)&g_14abb332c = v3;
    *(uint64_u *)&g_14abb334c = 0x3f0000003d4ccccd;
    *(uint64_u *)((void *)&g_14abb334c + 8) = 0x3f0000003fc00000;
    *(uint32_u *)&g_14abb335c = 0x3e19999a;
    return;
}
