#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a05900.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/system/system_141f7ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e70.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d00.h"
#include "americas/src/sub_story/game/renderer/renderer_142078320.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/animation/animation_14256cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14281e820.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/script/script_1429c9f20.h"
#include "americas/src/sub_story/game/script/script_1429caa80.h"
#include "americas/src/sub_story/game/script/script_1429caa90.h"
#include "americas/src/sub_story/game/network/network_1429cb2c0.h"
#include "americas/src/sub_story/game/script/script_1429cb2d0.h"
#include "americas/src/sub_story/game/network/network_1429cb2e0.h"
#include "americas/src/sub_story/game/network/network_1429cb2f0.h"
#include "americas/src/sub_story/game/network/network_1429cb300.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb310.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb340.h"
#include "americas/src/sub_story/game/network/network_1429cb350.h"
#include "americas/src/sub_story/game/audio/audio_1429cb360.h"
#include "americas/src/sub_story/game/audio/audio_1429cb390.h"
#include "americas/src/sub_story/game/network/network_1429cb3a0.h"
#include "americas/src/sub_story/game/network/network_1429cb3b0.h"
#include "americas/src/sub_story/game/network/network_1429cb3c0.h"
#include "americas/src/sub_story/game/network/network_1429cb3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb400.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb430.h"

uint64_t sub_145a05900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146960d98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146960d98)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9f20)), ((uint64_t)(sub_1429c9f50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146960d5f = sub_145a05970();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05970(void)
{
    return sub_145a05980();
}

uint64_t sub_145a05980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695c660));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695c660)), ((uint64_t)(sub_1429caa80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cdd0)), ((uint64_t)(sub_14256ce00)), ((uint64_t)(sub_1429caa90)));
        *(uint64_u *)&g_14695c19d = sub_145a05a40();
        *(uint64_u *)&g_14695c239 = sub_145a05a50();
        *(uint64_u *)&g_14695c2d5 = sub_145a05a60();
        *(uint64_u *)&g_14695c371 = sub_145a05a70();
        *(uint64_u *)&g_14695c40d = sub_145a05a80();
        *(uint64_u *)&g_14695c4a9 = sub_145a05a90();
        *(uint64_u *)&g_14695c545 = sub_145a05aa0();
        *(uint64_u *)&g_14695c5e1 = sub_145a05ab0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05a40(void)
{
    return sub_145a05ac0();
}

uint64_t sub_145a05a50(void)
{
    return sub_145a05b10();
}

uint64_t sub_145a05a60(void)
{
    return sub_145a05b60();
}

uint64_t sub_145a05a70(void)
{
    return sub_145a05bb0();
}

uint64_t sub_145a05a80(void)
{
    return sub_145a05c00();
}

uint64_t sub_145a05a90(void)
{
    return sub_145a05c50();
}

uint64_t sub_145a05aa0(void)
{
    return sub_145a05ca0();
}

uint64_t sub_145a05ab0(void)
{
    return sub_145a05cf0();
}

uint64_t sub_145a05ac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146958a48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146958a48)), ((uint64_t)(sub_1429cb3f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb400)), ((uint64_t)(sub_1429cb430)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146958bc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146958bc8)), ((uint64_t)(sub_1429cb3b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb3c0)), ((uint64_t)(sub_141f7ada0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146958cc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146958cc0)), ((uint64_t)(sub_1429cb3a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281e820)), ((uint64_t)(sub_1411174b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146958f68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146958f68)), ((uint64_t)(sub_1429cb350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb360)), ((uint64_t)(sub_1429cb390)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469590f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469590f8)), ((uint64_t)(sub_1429cb300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb310)), ((uint64_t)(sub_1429cb340)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146959190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146959190)), ((uint64_t)(sub_1429cb2f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d00)), ((uint64_t)(sub_141fb6e70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146959270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146959270)), ((uint64_t)(sub_1429cb2e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05cf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146959378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146959378)), ((uint64_t)(sub_1429cb2c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142078320)), ((uint64_t)(sub_1429cb2d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
