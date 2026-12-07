#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a23880.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14097a150.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/weapons/weapons_1436020d0.h"
#include "americas/src/sub_story/game/weapons/weapons_143602220.h"
#include "americas/src/sub_story/game/script/script_14364ab20.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458167b0.h"
#include "americas/src/sub_story/game/peds/peds_14581cf20.h"
#include "americas/src/sub_story/game/streaming/streaming_1458748c0.h"
#include "americas/src/sub_story/game/network/network_14587d390.h"
#include "americas/src/sub_story/game/animation/animation_145942d20.h"
#include "americas/src/sub_story/game/audio/audio_145a3b910.h"
#include "americas/src/sub_story/game/system/system_145d6f430.h"

uint64_t sub_145a23880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b603f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b603f8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436020d0)), ((uint64_t)(sub_145a3b910)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6031f = sub_145a23910();
        *(uint64_u *)&g_146b603bb = sub_145a23920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a23900());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23900(void)
{
    return sub_145a23930();
}

uint64_t sub_145a23910(void)
{
    return sub_145a23970();
}

uint64_t sub_145a23920(void)
{
    return sub_145a239d0();
}

uint64_t sub_145a23930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b68ce0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b68ce0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458167b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b602a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b602a8)), ((uint64_t)(sub_143602220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146b60241 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a239d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b696c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b696c8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364ab20)), ((uint64_t)(sub_145d6f430)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b694a9 = sub_14587d400();
        *(uint64_u *)&g_146b69630 = sub_1458748c0();
        *(uint64_u *)&g_146b6968c = sub_145942d90();
        sub_141293be0(&g_146b69561, 0x6f0783f5);
        sub_141293be0(&g_146b69589, 0x9746f072);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581cf20());
    }
    return (uint64_t)v1;
}
