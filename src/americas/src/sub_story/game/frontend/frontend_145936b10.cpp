#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145936b10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/scene/scene_141dd15e0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/streaming/streaming_142989b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eab20.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eab50.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eab60.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eac00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb410.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb420.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb510.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb520.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb560.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb580.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ca00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3bd0.h"

uint64_t sub_145936b10(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6560));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab6560)), ((uint64_t)(sub_145ed3bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430eab20)), ((uint64_t)(sub_1430eab50)), ((uint64_t)(sub_1430eab60)));
        *(uint64_u *)&g_146ab64e3 = sub_145936bb0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145936bc0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145936bb0(void)
{
    return sub_145936bd0();
}

void sub_145936bc0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141dd15e0;
    return;
}

uint64_t sub_145936bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab6498)), ((uint64_t)(sub_1430eb120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430eb130)), ((uint64_t)(sub_1430eb160)), ((uint64_t)(sub_1430eb170)));
        *(uint64_u *)&g_146ab641d = sub_145936c30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145936c30(void)
{
    return sub_145936c40();
}

uint64_t sub_145936c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab63a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab63a8)), ((uint64_t)(sub_1430eb200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430eb210)), ((uint64_t)(sub_1430eb250)), ((uint64_t)(sub_1430eb270)));
        *(uint64_u *)&g_146ab6311 = sub_145936cb0();
        *(uint64_u *)&g_146ab636d = sub_145936cc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145936cb0(void)
{
    return sub_145936d90();
}

uint64_t sub_145936cc0(void)
{
    return sub_145936cd0();
}

uint64_t sub_145936cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab62c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab62c8)), ((uint64_t)(sub_1430eb280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430eb290)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ab628b = sub_145936d30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145936d30(void)
{
    return sub_145936d40();
}

uint64_t sub_145936d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab6218)), ((uint64_t)(sub_1430eb2a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430eb290)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145936d90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab5fa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab5fa8)), ((uint64_t)(sub_1430eb2b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430eb2c0)), ((uint64_t)(sub_1430eb250)), ((uint64_t)(sub_1430eb270)));
        *(uint64_u *)&g_146ab5c49 = sub_145936e10();
        *(uint64_u *)&g_146ab5d1c = sub_145936ea0();
        *(uint64_u *)&g_146ab5dfc = sub_145936eb0();
        *(uint64_u *)&g_146ab5e98 = sub_14588cb10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145936e10(void)
{
    return sub_145936e20();
}

uint64_t sub_145936e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab5bb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab5bb8)), ((uint64_t)(sub_1430eb300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142989bf0)), ((uint64_t)(sub_142989c30)), ((uint64_t)(sub_1430eb310)));
        *(uint64_u *)&g_146ab5987 = sub_145936ea0();
        *(uint64_u *)&g_146ab5a5a = sub_145936ea0();
        *(uint64_u *)&g_146ab5b3a = sub_145936eb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145936ea0(void)
{
    return sub_145936ec0();
}

uint64_t sub_145936eb0(void)
{
    return sub_145936f20();
}

uint64_t sub_145936ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab5760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab5760)), ((uint64_t)(sub_1430eb510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430eb520)), ((uint64_t)(sub_1430eb560)), ((uint64_t)(sub_1430eb580)));
        *(uint64_u *)&g_146ab56a5 = sub_14588cb10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145936f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab58e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab58e0)), ((uint64_t)(sub_1430eb410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cc20)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1430eb420)));
        *(uint64_u *)&g_146ab57f4 = sub_145936ea0();
    }
    return (uint64_t)v1;
}
