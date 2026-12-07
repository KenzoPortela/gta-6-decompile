#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5c9a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/animation/animation_1423cde20.h"
#include "americas/src/sub_story/game/animation/animation_1423cde50.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"

uint64_t sub_145a5c9a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b535e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b535e0)), ((uint64_t)(sub_143557560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cde20)), ((uint64_t)(sub_1423cde50)), ((uint64_t)(sub_143557570)));
        *(uint64_u *)&g_146b53563 = sub_145a5ca00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ca00(void)
{
    return sub_145a5ca10();
}

uint64_t sub_145a5ca10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b53478));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b53478)), ((uint64_t)(sub_143557630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_143557640)));
        *(uint64_u *)&g_146b533fd = sub_145a5ca70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ca70(void)
{
    return sub_145a5ca80();
}

uint64_t sub_145a5ca80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b53380));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b53380)), ((uint64_t)(sub_1435576c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435576d0)), ((uint64_t)(sub_143557700)), ((uint64_t)(sub_14256cb60)));
    }
    return (uint64_t)v1;
}
