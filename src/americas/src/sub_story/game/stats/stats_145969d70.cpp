#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145969d70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/network/network_14256ccf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142882e90.h"
#include "americas/src/sub_story/game/streaming/streaming_142882ed0.h"
#include "americas/src/sub_story/game/peds/peds_142882ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_142885860.h"
#include "americas/src/sub_story/game/streaming/streaming_142885870.h"
#include "americas/src/sub_story/game/streaming/streaming_142885a20.h"
#include "americas/src/sub_story/game/streaming/streaming_142885a30.h"
#include "americas/src/sub_story/game/streaming/streaming_142885a40.h"
#include "americas/src/sub_story/game/streaming/streaming_142885a70.h"
#include "americas/src/sub_story/game/streaming/streaming_142885a80.h"
#include "americas/src/sub_story/game/streaming/streaming_142885b00.h"
#include "americas/src/sub_story/game/streaming/streaming_142885b70.h"
#include "americas/src/sub_story/game/animation/animation_142bb0180.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/physics/physics_144bb7950.h"
#include "americas/src/sub_story/game/physics/physics_144bb7960.h"
#include "americas/src/sub_story/game/physics/physics_144bb7990.h"
#include "americas/src/sub_story/game/stats/stats_1457d2e20.h"

uint64_t sub_145969d70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146935610));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146935610)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142882e90)), ((uint64_t)(sub_142882ed0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146935593 = sub_145969de0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145969de0(void)
{
    return sub_145969df0();
}

uint64_t sub_145969df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146935500));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146935500)), ((uint64_t)(sub_142885860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142885870)), ((uint64_t)(sub_1428858a0)), ((uint64_t)(sub_1428858b0)));
        *(uint64_u *)&g_1469350dd = sub_145969ea0();
        *(uint64_u *)&g_1469351cd = sub_145969eb0();
        *(uint64_u *)&g_146935295 = sub_145969ec0();
        *(uint64_u *)&g_146935331 = sub_145969e90();
        *(uint64_u *)&g_1469353cd = sub_145969ed0();
        *(uint64_u *)&g_14693547d = sub_145969ee0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145969e90(void)
{
    return sub_145969ef0();
}

uint64_t sub_145969ea0(void)
{
    return sub_14596a070();
}

uint64_t sub_145969eb0(void)
{
    return sub_14596a020();
}

uint64_t sub_145969ec0(void)
{
    return sub_14596a130();
}

uint64_t sub_145969ed0(void)
{
    return sub_14596a220();
}

uint64_t sub_145969ee0(void)
{
    return sub_145969fd0();
}

uint64_t sub_145969ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c56f08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c56f08)), ((uint64_t)(sub_143e248d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e248e0)), ((uint64_t)(sub_143e24930)), ((uint64_t)(sub_143e24970)));
        *(uint64_u *)&g_146c56bad = sub_145969f70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145969f60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145969f60(void)
{
    return sub_145969f80();
}

uint64_t sub_145969f70(void)
{
    return sub_14596a280();
}

uint64_t sub_145969f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c56b50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c56b50)), ((uint64_t)(sub_143e24a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145969fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146935050));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146935050)), ((uint64_t)(sub_142885a20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5690));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd5690)), ((uint64_t)(sub_144bb7950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144bb7960)), ((uint64_t)(sub_144bb7990)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146934c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146934c70)), ((uint64_t)(sub_142885b70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256ccf0)), ((uint64_t)(sub_14256ca10)), ((uint64_t)(sub_1424a2d90)));
        *(uint64_u *)&g_146934b35 = sub_14596a0d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a0d0(void)
{
    return sub_14596a0e0();
}

uint64_t sub_14596a0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c56fa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c56fa8)), ((uint64_t)(sub_143e248c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146934d58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146934d58)), ((uint64_t)(sub_142885a70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142885a80)), ((uint64_t)(sub_142885b00)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146934cc7 = sub_14596a190();
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a190(void)
{
    return sub_14596a1a0();
}

uint64_t sub_14596a1a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be5040));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be5040)), ((uint64_t)(sub_1439cf7a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cf7b0)), ((uint64_t)(sub_1439cf820)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146be4cdf, 0x1d632ba1, 32, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146934f50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146934f50)), ((uint64_t)(sub_142885a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142885a40)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146934db7 = sub_14596a0d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c56a98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c56a98)), ((uint64_t)(sub_143e24a40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e24a50)), ((uint64_t)(sub_143e24a80)), ((uint64_t)(sub_143e24a90)));
        *(uint64_u *)&g_146c566a3 = sub_14596a2e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a2e0(void)
{
    return sub_14596a2f0();
}

uint64_t sub_14596a2f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c565e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c565e8)), ((uint64_t)(sub_143e24c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bb0320)), ((uint64_t)(sub_142bb0360)), ((uint64_t)(sub_143e24c20)));
        *(uint64_u *)&g_146c56567 = sub_1457d2e20();
    }
    return (uint64_t)v1;
}
