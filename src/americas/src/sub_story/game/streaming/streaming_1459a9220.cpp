#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/script/script_14196fb50.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcc0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a1c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a1ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a1ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a1cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a1d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a1d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a1d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1457219a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d3a0.h"
#include "americas/src/sub_story/game/stats/stats_145eb8c60.h"

uint64_t sub_1459a9220(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146908900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146908900)), ((uint64_t)(sub_145eb8c60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426a0f30)), ((uint64_t)(sub_1426a0f60)), ((uint64_t)(sub_1426a0f70)));
        *(uint64_u *)&g_1469083c9 = sub_1459a9310();
        *(uint64_u *)&g_146908491 = sub_1459a9320();
        *(uint64_u *)&g_146908559 = sub_1459a9330();
        *(uint64_u *)&g_146908649 = sub_1459a9340();
        *(uint64_u *)&g_146908711 = sub_1459a9350();
        *(uint64_u *)&g_1469087e8 = sub_1459a9360();
        *(uint64_u *)&g_146908888 = sub_1459a9370();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459a9380(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9310(void)
{
    return sub_1459a9390();
}

uint64_t sub_1459a9320(void)
{
    return sub_1459a93e0();
}

uint64_t sub_1459a9330(void)
{
    return sub_1459a96c0();
}

uint64_t sub_1459a9340(void)
{
    return sub_1459a9480();
}

uint64_t sub_1459a9350(void)
{
    return sub_1459a9620();
}

uint64_t sub_1459a9360(void)
{
    return sub_1459a9430();
}

uint64_t sub_1459a9370(void)
{
    return sub_1459a9540();
}

void sub_1459a9380(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14196fb50;
    return;
}

uint64_t sub_1459a9390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146909278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146909278)), ((uint64_t)(sub_1426a0cf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426a0d00)), ((uint64_t)(sub_1426a0d30)), ((uint64_t)(sub_1426a0d40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a93e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146909468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146909468)), ((uint64_t)(sub_1426a0bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426a0bd0)), ((uint64_t)(sub_1426a0c00)), ((uint64_t)(sub_1426a0c10)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469097c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469097c8)), ((uint64_t)(sub_1426a0b70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426a0b80)), ((uint64_t)(sub_1426a0bb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146908258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146908258)), ((uint64_t)(sub_1426a1880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426a1890)), ((uint64_t)(sub_1426a18c0)), ((uint64_t)(sub_1426a18d0)));
        *(uint64_u *)&g_1469081df = sub_1459a94e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a94e0(void)
{
    return sub_1459a94f0();
}

uint64_t sub_1459a94f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146909050));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146909050)), ((uint64_t)(sub_1426a0e20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426a0e30)), ((uint64_t)(sub_1426a0e60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146908c50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146908c50)), ((uint64_t)(sub_1426a0ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426a0f00)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146908aff = sub_1459a95c0();
        *(uint64_u *)&g_146908b5b = sub_1459a95c0();
        *(uint64_u *)&g_146908bb7 = sub_1459a95c0();
        *(uint64_u *)&g_146908c13 = sub_1459a95c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a95c0(void)
{
    return sub_1459a95d0();
}

uint64_t sub_1459a95d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146908a78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146908a78)), ((uint64_t)(sub_1426a0f20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9620(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469082f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469082f8)), ((uint64_t)(sub_1426a1780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426a1790)), ((uint64_t)(sub_1426a17c0)), ((uint64_t)(sub_141fc3d20)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(192), (uint64_t)(sub_141fc3d20));
        local_20 = 0;
        sub_1459a96b0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459a96b0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1426a17d0;
    return;
}

uint64_t sub_1459a96c0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146901ef0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146901ef0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426a1c70)), ((uint64_t)(sub_145a8d3a0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146901e16 = sub_1459a9770();
        *(uint64_u *)&g_146901e72 = sub_1459a9780();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459a9790(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9770(void)
{
    return sub_1459a97a0();
}

uint64_t sub_1459a9780(void)
{
    return sub_1459a97f0();
}

void sub_1459a9790(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1426a1ca0;
    return;
}

uint64_t sub_1459a97a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146901d90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146901d90)), ((uint64_t)(sub_1426a1ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426a1cf0)), ((uint64_t)(sub_1426a1d20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a97f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146901d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146901d00)), ((uint64_t)(sub_1426a1d40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426a1d50)), ((uint64_t)(sub_1426a1d80)), ((uint64_t)(sub_14237fcc0)));
        *(uint64_u *)&g_146901c17 = sub_140435740();
        *(uint64_u *)&g_146901c73 = sub_1410dbcc0();
    }
    return (uint64_t)v1;
}
