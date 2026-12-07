#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f03790.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1458f66f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a477c0.h"

uint64_t sub_145f03790(void)
{
    uint64_t v1;

    *(uint64_u *)&g_1499aacb8 = 127;
    *(uint64_u *)&g_1499aacb0 = 0xffffffff00000000;
    *(uint64_u *)&g_1499aace0 = 0;
    *(uint32_u *)&g_1499aacc0 = 0;
    *(uint32_u *)&g_1499aaccc = 1000;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499aace8 = (void *)sub_140004380;
    *(ptr_u *)&g_1499aacd0 = (void *)sub_145a477c0;
    *(ptr_u *)&g_1499aacf0 = (void *)sub_1458f67a0;
    *(ptr_u *)&g_1499aad00 = (void *)sub_145a47960;
    *(ptr_u *)&g_1499aacf8 = (void *)&g_1499aacd0;
    *(ptr_u *)&g_1499aad20 = (void *)sub_145a47880;
    *(ptr_u *)&g_1499aad10 = (void *)sub_145a478f0;
    *(ptr_u *)&g_1499aad18 = (void *)&g_1499aad00;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499aad20;
    *(uint64_u *)&g_1499aacd8 = v1;
    *(ptr_u *)&g_1499aad08 = (void *)&g_1499aacf0;
    *(ptr_u *)&g_1499aad28 = (void *)&g_1499aad10;
    return (uint64_t)&g_1499aad00;
}
