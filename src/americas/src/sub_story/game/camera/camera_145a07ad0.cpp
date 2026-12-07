#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a07ad0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_142645250.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/camera/camera_142fcdaf0.h"
#include "americas/src/sub_story/game/camera/camera_142fcdb00.h"
#include "americas/src/sub_story/game/camera/camera_142fcdb30.h"
#include "americas/src/sub_story/game/camera/camera_142fcdb40.h"
#include "americas/src/sub_story/game/camera/camera_142fcdbc0.h"
#include "americas/src/sub_story/game/camera/camera_142fcdbd0.h"
#include "americas/src/sub_story/game/camera/camera_142fcdc00.h"
#include "americas/src/sub_story/game/camera/camera_142fcdc10.h"
#include "americas/src/sub_story/game/camera/camera_142fcdc20.h"
#include "americas/src/sub_story/game/camera/camera_142fcdc50.h"
#include "americas/src/sub_story/game/camera/camera_142fcdc60.h"
#include "americas/src/sub_story/game/camera/camera_142fcdc70.h"
#include "americas/src/sub_story/game/camera/camera_142fcdca0.h"
#include "americas/src/sub_story/game/camera/camera_142fcdcb0.h"
#include "americas/src/sub_story/game/camera/camera_142fcdcc0.h"
#include "americas/src/sub_story/game/camera/camera_142fcdcf0.h"
#include "americas/src/sub_story/game/camera/camera_142fcdd00.h"
#include "americas/src/sub_story/game/camera/camera_142fcdd10.h"
#include "americas/src/sub_story/game/camera/camera_142fcdd40.h"
#include "americas/src/sub_story/game/camera/camera_142fcdd50.h"
#include "americas/src/sub_story/game/camera/camera_142fcdd60.h"
#include "americas/src/sub_story/game/camera/camera_142fcdd90.h"
#include "americas/src/sub_story/game/camera/camera_142fcdda0.h"
#include "americas/src/sub_story/game/camera/camera_142fcddb0.h"
#include "americas/src/sub_story/game/camera/camera_142fcdde0.h"
#include "americas/src/sub_story/game/camera/camera_142fcddf0.h"
#include "americas/src/sub_story/game/camera/camera_142fcde00.h"
#include "americas/src/sub_story/game/camera/camera_142fcde30.h"
#include "americas/src/sub_story/game/camera/camera_142fcde40.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcde50.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcde80.h"
#include "americas/src/sub_story/game/renderer/renderer_142fcde90.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_1458181b0.h"
#include "americas/src/sub_story/game/camera/camera_145960340.h"

uint64_t sub_145a07ad0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a92d40;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a92d40, sub_1458178e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145960340, sub_142645250, sub_140c10490);
        *(uint64_u *)&g_1468e92f9 = sub_145a07b40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07b40(void)
{
    return sub_145a07b50();
}

uint64_t sub_145a07b50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a8e960;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a8e960, sub_142fcdaf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcdb00, sub_142fcdb30, sub_142fcdb40);
        *(uint64_u *)&g_146a8e569 = sub_145a07c10();
        *(uint64_u *)&g_146a8e5c5 = sub_145a07c20();
        *(uint64_u *)&g_146a8e621 = sub_145a07c30();
        *(uint64_u *)&g_146a8e67d = sub_145a07c40();
        *(uint64_u *)&g_146a8e6d9 = sub_145a07c50();
        *(uint64_u *)&g_146a8e735 = sub_145a07c60();
        *(uint64_u *)&g_146a8e791 = sub_145a07c70();
        *(uint64_u *)&g_146a8e7ed = sub_145a07c80();
        *(uint64_u *)&g_146a8e849 = sub_145a07c90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07c10(void)
{
    return sub_145a07ca0();
}

uint64_t sub_145a07c20(void)
{
    return sub_145a07cf0();
}

uint64_t sub_145a07c30(void)
{
    return sub_145a07d40();
}

uint64_t sub_145a07c40(void)
{
    return sub_145a07d90();
}

uint64_t sub_145a07c50(void)
{
    return sub_145a07f20();
}

uint64_t sub_145a07c60(void)
{
    return sub_145a07de0();
}

uint64_t sub_145a07c70(void)
{
    return sub_145a07e30();
}

uint64_t sub_145a07c80(void)
{
    return sub_145a07e80();
}

uint64_t sub_145a07c90(void)
{
    return sub_145a07ed0();
}

uint64_t sub_145a07ca0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a8d3e8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a8d3e8, sub_142fcde40);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcde50, sub_142fcde80, sub_142fcde90);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07cf0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a8d6c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a8d6c0, sub_142fcddf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcde00, sub_142fcde30, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07d40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a8d768;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a8d768, sub_142fcdda0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcddb0, sub_142fcdde0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07d90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a8d988;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a8d988, sub_142fcdd50);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcdd60, sub_142fcdd90, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07de0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a8dd70;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a8dd70, sub_142fcdcb0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcdcc0, sub_142fcdcf0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07e30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a8e1d0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a8e1d0, sub_142fcdc60);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcdc70, sub_142fcdca0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07e80(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a8e3d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a8e3d8, sub_142fcdc10);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcdc20, sub_142fcdc50, sub_142e80de0);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07ed0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a8e4f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a8e4f8, sub_142fcdbc0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcdbd0, sub_142fcdc00, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07f20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a8dce0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a8dce0, sub_142fcdd00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fcdd10, sub_142fcdd40, sub_140004380);
        sub_141293be0(&g_146a8db2f, 0x3f84e40b, 64, sub_140004380);
    }
    return (uint64_t)v1;
}
