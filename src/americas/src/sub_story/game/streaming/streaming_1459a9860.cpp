#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9860.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/system/system_141f7aef0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/stats/stats_141fb30d0.h"
#include "americas/src/sub_story/game/stats/stats_141fb30e0.h"
#include "americas/src/sub_story/game/audio/audio_141fccb80.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/peds/peds_14281f470.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/system/system_1428c6390.h"
#include "americas/src/sub_story/game/audio/audio_1429c98a0.h"
#include "americas/src/sub_story/game/audio/audio_1429c98e0.h"
#include "americas/src/sub_story/game/script/script_1429ca6f0.h"
#include "americas/src/sub_story/game/script/script_1429ca700.h"
#include "americas/src/sub_story/game/script/script_1429ca730.h"
#include "americas/src/sub_story/game/script/script_1429ca740.h"
#include "americas/src/sub_story/game/network/network_1429cb640.h"
#include "americas/src/sub_story/game/network/network_1429cb650.h"
#include "americas/src/sub_story/game/network/network_1429cb6d0.h"
#include "americas/src/sub_story/game/network/network_1429cb6e0.h"
#include "americas/src/sub_story/game/network/network_1429cb6f0.h"
#include "americas/src/sub_story/game/network/network_1429cb700.h"
#include "americas/src/sub_story/game/network/network_1429cb720.h"
#include "americas/src/sub_story/game/network/network_1429cb730.h"
#include "americas/src/sub_story/game/network/network_1429cb740.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb750.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb780.h"

uint64_t sub_1459a9860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961318)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c98a0)), ((uint64_t)(sub_1429c98e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469612df = sub_1459a98d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a98d0(void)
{
    return sub_1459a98e0();
}

uint64_t sub_1459a98e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695eb68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695eb68)), ((uint64_t)(sub_1429ca6f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca700)), ((uint64_t)(sub_1429ca730)), ((uint64_t)(sub_1429ca740)));
        *(uint64_u *)&g_14695e807 = sub_1459a9990();
        *(uint64_u *)&g_14695e863 = sub_1459a99a0();
        *(uint64_u *)&g_14695e8bf = sub_1459a99b0();
        *(uint64_u *)&g_14695e95b = sub_1459a99c0();
        *(uint64_u *)&g_14695e9f7 = sub_1459a99d0();
        *(uint64_u *)&g_14695ea93 = sub_1459a99e0();
        *(uint64_u *)&g_14695eaef = sub_1459a99f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9990(void)
{
    return sub_1459a9a00();
}

uint64_t sub_1459a99a0(void)
{
    return sub_1459a9a50();
}

uint64_t sub_1459a99b0(void)
{
    return sub_1459a9aa0();
}

uint64_t sub_1459a99c0(void)
{
    return sub_1459a9af0();
}

uint64_t sub_1459a99d0(void)
{
    return sub_1459a9b90();
}

uint64_t sub_1459a99e0(void)
{
    return sub_1459a9b40();
}

uint64_t sub_1459a99f0(void)
{
    return sub_1459a9be0();
}

uint64_t sub_1459a9a00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146957398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146957398)), ((uint64_t)(sub_1429cb740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb750)), ((uint64_t)(sub_1429cb780)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469574c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469574c0)), ((uint64_t)(sub_1429cb730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aef0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146957580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146957580)), ((uint64_t)(sub_1429cb720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f470)), ((uint64_t)(sub_141fb30d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469576f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469576f0)), ((uint64_t)(sub_1429cb700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146957778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146957778)), ((uint64_t)(sub_1429cb6f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469577d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469577d0)), ((uint64_t)(sub_1429cb6e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469579c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469579c0)), ((uint64_t)(sub_1429cb640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb650)), ((uint64_t)(sub_1429cb680)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469578c9 = sub_1459a9c60();
        *(uint64_u *)&g_146957925 = sub_1459a9c60();
        *(uint64_u *)&g_146957981 = sub_1459a9c60();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9c60(void)
{
    return sub_1459a9c70();
}

uint64_t sub_1459a9c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146957850));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146957850)), ((uint64_t)(sub_1429cb6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c6390)), ((uint64_t)(sub_141fb30e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
