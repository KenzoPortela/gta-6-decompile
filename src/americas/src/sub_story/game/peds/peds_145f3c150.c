#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3c150.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918480.h"
#include "americas/src/sub_story/game/animation/animation_145a5f6d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145ea4b60.h"
#include "americas/src/sub_story/game/stats/stats_145ea4bb0.h"

uint64_t sub_145f3c150(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14abcc428 = 0;
    *(uint64_u *)&g_14abcc438 = 0;
    *(ptr_u *)&g_14abcc430 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcc458 = (void *)sub_145a5f740;
    *(ptr_u *)&g_14abcc440 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcc448 = (void *)sub_145a5f7b0;
    *(ptr_u *)&g_14abcc488 = (void *)sub_1459184f0;
    *(ptr_u *)&g_14abcc498 = (void *)sub_145ea4b60;
    *(uint64_u *)&g_14abcc450 = v1;
    *(ptr_u *)&g_14abcc460 = (void *)&g_14abcc448;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abcc4a8;
    *(ptr_u *)&g_14abcc468 = (void *)sub_145918480;
    *(ptr_u *)&g_14abcc478 = (void *)sub_145a5f6d0;
    *(ptr_u *)&g_14abcc470 = (void *)&g_14abcc458;
    *(ptr_u *)&g_14abcc480 = (void *)&g_14abcc468;
    *(ptr_u *)&g_14abcc490 = (void *)&g_14abcc478;
    *(ptr_u *)&g_14abcc4a8 = (void *)sub_145ea4bb0;
    *(ptr_u *)&g_14abcc4a0 = (void *)&g_14abcc488;
    *(ptr_u *)&g_14abcc4b0 = (void *)&g_14abcc498;
    return (uint64_t)&g_14abcc488;
}
