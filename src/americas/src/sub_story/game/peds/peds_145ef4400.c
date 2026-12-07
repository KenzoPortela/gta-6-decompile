#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef4400.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/control/control_141973ad0.h"
#include "americas/src/sub_story/game/script/script_1457e6980.h"
#include "americas/src/sub_story/game/stats/stats_14589b850.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a41a0.h"
#include "americas/src/sub_story/game/audio/audio_145b15e00.h"
#include "americas/src/sub_story/game/scene/scene_145d96420.h"
#include "americas/src/sub_story/game/scene/scene_145d96430.h"

uint64_t sub_145ef4400(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148fe64e0 = 0;
    *(ptr_u *)&g_148fe64a0 = (void *)sub_1457e6990;
    *(ptr_u *)&g_148fe64c0 = (void *)sub_145b15e00;
    *(ptr_u *)&g_148fe64b0 = (void *)sub_141973ad0;
    *(ptr_u *)&g_148fe64b8 = (void *)&g_148fe64a0;
    *(ptr_u *)&g_148fe64d0 = (void *)sub_1459a41b0;
    *(ptr_u *)&g_148fe64e8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe64d8 = (void *)&g_148fe64c0;
    *(ptr_u *)&g_148fe64f0 = (void *)sub_145d96420;
    *(ptr_u *)&g_148fe6500 = (void *)sub_145d96430;
    *(uint64_u *)&g_148fe64a8 = v1;
    *(ptr_u *)&g_148fe6508 = (void *)&g_148fe64f0;
    *(ptr_u *)&g_148fe6520 = (void *)sub_145d96450;
    *(ptr_u *)&g_148fe6510 = (void *)sub_145d96440;
    *(ptr_u *)&g_148fe64c8 = (void *)&g_148fe64b0;
    *(ptr_u *)&g_148fe6528 = (void *)&g_148fe6510;
    *(ptr_u *)&g_148fe6530 = (void *)sub_145d96460;
    *(ptr_u *)&g_148fe6540 = (void *)sub_14589b910;
    *(ptr_u *)&g_148fe64f8 = (void *)&g_148fe64d0;
    *(ptr_u *)&g_148fe6548 = (void *)&g_148fe6530;
    *(ptr_u *)&g_148fe6560 = (void *)sub_14589b860;
    *(ptr_u *)&g_148fe6550 = (void *)sub_14589b8f0;
    *(ptr_u *)&g_148fe6518 = (void *)&g_148fe6500;
    *(ptr_u *)&g_148fe6568 = (void *)&g_148fe6550;
    *(ptr_u *)&g_148fe6570 = (void *)sub_145b15e80;
    *(ptr_u *)&g_148fe6580 = (void *)sub_1459a4230;
    *(ptr_u *)&g_148fe6538 = (void *)&g_148fe6520;
    *(ptr_u *)&g_148fe6588 = (void *)&g_148fe6570;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe6580;
    *(ptr_u *)&g_148fe6558 = (void *)&g_148fe6540;
    *(ptr_u *)&g_148fe6578 = (void *)&g_148fe6560;
    return (uint64_t)&g_148fe6570;
}
