#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fd9c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/task/ai_1420222b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/camera/camera_142651cb0.h"
#include "americas/src/sub_story/game/stats/stats_143b78d00.h"
#include "americas/src/sub_story/game/stats/stats_143b78d10.h"
#include "americas/src/sub_story/game/stats/stats_143b78e90.h"
#include "americas/src/sub_story/game/stats/stats_143b78ea0.h"
#include "americas/src/sub_story/game/stats/stats_143b78ee0.h"
#include "americas/src/sub_story/game/stats/stats_143b78f70.h"
#include "americas/src/sub_story/game/stats/stats_143b78f80.h"
#include "americas/src/sub_story/game/stats/stats_143b78fb0.h"
#include "americas/src/sub_story/game/stats/stats_143b78fc0.h"
#include "americas/src/sub_story/game/stats/stats_143b78fd0.h"
#include "americas/src/sub_story/game/stats/stats_143b78fe0.h"
#include "americas/src/sub_story/game/stats/stats_143b79020.h"
#include "americas/src/sub_story/game/stats/stats_143b79080.h"
#include "americas/src/sub_story/game/stats/stats_143b79090.h"
#include "americas/src/sub_story/game/stats/stats_143b790a0.h"
#include "americas/src/sub_story/game/stats/stats_143b790b0.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9590.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef95c0.h"

uint64_t sub_1459fd9c0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c16b58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c16b58)), ((uint64_t)(sub_143b78d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2fa0)), ((uint64_t)(sub_1424a2fe0)), ((uint64_t)(sub_143b78d10)));
        *(uint64_u *)&g_146c16a11 = sub_1459fda70();
        *(uint64_u *)&g_146c16ad9 = sub_1459fda80();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fda70(void)
{
    return sub_1459fda90();
}

uint64_t sub_1459fda80(void)
{
    return sub_1459fdb80();
}

uint64_t sub_1459fda90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c16978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c16978)), ((uint64_t)(sub_143b78e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b78ea0)), ((uint64_t)(sub_145ef9590)), ((uint64_t)(sub_143b78ee0)));
        *(uint64_u *)&g_146c167d8 = sub_1459fdc10();
        *(uint64_u *)&g_146c1685c = sub_1459fdb10();
        *(uint64_u *)&g_146c168fc = sub_1459fdb20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fdb10(void)
{
    return sub_1459fdb30();
}

uint64_t sub_1459fdb20(void)
{
    return sub_1459fdda0();
}

uint64_t sub_1459fdb30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c164b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c164b8)), ((uint64_t)(sub_143b78fc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fdb80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c16438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c16438)), ((uint64_t)(sub_143b78fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b78fe0)), ((uint64_t)(sub_145ef95c0)), ((uint64_t)(sub_143b79020)));
        *(uint64_u *)&g_146c16091 = sub_1459fdc10();
        *(uint64_u *)&g_146c160ed = sub_1459fdc10();
        *(uint64_u *)&g_146c16171 = sub_1459fdc20();
        *(uint64_u *)&g_146c16211 = sub_1459fdc30();
        *(uint64_u *)&g_146c1626d = sub_1459fdc40();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fdc10(void)
{
    return sub_1459fdc50();
}

uint64_t sub_1459fdc20(void)
{
    return sub_1459fdcb0();
}

uint64_t sub_1459fdc30(void)
{
    return sub_1459fdd00();
}

uint64_t sub_1459fdc40(void)
{
    return sub_1459fdd50();
}

uint64_t sub_1459fdc50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c16538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c16538)), ((uint64_t)(sub_143b78fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1ca0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_143b78f80)));
        *(uint64_u *)&g_146c164ff = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fdcb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c15ec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c15ec0)), ((uint64_t)(sub_143b790a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b790b0)), ((uint64_t)(sub_142651cb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fdd00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c15fd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c15fd0)), ((uint64_t)(sub_143b79090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fdd50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c16030));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c16030)), ((uint64_t)(sub_143b79080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420222b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fdda0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c165e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c165e8)), ((uint64_t)(sub_143b78f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_143b78f80)));
        *(uint64_u *)&g_146c16581 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
