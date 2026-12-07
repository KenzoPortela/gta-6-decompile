#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3c620.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/scene/scene_145a384f0.h"

uint64_t sub_145f3c620(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14abce200 = 0;
    *(uint64_u *)&g_14abce210 = 0;
    *(uint64_u *)&g_14abce220 = 0;
    *(ptr_u *)&g_14abce218 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce208 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce228 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce240 = (void *)sub_145a38640;
    *(ptr_u *)&g_14abce230 = (void *)sub_145a385f0;
    *(ptr_u *)&g_14abce250 = (void *)sub_145a38560;
    *(ptr_u *)&g_14abce258 = (void *)&g_14abce240;
    *(uint64_u *)&g_14abce238 = v1;
    *(ptr_u *)&g_14abce248 = (void *)&g_14abce230;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abce260;
    *(ptr_u *)&g_14abce260 = (void *)sub_145a384f0;
    *(ptr_u *)&g_14abce268 = (void *)&g_14abce250;
    return (uint64_t)&g_14abce250;
}
