#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459375b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26c60.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26c70.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26d20.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26d30.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26d60.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26d70.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26d80.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26db0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26e00.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26e10.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26e20.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26e50.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26e60.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26e70.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26f00.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26f10.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26f40.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26f50.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26f60.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26f70.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26fb0.h"
#include "americas/src/sub_story/game/network/network_143a26fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27000.h"
#include "americas/src/sub_story/game/network/network_145817540.h"
#include "americas/src/sub_story/game/scene/scene_145853570.h"

uint64_t sub_1459375b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bf3f20;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bf3f20, sub_143a26c60);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143a26c70, sub_143a26ca0, sub_1422a4670);
        *(uint64_u *)&g_146bf3b83 = sub_145937690();
        *(uint64_u *)&g_146bf3c1f = sub_1459376a0();
        *(uint64_u *)&g_146bf3cbb = sub_145937670();
        *(uint64_u *)&g_146bf3d17 = sub_145937670();
        *(uint64_u *)&g_146bf3d73 = sub_145937680();
        *(uint64_u *)&g_146bf3dcf = sub_145937680();
        *(uint64_u *)&g_146bf3e2b = sub_1459376b0();
        *(uint64_u *)&g_146bf3e87 = sub_1459376c0();
        *(uint64_u *)&g_146bf3ee3 = sub_1459376d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145937670(void)
{
    return sub_1459376e0();
}

uint64_t sub_145937680(void)
{
    return sub_145937730();
}

uint64_t sub_145937690(void)
{
    return sub_145937780();
}

uint64_t sub_1459376a0(void)
{
    return sub_1459377d0();
}

uint64_t sub_1459376b0(void)
{
    return sub_145937870();
}

uint64_t sub_1459376c0(void)
{
    return sub_1459379c0();
}

uint64_t sub_1459376d0(void)
{
    return sub_145937820();
}

uint64_t sub_1459376e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bf2ef8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bf2ef8, sub_143a26f60);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143a26f70, sub_143a26fa0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145937730(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bf2ff8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bf2ff8, sub_143a26f50);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142960060, sub_142513d50, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145937780(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bf2c48;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bf2c48, sub_143a26ff0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143a27000, sub_145853570, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459377d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bf2d40;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bf2d40, sub_143a26fb0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143a26fc0, sub_145817540, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145937820(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bf3b28;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bf3b28, sub_143a26d20);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143a26d30, sub_143a26d60, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145937870(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bf35c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bf35c0, sub_143a26e10);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143a26e20, sub_143a26e50, sub_140004380);
        *(uint64_u *)&g_146bf3583 = sub_1459378d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459378d0(void)
{
    return sub_1459378e0();
}

uint64_t sub_1459378e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bf31f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bf31f8, sub_143a26e60);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143a26e70, sub_143a26ec0, sub_140004380);
        *(uint64_u *)&g_146bf3103 = sub_145937960();
        *(uint64_u *)&g_146bf315f = sub_145937960();
        *(uint64_u *)&g_146bf31bb = sub_145937960();
    }
    return (uint64_t)v1;
}

uint64_t sub_145937960(void)
{
    return sub_145937970();
}

uint64_t sub_145937970(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bf30b0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bf30b0, sub_143a26f00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143a26f10, sub_143a26f40, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459379c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bf3a70;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bf3a70, sub_143a26d70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143a26d80, sub_143a26db0, sub_140004380);
        *(uint64_u *)&g_146bf3781 = sub_145937a40();
        *(uint64_u *)&g_146bf37dd = sub_145937a40();
        *(uint64_u *)&g_146bf3839 = sub_145937a40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145937a40(void)
{
    return sub_145937a50();
}

uint64_t sub_145937a50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bf3710;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bf3710, sub_143a26dc0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143a26dd0, sub_143a26e00, sub_140004380);
    }
    return (uint64_t)v1;
}
