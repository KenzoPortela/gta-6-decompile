#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598ab80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408cf170.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1e0.h"
#include "americas/src/sub_story/game/peds/peds_1427fad70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e73a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e73c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e73d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8030.h"
#include "americas/src/sub_story/game/renderer/renderer_143760270.h"
#include "americas/src/sub_story/game/renderer/renderer_143760280.h"
#include "americas/src/sub_story/game/renderer/renderer_1437602d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760300.h"
#include "americas/src/sub_story/game/renderer/renderer_143760360.h"
#include "americas/src/sub_story/game/renderer/renderer_143760370.h"
#include "americas/src/sub_story/game/renderer/renderer_143760380.h"
#include "americas/src/sub_story/game/renderer/renderer_1437603b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437603c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437604d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437604e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760520.h"
#include "americas/src/sub_story/game/renderer/renderer_143760550.h"
#include "americas/src/sub_story/game/renderer/renderer_1437605a0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ca00.h"
#include "americas/src/sub_story/game/text/text_1458cc030.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40b70.h"
#include "americas/src/sub_story/game/vfx/vfx_145c442c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d50470.h"

uint64_t sub_14598ab80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146adf410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146adf410)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e7330)), ((uint64_t)(sub_145a40b70)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146adf375 = sub_14598ac00();
        *(uint64_u *)&g_146adf3d1 = sub_14598ac10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14598ac20());
    }
    return (uint64_t)v1;
}

uint64_t sub_14598ac00(void)
{
    return sub_14598ace0();
}

uint64_t sub_14598ac10(void)
{
    return sub_14598ac30();
}

uint64_t sub_14598ac20(void)
{
    return sub_14598ac80();
}

uint64_t sub_14598ac30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146adf310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146adf310)), ((uint64_t)(sub_1432e73c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e73d0)), ((uint64_t)(sub_1432e7400)), ((uint64_t)(sub_1432e7410)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598ac80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ade9e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ade9e0)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e8030)), ((uint64_t)(sub_145d50470)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146ade963 = sub_140e1f9f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598ace0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae1690));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae1690)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e4a50)), ((uint64_t)(sub_145c442c0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146adfb33 = sub_14588cb10();
        *(uint64_u *)&g_146ae0b2d = sub_14598ae20();
        *(uint64_u *)&g_146ae0bf1 = sub_14598ade0();
        *(uint64_u *)&g_146ae0d7b = sub_14598adf0();
        *(uint64_u *)&g_146ae0fdf = sub_14598ae00();
        *(uint64_u *)&g_146ae107b = sub_14598ae30();
        *(uint64_u *)&g_146ae11cb = sub_14598ae10();
        sub_141293be0(&g_146adfec0, 0x589d7b2f);
        sub_141293be0(&g_146ae00c0, 0x13416fdd);
        sub_141293be0(&g_146ae0164, 0x17c4679b);
        sub_141293be0(&g_146ae018c, 0x412da645);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14598ade0(void)
{
    return sub_14598ae40();
}

uint64_t sub_14598adf0(void)
{
    return sub_14598ae90();
}

uint64_t sub_14598ae00(void)
{
    return sub_14598aee0();
}

uint64_t sub_14598ae10(void)
{
    return sub_14598af30();
}

uint64_t sub_14598ae20(void)
{
    return sub_14598b0b0();
}

uint64_t sub_14598ae30(void)
{
    return sub_14598afc0();
}

uint64_t sub_14598ae40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb4290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb4290)), ((uint64_t)(sub_1437603b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437603c0)), ((uint64_t)(sub_1422ea3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598ae90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb3b50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb3b50)), ((uint64_t)(sub_1437605a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598aee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb44a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb44a0)), ((uint64_t)(sub_143760380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249d1e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598af30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb4a60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb4a60)), ((uint64_t)(sub_143760270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143760280)), ((uint64_t)(sub_1437602d0)), ((uint64_t)(sub_143760300)));
        *(uint64_u *)&g_146bb4767 = sub_14598afa0();
        *(uint64_u *)&g_146bb4993 = sub_14598afb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598afa0(void)
{
    return sub_14598b010();
}

uint64_t sub_14598afb0(void)
{
    return sub_14598b060();
}

uint64_t sub_14598afc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146adf530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146adf530)), ((uint64_t)(sub_1432e5d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e5d80)), ((uint64_t)(sub_1432e5db0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb4530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb4530)), ((uint64_t)(sub_143760370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249d1e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb4658));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb4658)), ((uint64_t)(sub_143760360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427fad70)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b0b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb3ea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb3ea0)), ((uint64_t)(sub_1437604d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437604e0)), ((uint64_t)(sub_143760520)), ((uint64_t)(sub_143760550)));
        *(uint64_u *)&g_146bb3c91 = sub_1458cc030();
    }
    return (uint64_t)v1;
}
