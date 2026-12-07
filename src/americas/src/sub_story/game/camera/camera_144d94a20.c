#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d94a20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/stats/stats_145aaa3f0.h"
#include "americas/src/sub_story/game/stats/stats_145ea4d30.h"

uint64_t sub_144d94a20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14abce2f0 = 0;
    *(uint64_u *)&g_14abce300 = 0;
    *(ptr_u *)&g_14abce2f8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce320 = (void *)sub_145aaa460;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abce330;
    *(ptr_u *)&g_14abce308 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce310 = (void *)sub_145ea4d30;
    *(uint64_u *)&g_14abce318 = v1;
    *(ptr_u *)&g_14abce328 = (void *)&g_14abce310;
    *(ptr_u *)&g_14abce330 = (void *)sub_145aaa3f0;
    *(ptr_u *)&g_14abce338 = (void *)&g_14abce320;
    return (uint64_t)&g_14abce310;
}
