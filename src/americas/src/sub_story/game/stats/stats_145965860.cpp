#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145965860.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/system/system_143618060.h"
#include "americas/src/sub_story/game/stats/stats_145965ec0.h"

uint64_t sub_145965860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b63f40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b63f40)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143618060)), ((uint64_t)(sub_143618090)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b63f02 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459658d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459658d0(void)
{
    return sub_1459658e0();
}

uint64_t sub_1459658e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b63e40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b63e40)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436186b0)), ((uint64_t)(sub_1436186e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b63d69 = sub_1459659e0();
        *(uint64_u *)&g_146b63dc5 = sub_145965960();
        sub_141293be0(&g_146b63cfd, 0xbcf4d8fd);
    }
    return (uint64_t)v1;
}

uint64_t sub_145965960(void)
{
    return sub_145965970();
}

uint64_t sub_145965970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b63c78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b63c78)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436186f0)), ((uint64_t)(sub_143618740)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b63bff = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459659e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459659e0(void)
{
    return sub_1459659f0();
}

uint64_t sub_1459659f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b63ba0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b63ba0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143618840)), ((uint64_t)(sub_143618870)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b6395a = sub_145965a90();
        *(uint64_u *)&g_146b639b6 = sub_145965aa0();
        *(uint64_u *)&g_146b63a12 = sub_145965bf0();
        *(uint64_u *)&g_146b63a6e = sub_145965ab0();
        *(uint64_u *)&g_146b63b0a = sub_145965ac0();
        *(uint64_u *)&g_146b63b66 = sub_145965ad0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145965a90(void)
{
    return sub_145965c70();
}

uint64_t sub_145965aa0(void)
{
    return sub_145965b80();
}

uint64_t sub_145965ab0(void)
{
    return sub_145965ce0();
}

uint64_t sub_145965ac0(void)
{
    return sub_145965ae0();
}

uint64_t sub_145965ad0(void)
{
    return sub_145965b30();
}

uint64_t sub_145965ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b63808));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b63808)), ((uint64_t)(sub_1436188f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143618900)), ((uint64_t)(sub_143618930)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145965b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b638c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b638c8)), ((uint64_t)(sub_143618880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143618890)), ((uint64_t)(sub_1436188c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145965b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b634a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b634a8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436189d0)), ((uint64_t)(sub_143618a30)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b63427 = sub_145965c00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145965bf0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145965bf0(void)
{
    return sub_145965db0();
}

uint64_t sub_145965c00(void)
{
    return sub_145965c10();
}

uint64_t sub_145965c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b633b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b633b8)), ((uint64_t)(sub_143618c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_143618c40)));
        *(uint64_u *)&g_146b6333b = sub_145965ec0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145965c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b62c80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b62c80)), ((uint64_t)(sub_143618c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143618ca0)), ((uint64_t)(sub_143618cd0)), ((uint64_t)(sub_143618ce0)));
        *(uint64_u *)&g_146b62c05 = sub_145965ec0();
        sub_141293be0(&g_146b62b95, 0xac82ad6b);
    }
    return (uint64_t)v1;
}

uint64_t sub_145965ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b636c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b636c0)), ((uint64_t)(sub_143618940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143618950)), ((uint64_t)(sub_143618980)), ((uint64_t)(sub_142e80de0)));
        *(uint64_u *)&g_146b63641 = sub_145965d50();
        sub_141293be0(&g_146b63581, 0x81d2d8be);
    }
    return (uint64_t)v1;
}

uint64_t sub_145965d50(void)
{
    return sub_145965d60();
}

uint64_t sub_145965d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b63520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b63520)), ((uint64_t)(sub_1436189c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145965db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b63298));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b63298)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143618c50)), ((uint64_t)(sub_143618c80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b62ef1 = sub_145965ec0();
        *(uint64_u *)&g_146b62fe1 = sub_145965ec0();
        *(uint64_u *)&g_146b63129 = sub_145965ec0();
        *(uint64_u *)&g_146b63219 = sub_145965ec0();
        sub_141293be0(&g_146b62d69, 0x9746f072);
        sub_141293be0(&g_146b62de1, 0x9746f072);
        sub_141293be0(&g_146b62e31, 0x9746f072);
        sub_141293be0(&g_146b62e81, 0xda8f5f53);
        sub_141293be0(&g_146b62f71, 0x4c633d07);
        sub_141293be0(&g_146b63061, 0xfa84c3fc);
        sub_141293be0(&g_146b631a9, 0x5d40b28d);
    }
    return (uint64_t)v1;
}
