#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a1a920.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419975d0.h"
#include "americas/src/sub_story/game/stats/stats_141fb30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd03c0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/frontend/frontend_142353860.h"
#include "americas/src/sub_story/game/frontend/frontend_1423538a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5390.h"
#include "americas/src/sub_story/game/peds/peds_14281efa0.h"
#include "americas/src/sub_story/game/peds/peds_14281efb0.h"
#include "americas/src/sub_story/game/peds/peds_14281efe0.h"
#include "americas/src/sub_story/game/peds/peds_14281eff0.h"
#include "americas/src/sub_story/game/peds/peds_14281f230.h"
#include "americas/src/sub_story/game/peds/peds_14281f240.h"
#include "americas/src/sub_story/game/peds/peds_14281f270.h"
#include "americas/src/sub_story/game/peds/peds_14281f280.h"
#include "americas/src/sub_story/game/peds/peds_14281f310.h"
#include "americas/src/sub_story/game/peds/peds_14281f320.h"
#include "americas/src/sub_story/game/peds/peds_14281f380.h"
#include "americas/src/sub_story/game/peds/peds_14281f390.h"
#include "americas/src/sub_story/game/peds/peds_14281f3c0.h"
#include "americas/src/sub_story/game/peds/peds_14281f3d0.h"
#include "americas/src/sub_story/game/peds/peds_14281f420.h"
#include "americas/src/sub_story/game/peds/peds_14281f430.h"
#include "americas/src/sub_story/game/peds/peds_14281f460.h"
#include "americas/src/sub_story/game/peds/peds_14281f470.h"
#include "americas/src/sub_story/game/peds/peds_14281f930.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/frontend/frontend_145807d40.h"
#include "americas/src/sub_story/game/network/network_145893ae0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8300.h"
#include "americas/src/sub_story/game/physics/physics_145ebd080.h"

uint64_t sub_145a1a920(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691c1a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691c1a0)), ((uint64_t)(sub_145ebd080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5390)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_14281f930)));
        *(uint64_u *)&g_14691c0c9 = sub_145a1a9d0();
        *(uint64_u *)&g_14691c165 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1a9d0(void)
{
    return sub_145a1a9e0();
}

uint64_t sub_145a1a9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691d430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691d430)), ((uint64_t)(sub_14281efa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281efb0)), ((uint64_t)(sub_145893ae0)), ((uint64_t)(sub_14281efe0)));
        *(uint64_u *)&g_14691cccb = sub_145a1aa70();
        *(uint64_u *)&g_14691cd27 = sub_145a1aa70();
        *(uint64_u *)&g_14691cd83 = sub_145a1aa80();
        *(uint64_u *)&g_14691d396 = sub_140435740();
        *(uint64_u *)&g_14691d3f2 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1aa70(void)
{
    return sub_145a1aa90();
}

uint64_t sub_145a1aa80(void)
{
    return sub_145a1ab60();
}

uint64_t sub_145a1aa90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691c450));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691c450)), ((uint64_t)(sub_14281f3c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_14281f3d0)));
        *(uint64_u *)&g_14691c3d3 = sub_145a1aaf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1aaf0(void)
{
    return sub_145a1ab00();
}

uint64_t sub_145a1ab00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691c388));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691c388)), ((uint64_t)(sub_14281f420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f430)), ((uint64_t)(sub_145807d40)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_14691c323 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1ab60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691cb20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691cb20)), ((uint64_t)(sub_14281f1b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142353860)), ((uint64_t)(sub_1423538a0)), ((uint64_t)(sub_14281f1c0)));
        *(uint64_u *)&g_14691ca05 = sub_145a1abd0();
        *(uint64_u *)&g_14691caa5 = sub_145a1abe0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1abd0(void)
{
    return sub_145a1ac50();
}

uint64_t sub_145a1abe0(void)
{
    return sub_145a1abf0();
}

uint64_t sub_145a1abf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691c988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691c988)), ((uint64_t)(sub_14281f230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f240)), ((uint64_t)(sub_141fd03c0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_14691c8ee = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1ac50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691c820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691c820)), ((uint64_t)(sub_14281f270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_145ea8300)), ((uint64_t)(sub_14281f280)));
        *(uint64_u *)&g_14691c709 = sub_145a1acc0();
        *(uint64_u *)&g_14691c7a5 = sub_145a1acd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1acc0(void)
{
    return sub_145a1ad40();
}

uint64_t sub_145a1acd0(void)
{
    return sub_145a1ace0();
}

uint64_t sub_145a1ace0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691c6b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691c6b8)), ((uint64_t)(sub_14281f310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f320)), ((uint64_t)(sub_14281f350)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_14691c652 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1ad40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691c5c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691c5c0)), ((uint64_t)(sub_14281f380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f390)), ((uint64_t)(sub_1419975d0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_14691c4d6 = sub_140435740();
        *(uint64_u *)&g_14691c55e = sub_145a1adb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1adb0(void)
{
    return sub_145a1adc0();
}

uint64_t sub_145a1adc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691c2b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691c2b0)), ((uint64_t)(sub_14281f460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f470)), ((uint64_t)(sub_141fb30d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
