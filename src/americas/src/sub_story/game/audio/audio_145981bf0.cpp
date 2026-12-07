#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145981bf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174b0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/scene/scene_141580e40.h"
#include "americas/src/sub_story/game/stats/stats_141ab2380.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4570.h"
#include "americas/src/sub_story/game/renderer/renderer_14281e820.h"
#include "americas/src/sub_story/game/task/ai_142cbc610.h"
#include "americas/src/sub_story/game/task/ai_142cbc640.h"
#include "americas/src/sub_story/game/task/ai_142cbc650.h"
#include "americas/src/sub_story/game/task/ai_142cbc810.h"
#include "americas/src/sub_story/game/scene/scene_14591f3f0.h"
#include "americas/src/sub_story/game/task/ai_145ec6350.h"

uint64_t sub_145981bf0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a060d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a060d0)), ((uint64_t)(sub_145ec6350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbc610)), ((uint64_t)(sub_142cbc640)), ((uint64_t)(sub_142cbc650)));
        *(uint64_u *)&g_146a05f89 = sub_145981ca0();
        *(uint64_u *)&g_146a06051 = sub_145981cb0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145981cc0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145981ca0(void)
{
    return sub_145981d90();
}

uint64_t sub_145981cb0(void)
{
    return sub_145981cd0();
}

void sub_145981cc0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14591f3f0;
    return;
}

uint64_t sub_145981cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a05f00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a05f00)), ((uint64_t)(sub_142cbc770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbc780)), ((uint64_t)(sub_141ab2380)), ((uint64_t)(sub_1422a4570)));
        *(uint64_u *)&g_146a05e84 = sub_145981d30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145981d30(void)
{
    return sub_145981d40();
}

uint64_t sub_145981d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a05cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a05cf0)), ((uint64_t)(sub_142cbc7b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281e820)), ((uint64_t)(sub_1411174b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145981d90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a05be0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a05be0)), ((uint64_t)(sub_142cbc7c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbc7d0)), ((uint64_t)(sub_141580e40)), ((uint64_t)(sub_142cbc800)));
        *(uint64_u *)&g_146a05896 = sub_140435740();
        *(uint64_u *)&g_146a058f2 = sub_140435740();
        *(uint64_u *)&g_146a0594e = sub_145981e30();
        *(uint64_u *)&g_146a059aa = sub_145981e30();
        *(uint64_u *)&g_146a05a06 = sub_145981e30();
        *(uint64_u *)&g_146a05a62 = sub_145981e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145981e30(void)
{
    return sub_145981e40();
}

uint64_t sub_145981e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a057d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a057d0)), ((uint64_t)(sub_142cbc810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
