#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b7ec0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe660.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ccd0.h"
#include "americas/src/sub_story/game/script/script_141b108f0.h"
#include "americas/src/sub_story/game/stats/stats_141fb30d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/peds/peds_14281f470.h"
#include "americas/src/sub_story/game/script/script_142aea6c0.h"
#include "americas/src/sub_story/game/scene/scene_142e5aa10.h"
#include "americas/src/sub_story/game/peds/peds_142fd5140.h"
#include "americas/src/sub_story/game/peds/peds_142fd5170.h"
#include "americas/src/sub_story/game/peds/peds_14302e410.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_145edae20.h"

uint64_t sub_1459b7ec0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b19980;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b19980, sub_145edae20);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14334ddb0, sub_14334dde0, sub_14334ddf0);
        *(uint64_u *)&g_146b196f5 = sub_1459b7f60();
        *(uint64_u *)&g_146b19791 = sub_1459b7f70();
        *(uint64_u *)&g_146b1982d = sub_1459b7f80();
        *(uint64_u *)&g_146b19889 = sub_1459b7f90();
        *(uint64_u *)&g_146b198e5 = sub_1459b7fa0();
        *(uint64_u *)&g_146b19941 = sub_1459b7fb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b7f60(void)
{
    return sub_1459b81c0();
}

uint64_t sub_1459b7f70(void)
{
    return sub_1459b8100();
}

uint64_t sub_1459b7f80(void)
{
    return sub_1459b8010();
}

uint64_t sub_1459b7f90(void)
{
    return sub_1459b7fc0();
}

uint64_t sub_1459b7fa0(void)
{
    return sub_1459b8060();
}

uint64_t sub_1459b7fb0(void)
{
    return sub_1459b80b0();
}

uint64_t sub_1459b7fc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b17ea8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b17ea8, sub_14334e100);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14334e110, sub_14334e140, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b8010(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b19588;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b19588, sub_14334dec0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14334ded0, sub_14334df00, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b8060(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b19618;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b19618, sub_14334deb0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142fd5140, sub_142fd5170, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b80b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b196a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b196a0, sub_14334de90);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14302e410, sub_14334dea0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b8100(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b18800;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b18800, sub_14334df90);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14334dfa0, sub_14334dfd0, sub_140004380);
        *(uint64_u *)&g_146b187c3 = sub_1459b8160();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b8160(void)
{
    return sub_1459b8170();
}

uint64_t sub_1459b8170(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b18340;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b18340, sub_14334e050);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14334e060, sub_14334e090, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b81c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b193c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b193c0, sub_14334df10);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14334df20, sub_14198ccd0, sub_14334df50);
        *(uint64_u *)&g_146b18b38 = sub_141b108f0();
        *(uint64_u *)&g_146b18b94 = sub_1459b8290();
        *(uint64_u *)&g_146b18c30 = sub_1459b8290();
        *(uint64_u *)&g_146b18ccc = sub_141b108f0();
        *(uint64_u *)&g_146b18f98 = sub_141b108f0();
        *(uint64_u *)&g_146b190fc = sub_1459b8160();
        *(uint64_u *)&g_146b19270 = sub_1459b82a0();
        *(uint64_u *)&g_146b192cc = sub_1459b82b0();
        *(uint64_u *)&g_146b19328 = sub_1459b82c0();
        *(uint64_u *)&g_146b19384 = sub_1459b82d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b8290(void)
{
    return sub_1459b82e0();
}

uint64_t sub_1459b82a0(void)
{
    return sub_1459b8420();
}

uint64_t sub_1459b82b0(void)
{
    return sub_1459b8330();
}

uint64_t sub_1459b82c0(void)
{
    return sub_1459b8380();
}

uint64_t sub_1459b82d0(void)
{
    return sub_1459b83d0();
}

uint64_t sub_1459b82e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b17cb8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b17cb8, sub_14334e1a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142e5aa10, sub_142aea6c0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b8330(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b17df0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b17df0, sub_14334e150);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14334e160, sub_140fbe660, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b8380(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b17f60;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b17f60, sub_14334e0f0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14281f470, sub_141fb30d0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b83d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b17fc0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b17fc0, sub_14334e0a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14334e0b0, sub_14334e0e0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b8420(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b17d40;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b17d40, sub_14334e190);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1425c56f0, sub_1425c5720, sub_1425c5730);
        *(uint64_u *)&g_146b17d03 = sub_141b108f0();
    }
    return (uint64_t)v1;
}
