#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3ab30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1427faf60.h"
#include "americas/src/sub_story/game/peds/peds_1427faf90.h"
#include "americas/src/sub_story/game/animation/animation_142baedf0.h"
#include "americas/src/sub_story/game/animation/animation_142baee70.h"
#include "americas/src/sub_story/game/animation/animation_142baef70.h"
#include "americas/src/sub_story/game/animation/animation_142baef80.h"
#include "americas/src/sub_story/game/animation/animation_142baef90.h"
#include "americas/src/sub_story/game/animation/animation_142baefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d72c0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7480.h"
#include "americas/src/sub_story/game/network/network_1459bbcb0.h"
#include "americas/src/sub_story/game/animation/animation_145b27f50.h"

uint64_t sub_145a3ab30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c3580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c3580)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142baedf0)), ((uint64_t)(sub_145b27f50)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469c3503 = sub_145a3ab90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3ab90(void)
{
    return sub_145a3aba0();
}

uint64_t sub_145a3aba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c3488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c3488)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142baee70)), ((uint64_t)(sub_1459bbcb0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469c3351 = sub_145a3ac00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3ac00(void)
{
    return sub_145a3ac10();
}

uint64_t sub_145a3ac10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c3300));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c3300)), ((uint64_t)(sub_142baef70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427faf60)), ((uint64_t)(sub_1427faf90)), ((uint64_t)(sub_142baef80)));
        *(uint64_u *)&g_1469c3255 = sub_145a3ac70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3ac70(void)
{
    return sub_145a3ac80();
}

uint64_t sub_145a3ac80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c31e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c31e8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142baef90)), ((uint64_t)(sub_142baefc0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
