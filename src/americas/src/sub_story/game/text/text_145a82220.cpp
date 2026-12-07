#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a82220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/script/script_1436454c0.h"
#include "americas/src/sub_story/game/script/script_143645540.h"
#include "americas/src/sub_story/game/script/script_143645590.h"
#include "americas/src/sub_story/game/script/script_1436455a0.h"
#include "americas/src/sub_story/game/script/script_1436455d0.h"
#include "americas/src/sub_story/game/script/script_1436455e0.h"
#include "americas/src/sub_story/game/script/script_1436455f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_14583c140.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e810.h"

uint64_t sub_145a82220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6d670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6d670)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436454c0)), ((uint64_t)(sub_145a2e810)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6d637 = sub_145a82290();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a82290(void)
{
    return sub_145a822a0();
}

uint64_t sub_145a822a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6d5e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6d5e8)), ((uint64_t)(sub_143645590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436455a0)), ((uint64_t)(sub_1436455d0)), ((uint64_t)(sub_1436455e0)));
        *(uint64_u *)&g_146b6d4db = sub_14583c140();
        *(uint64_u *)&g_146b6d56e = sub_145a82310();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a82310(void)
{
    return sub_145a82320();
}

uint64_t sub_145a82320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6d488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6d488)), ((uint64_t)(sub_1436455f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
