#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3c6e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/stats/stats_145aaa4b0.h"

uint64_t sub_145f3c6e0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14abce340 = 0;
    *(ptr_u *)&g_14abce348 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abce360;
    *(ptr_u *)&g_14abce360 = (void *)sub_145aaa4b0;
    *(ptr_u *)&g_14abce350 = (void *)sub_145aaa520;
    *(ptr_u *)&g_14abce368 = (void *)&g_14abce350;
    *(uint64_u *)&g_14abce358 = v1;
    return (uint64_t)&g_14abce350;
}
