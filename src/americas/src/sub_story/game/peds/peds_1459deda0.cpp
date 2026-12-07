#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459deda0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_1423ce130.h"
#include "americas/src/sub_story/game/animation/animation_1423ce160.h"
#include "americas/src/sub_story/game/animation/animation_1423ce1a0.h"
#include "americas/src/sub_story/game/system/system_1423ce1b0.h"
#include "americas/src/sub_story/game/system/system_1423ce210.h"
#include "americas/src/sub_story/game/system/system_1423ce290.h"
#include "americas/src/sub_story/game/network/network_143e50890.h"
#include "americas/src/sub_story/game/network/network_143e508e0.h"
#include "americas/src/sub_story/game/network/network_143e509a0.h"
#include "americas/src/sub_story/game/network/network_143e509b0.h"
#include "americas/src/sub_story/game/network/network_143e50ae0.h"
#include "americas/src/sub_story/game/network/network_143e50af0.h"
#include "americas/src/sub_story/game/network/network_143e50b30.h"
#include "americas/src/sub_story/game/network/network_143e50b60.h"
#include "americas/src/sub_story/game/network/network_143e50b80.h"
#include "americas/src/sub_story/game/network/network_143e50b90.h"
#include "americas/src/sub_story/game/network/network_143e50bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145903930.h"
#include "americas/src/sub_story/game/stats/stats_145aab670.h"

uint64_t sub_1459deda0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c67f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c67f48)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50890)), ((uint64_t)(sub_145aab670)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c67ecf = sub_1459dee10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459dee20());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dee10(void)
{
    return sub_1459dee30();
}

uint64_t sub_1459dee20(void)
{
    return sub_1459def60();
}

uint64_t sub_1459dee30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c67e50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c67e50)), ((uint64_t)(sub_143e509a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e509b0)), ((uint64_t)(sub_143e509e0)), ((uint64_t)(sub_143e509f0)));
        *(uint64_u *)&g_146c67dd3 = sub_1459dee90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dee90(void)
{
    return sub_1459deea0();
}

uint64_t sub_1459deea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c67af8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c67af8)), ((uint64_t)(sub_143e50ae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50af0)), ((uint64_t)(sub_143e50b30)), ((uint64_t)(sub_143e50b60)));
        *(uint64_u *)&g_146c67a79 = sub_1459def00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459def00(void)
{
    return sub_1459def10();
}

uint64_t sub_1459def10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c67920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c67920)), ((uint64_t)(sub_143e50b80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50b90)), ((uint64_t)(sub_143e50bc0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459def60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688ab78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688ab78)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce130)), ((uint64_t)(sub_1423ce160)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14688a9cd = sub_1459044d0();
        *(uint64_u *)&g_14688aa69 = sub_1459defd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459defd0(void)
{
    return sub_1459defe0();
}

uint64_t sub_1459defe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688a920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688a920)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce1b0)), ((uint64_t)(sub_1423ce210)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14688a858 = sub_1459044d0();
    }
    return (uint64_t)v1;
}
