#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/CarriablePrompt.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/camera/camera_142fcd8b0.h"
#include "americas/src/sub_story/game/network/network_142fcd8c0.h"
#include "americas/src/sub_story/game/network/network_142fcd8f0.h"
#include "americas/src/sub_story/game/camera/camera_142fcd900.h"
#include "americas/src/sub_story/game/camera/camera_142fcd910.h"
#include "americas/src/sub_story/game/camera/camera_142fcd920.h"
#include "americas/src/sub_story/game/camera/camera_142fcd950.h"
#include "americas/src/sub_story/game/camera/camera_142fcd960.h"
#include "americas/src/sub_story/game/camera/camera_142fcd970.h"
#include "americas/src/sub_story/game/camera/camera_142fcd9a0.h"
#include "americas/src/sub_story/game/camera/camera_142fcd9b0.h"
#include "americas/src/sub_story/game/camera/camera_142fcd9c0.h"
#include "americas/src/sub_story/game/camera/camera_142fcd9f0.h"
#include "americas/src/sub_story/game/camera/camera_142fcda00.h"
#include "americas/src/sub_story/game/camera/camera_142fcda10.h"
#include "americas/src/sub_story/game/camera/camera_142fcda40.h"
#include "americas/src/sub_story/game/camera/camera_142fcda50.h"
#include "americas/src/sub_story/game/camera/camera_142fcda60.h"
#include "americas/src/sub_story/game/camera/camera_142fcda90.h"
#include "americas/src/sub_story/game/network/network_143efdc80.h"
#include "americas/src/sub_story/game/network/network_143efdcb0.h"

uint64_t sub_145a35100(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cacb38;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cacb38, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143efdc80, sub_143efdcb0, sub_140c10490);
        *(uint64_u *)&g_146c6eeff = sub_145a35170();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a35170(void)
{
    return sub_145a35180();
}

uint64_t sub_145a35180(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a92010;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a92010, sub_142fcd8b0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcd8c0, sub_142fcd8f0, sub_142fcd900);
        *(uint64_u *)&g_146a90d07 = sub_145a35240();
        *(uint64_u *)&g_146a90d63 = sub_145a35250();
        *(uint64_u *)&g_146a90dbf = sub_145a35260();
        *(uint64_u *)&g_146a90e1b = sub_145a35270();
        *(uint64_u *)&g_146a90e77 = sub_145a35280();
        sub_141be6350(&g_146a9188b, "initValue", "CarriablePrompt");
        sub_141293be0(&g_146a91ae3, 0xbaa7e618);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a35240(void)
{
    return sub_145a353d0();
}

uint64_t sub_145a35250(void)
{
    return sub_145a35290();
}

uint64_t sub_145a35260(void)
{
    return sub_145a352e0();
}

uint64_t sub_145a35270(void)
{
    return sub_145a35330();
}

uint64_t sub_145a35280(void)
{
    return sub_145a35380();
}

uint64_t sub_145a35290(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a8fee0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a8fee0, sub_142fcda00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcda10, sub_142fcda40, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a352e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a903b8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a903b8, sub_142fcd9b0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcd9c0, sub_142fcd9f0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a35330(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a907d0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a907d0, sub_142fcd960);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcd970, sub_142fcd9a0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a35380(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a90ba8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a90ba8, sub_142fcd910);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcd920, sub_142fcd950, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a353d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a8f560;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a8f560, sub_142fcda50);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcda60, sub_142fcda90, sub_140004380);
        *(uint64_u *)&g_146a8f22d = sub_1417ac600();
    }
    return (uint64_t)v1;
}
