#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458aa3a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/system/system_141fc2700.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/camera/camera_1429cba20.h"
#include "americas/src/sub_story/game/camera/camera_14415f000.h"
#include "americas/src/sub_story/game/camera/camera_14415f300.h"
#include "americas/src/sub_story/game/camera/camera_14415f310.h"
#include "americas/src/sub_story/game/camera/camera_14415f340.h"
#include "americas/src/sub_story/game/camera/camera_14415f350.h"
#include "americas/src/sub_story/game/camera/camera_14415f360.h"
#include "americas/src/sub_story/game/camera/camera_14415f460.h"
#include "americas/src/sub_story/game/camera/camera_14415f470.h"
#include "americas/src/sub_story/game/camera/camera_14415f4a0.h"
#include "americas/src/sub_story/game/camera/camera_14415f4b0.h"
#include "americas/src/sub_story/game/camera/camera_14415f4c0.h"
#include "americas/src/sub_story/game/camera/camera_14415f540.h"
#include "americas/src/sub_story/game/camera/camera_14415f550.h"
#include "americas/src/sub_story/game/camera/camera_14415f600.h"
#include "americas/src/sub_story/game/camera/camera_14415f610.h"
#include "americas/src/sub_story/game/camera/camera_14415f640.h"
#include "americas/src/sub_story/game/camera/camera_14415f650.h"
#include "americas/src/sub_story/game/camera/camera_14415f660.h"
#include "americas/src/sub_story/game/camera/camera_14415f6d0.h"
#include "americas/src/sub_story/game/camera/camera_14415f6e0.h"
#include "americas/src/sub_story/game/camera/camera_14415f720.h"
#include "americas/src/sub_story/game/camera/camera_14415f750.h"
#include "americas/src/sub_story/game/camera/camera_14415f760.h"
#include "americas/src/sub_story/game/camera/camera_14415f770.h"
#include "americas/src/sub_story/game/camera/camera_14415f7a0.h"
#include "americas/src/sub_story/game/camera/camera_14415f7b0.h"
#include "americas/src/sub_story/game/camera/camera_14415f7c0.h"
#include "americas/src/sub_story/game/camera/camera_14415f7f0.h"
#include "americas/src/sub_story/game/network/network_144618970.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_145e69190.h"

uint64_t sub_1458aa3a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caf658));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caf658)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415f000)), ((uint64_t)(sub_14415f030)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146caf3f3 = sub_1458aa460();
        *(uint64_u *)&g_146caf44f = sub_1458aa470();
        *(uint64_u *)&g_146caf4ab = sub_1458aa480();
        *(uint64_u *)&g_146caf507 = sub_1458aa4b0();
        *(uint64_u *)&g_146caf563 = sub_1458aa490();
        *(uint64_u *)&g_146caf5bf = sub_1458aa490();
        *(uint64_u *)&g_146caf61b = sub_1458aa4a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aa460(void)
{
    return sub_1458aa720();
}

uint64_t sub_1458aa470(void)
{
    return sub_1458aa690();
}

uint64_t sub_1458aa480(void)
{
    return sub_1458aa510();
}

uint64_t sub_1458aa490(void)
{
    return sub_1458aa580();
}

uint64_t sub_1458aa4a0(void)
{
    return sub_1458aa4c0();
}

uint64_t sub_1458aa4b0(void)
{
    return sub_1458aa9d0();
}

uint64_t sub_1458aa4c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caf388));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caf388)), ((uint64_t)(sub_14415f300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415f310)), ((uint64_t)(sub_14415f340)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aa510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caefb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caefb8)), ((uint64_t)(sub_14415f4b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415f4c0)), ((uint64_t)(sub_14415f4f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146caef21 = sub_1458aa7d0();
        *(uint64_u *)&g_146caef7d = sub_1458aa7c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aa580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caf218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caf218)), ((uint64_t)(sub_14415f350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415f360)), ((uint64_t)(sub_14415f390)), ((uint64_t)(sub_14415f3a0)));
        *(uint64_u *)&g_146caf123 = sub_1458aa7d0();
        *(uint64_u *)&g_146caf17f = sub_1458aa7c0();
        *(uint64_u *)&g_146caf1db = sub_1458aa600();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aa600(void)
{
    return sub_1458aa610();
}

uint64_t sub_1458aa610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc8df0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc8df0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618970)), ((uint64_t)(sub_145e69190)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d42c83 = sub_141139e30();
        *(uint64_u *)&g_146d42cdf = sub_141139e30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aa690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caeec8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caeec8)), ((uint64_t)(sub_14415f540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415f550)), ((uint64_t)(sub_14415f580)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146caed1b = sub_1458aa7d0();
        *(uint64_u *)&g_146caed77 = sub_1458aa7d0();
        *(uint64_u *)&g_146caedd3 = sub_1458aa7c0();
        *(uint64_u *)&g_146caee2f = sub_1458aa7c0();
        *(uint64_u *)&g_146caee8b = sub_1458aa7c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aa720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caecb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caecb8)), ((uint64_t)(sub_14415f600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415f610)), ((uint64_t)(sub_14415f640)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146caeaad = sub_1458aa7d0();
        *(uint64_u *)&g_146caeb09 = sub_1458aa7d0();
        *(uint64_u *)&g_146caeb65 = sub_1458aa7d0();
        *(uint64_u *)&g_146caebc1 = sub_1458aa7c0();
        *(uint64_u *)&g_146caec1d = sub_1458aa7c0();
        *(uint64_u *)&g_146caec79 = sub_1458aa7c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aa7c0(void)
{
    return sub_1458aa7e0();
}

uint64_t sub_1458aa7d0(void)
{
    return sub_1458aa830();
}

uint64_t sub_1458aa7e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cae7e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cae7e8)), ((uint64_t)(sub_14415f760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415f770)), ((uint64_t)(sub_14415f7a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aa830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caea58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caea58)), ((uint64_t)(sub_14415f650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415f660)), ((uint64_t)(sub_14415f690)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146cae9c1 = sub_1458aa8a0();
        *(uint64_u *)&g_146caea1d = sub_1458aa8b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aa8a0(void)
{
    return sub_1458aa8c0();
}

uint64_t sub_1458aa8b0(void)
{
    return sub_1458aa930();
}

uint64_t sub_1458aa8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cae978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cae978)), ((uint64_t)(sub_14415f6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415f6e0)), ((uint64_t)(sub_14415f720)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146cae8ff = sub_1458aa920();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aa920(void)
{
    return sub_1458aa980();
}

uint64_t sub_1458aa930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cae6f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cae6f0)), ((uint64_t)(sub_14415f7b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415f7c0)), ((uint64_t)(sub_14415f7f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aa980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cae8b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cae8b0)), ((uint64_t)(sub_14415f750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cba20)), ((uint64_t)(sub_141fc2700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aa9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caf0d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caf0d0)), ((uint64_t)(sub_14415f460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415f470)), ((uint64_t)(sub_14415f4a0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146caf097 = sub_1458aa8a0();
        sub_141293be0(&g_146caefeb, 0x280842c6);
    }
    return (uint64_t)v1;
}
