#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a07350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174b0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/network/network_1420ab6b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14281e820.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/script/script_1429ca220.h"
#include "americas/src/sub_story/game/script/script_1429cad20.h"
#include "americas/src/sub_story/game/script/script_1429cad30.h"
#include "americas/src/sub_story/game/script/script_1429cbdd0.h"
#include "americas/src/sub_story/game/script/script_1429cbde0.h"
#include "americas/src/sub_story/game/script/script_1429cbdf0.h"
#include "americas/src/sub_story/game/script/script_1429cbe00.h"
#include "americas/src/sub_story/game/script/script_1429cbe10.h"
#include "americas/src/sub_story/game/script/script_1429cbe20.h"
#include "americas/src/sub_story/game/script/script_1429cbe30.h"
#include "americas/src/sub_story/game/audio/audio_1429cbe40.h"
#include "americas/src/sub_story/game/audio/audio_1429cbe70.h"
#include "americas/src/sub_story/game/script/script_1429cbee0.h"
#include "americas/src/sub_story/game/script/script_1429cbef0.h"

uint64_t sub_145a07350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146960a98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146960a98)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429ca220)), ((uint64_t)(sub_1429ca250)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146960a5f = sub_145a073c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a073c0(void)
{
    return sub_145a073d0();
}

uint64_t sub_145a073d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695b8c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695b8c0)), ((uint64_t)(sub_1429cad20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cad30)), ((uint64_t)(sub_1429cad60)), ((uint64_t)(sub_1429cad70)));
        *(uint64_u *)&g_14695b7e9 = sub_145a07440();
        *(uint64_u *)&g_14695b845 = sub_145a07450();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07440(void)
{
    return sub_145a074b0();
}

uint64_t sub_145a07450(void)
{
    return sub_145a07460();
}

uint64_t sub_145a07460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146954c48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146954c48)), ((uint64_t)(sub_1429cbdd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6b0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a074b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146954568));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146954568)), ((uint64_t)(sub_1429cbee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbef0)), ((uint64_t)(sub_1429cbf20)), ((uint64_t)(sub_1429cbf30)));
        *(uint64_u *)&g_146954221 = sub_145a07550();
        *(uint64_u *)&g_14695427d = sub_145a07560();
        *(uint64_u *)&g_146954319 = sub_145a07570();
        *(uint64_u *)&g_1469543b5 = sub_145a07580();
        *(uint64_u *)&g_146954451 = sub_145a07590();
        *(uint64_u *)&g_1469544ed = sub_145a075a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07550(void)
{
    return sub_145a075b0();
}

uint64_t sub_145a07560(void)
{
    return sub_145a07600();
}

uint64_t sub_145a07570(void)
{
    return sub_145a07650();
}

uint64_t sub_145a07580(void)
{
    return sub_145a076a0();
}

uint64_t sub_145a07590(void)
{
    return sub_145a076f0();
}

uint64_t sub_145a075a0(void)
{
    return sub_145a07740();
}

uint64_t sub_145a075b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469548f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469548f8)), ((uint64_t)(sub_1429cbe30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbe40)), ((uint64_t)(sub_1429cbe70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469549b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469549b8)), ((uint64_t)(sub_1429cbe20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146954a10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146954a10)), ((uint64_t)(sub_1429cbe10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a076a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146954ac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146954ac0)), ((uint64_t)(sub_1429cbe00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a076f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146954ba8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146954ba8)), ((uint64_t)(sub_1429cbdf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281e820)), ((uint64_t)(sub_1411174b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146954c00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146954c00)), ((uint64_t)(sub_1429cbde0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6b0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
