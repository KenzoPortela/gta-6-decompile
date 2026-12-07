#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145985170.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/task/ai_141442ae0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e70.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d00.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/streaming/streaming_142880dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880e00.h"
#include "americas/src/sub_story/game/audio/audio_142880e10.h"
#include "americas/src/sub_story/game/frontend/frontend_1429ca5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb830.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb860.h"
#include "americas/src/sub_story/game/script/script_142ac8be0.h"
#include "americas/src/sub_story/game/network/network_142dcd100.h"
#include "americas/src/sub_story/game/network/network_142dcd110.h"
#include "americas/src/sub_story/game/network/network_142dcd160.h"
#include "americas/src/sub_story/game/network/network_142dcd170.h"
#include "americas/src/sub_story/game/network/network_142dcd180.h"
#include "americas/src/sub_story/game/peds/peds_142dcd4f0.h"
#include "americas/src/sub_story/game/peds/peds_142dcd500.h"
#include "americas/src/sub_story/game/peds/peds_142dcd550.h"
#include "americas/src/sub_story/game/peds/peds_142dcd560.h"
#include "americas/src/sub_story/game/peds/peds_142dcd590.h"
#include "americas/src/sub_story/game/peds/peds_142dcd5a0.h"
#include "americas/src/sub_story/game/peds/peds_142dcd5b0.h"
#include "americas/src/sub_story/game/peds/peds_142dcd5e0.h"
#include "americas/src/sub_story/game/peds/peds_142dcd5f0.h"
#include "americas/src/sub_story/game/peds/peds_142dcd730.h"
#include "americas/src/sub_story/game/peds/peds_142dcd740.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd770.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd810.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd850.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd880.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd930.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd960.h"

uint64_t sub_145985170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469365a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469365a8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142880dd0)), ((uint64_t)(sub_142880e00)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146936513 = sub_1459851f0();
        *(uint64_u *)&g_14693656f = sub_145985200();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459851f0(void)
{
    return sub_145985210();
}

uint64_t sub_145985200(void)
{
    return sub_145985360();
}

uint64_t sub_145985210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2da48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2da48)), ((uint64_t)(sub_142dcd4f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_142dcd500)));
        *(uint64_u *)&g_146a2d8f9 = sub_145985280();
        *(uint64_u *)&g_146a2d9c5 = sub_145985290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145985280(void)
{
    return sub_145985500();
}

uint64_t sub_145985290(void)
{
    return sub_1459852a0();
}

uint64_t sub_1459852a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2d870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2d870)), ((uint64_t)(sub_142dcd550)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dcd560)), ((uint64_t)(sub_142dcd590)), ((uint64_t)(sub_1429ca5e0)));
        *(uint64_u *)&g_146a2d7f1 = sub_145985300();
    }
    return (uint64_t)v1;
}

uint64_t sub_145985300(void)
{
    return sub_145985310();
}

uint64_t sub_145985310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2d2e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2d2e0)), ((uint64_t)(sub_142dcd730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145985360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2e6d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2e6d8)), ((uint64_t)(sub_142dcd100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac8be0)), ((uint64_t)(sub_141442ae0)), ((uint64_t)(sub_142dcd110)));
        *(uint64_u *)&g_146a2e593 = sub_1459853d0();
        *(uint64_u *)&g_146a2e657 = sub_1459853e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459853d0(void)
{
    return sub_1459853f0();
}

uint64_t sub_1459853e0(void)
{
    return sub_145985440();
}

uint64_t sub_1459853f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2e518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2e518)), ((uint64_t)(sub_142dcd160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d00)), ((uint64_t)(sub_141fb6e70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145985440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2e498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2e498)), ((uint64_t)(sub_142dcd170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146a2e41b = sub_1459854a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459854a0(void)
{
    return sub_1459854b0();
}

uint64_t sub_1459854b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2e3d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2e3d0)), ((uint64_t)(sub_142dcd180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb830)), ((uint64_t)(sub_1429cb860)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145985500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2d6a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2d6a8)), ((uint64_t)(sub_142dcd5a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dcd5b0)), ((uint64_t)(sub_142dcd5e0)), ((uint64_t)(sub_142dcd5f0)));
        *(uint64_u *)&g_146a2d3d7 = sub_145985580();
        *(uint64_u *)&g_146a2d473 = sub_145985590();
        *(uint64_u *)&g_146a2d50f = sub_1459855a0();
        *(uint64_u *)&g_146a2d62f = sub_1459855b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145985580(void)
{
    return sub_1459855c0();
}

uint64_t sub_145985590(void)
{
    return sub_145985680();
}

uint64_t sub_1459855a0(void)
{
    return sub_1459856e0();
}

uint64_t sub_1459855b0(void)
{
    return sub_145985740();
}

uint64_t sub_1459855c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d30ff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d30ff0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dcd8c0)), ((uint64_t)(sub_142dcd8f0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145985620());
    }
    return (uint64_t)v1;
}

uint64_t sub_145985620(void)
{
    return sub_145985630();
}

uint64_t sub_145985630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2d100));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2d100)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dcd930)), ((uint64_t)(sub_142dcd960)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145985680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d31010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d31010)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dcd850)), ((uint64_t)(sub_142dcd880)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145985620());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459856e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d31038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d31038)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dcd7e0)), ((uint64_t)(sub_142dcd810)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145985620());
    }
    return (uint64_t)v1;
}

uint64_t sub_145985740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d31058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d31058)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dcd740)), ((uint64_t)(sub_142dcd770)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145985620());
    }
    return (uint64_t)v1;
}
