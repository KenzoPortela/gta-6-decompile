#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8910.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142a4d000.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec820.h"
#include "americas/src/sub_story/game/system/system_143b54100.h"
#include "americas/src/sub_story/game/system/system_143b54970.h"
#include "americas/src/sub_story/game/system/system_143b54980.h"
#include "americas/src/sub_story/game/system/system_143b549f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8ed0.h"

uint64_t sub_1459a8910(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c13da8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c13da8, sub_145ef8ed0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fe8860, sub_14224d3d0, sub_143b54100);
        *(uint64_u *)&g_146c13c61 = sub_1459a8980();
        *(uint64_u *)&g_146c13d29 = sub_1459a8990();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a8980(void)
{
    return sub_1459a8b00();
}

uint64_t sub_1459a8990(void)
{
    return sub_1459a89a0();
}

uint64_t sub_1459a89a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c13678;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c13678, sub_143b54950);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14238d2f0, sub_1422f2620, sub_143b54960);
        *(uint64_u *)&g_146c135fb = sub_1459a8a10();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a8a10(void)
{
    return sub_1459a8a20();
}

uint64_t sub_1459a8a20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c135b0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c135b0, sub_143b54970);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142a4d290, sub_142a4d2c0, sub_143b54980);
        *(uint64_u *)&g_146c13505 = sub_1459a8a80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a8a80(void)
{
    return sub_1459a8a90();
}

uint64_t sub_1459a8a90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c134b8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c134b8, sub_143b549f0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14256cc20, sub_142206f40, sub_14222fd30);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2, (uint64_t)(64), (uint64_t)(sub_14222fd30));
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a8b00(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c13be8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c13be8, sub_143b54600);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142bec820, sub_143b54610, sub_143b54630);
        *(uint64_u *)&g_146c13a0b = sub_1459a8c10();
        *(uint64_u *)&g_146c13aa7 = sub_1459a8c90();
        *(uint64_u *)&g_146c13b6b = sub_1459a8b90();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a8b90(void)
{
    return sub_1459a8ba0();
}

uint64_t sub_1459a8ba0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c139b8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c139b8, sub_143b54760);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143b54770, sub_143b547b0, sub_143b547d0);
        *(uint64_u *)&g_146c13877 = sub_1459a8c10();
        *(uint64_u *)&g_146c13913 = sub_1459a8c90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a8c10(void)
{
    return sub_1459a8c20();
}

uint64_t sub_1459a8c20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c13828;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c13828, sub_143b548e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143b548f0, sub_143b54920, sub_1424a2d90);
        *(uint64_u *)&g_146c137bd = sub_1459a8c90();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
