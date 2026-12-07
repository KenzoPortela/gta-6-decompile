#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d110.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143604d30.h"
#include "americas/src/sub_story/game/renderer/renderer_143605370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143605380.h"
#include "americas/src/sub_story/game/renderer/renderer_1436053b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca8e0.h"
#include "americas/src/sub_story/game/physics/physics_14582de10.h"
#include "americas/src/sub_story/game/physics/physics_1459ff030.h"
#include "americas/src/sub_story/game/frontend/frontend_145d653d0.h"

uint64_t sub_145b1d110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5ef28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5ef28)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d653d0)), ((uint64_t)(sub_143604d30)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b5eeaf = sub_145b1d180();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1d180(void)
{
    return sub_145b1d190();
}

uint64_t sub_145b1d190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5ed98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5ed98)), ((uint64_t)(sub_143605370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143605380)), ((uint64_t)(sub_1457ca8e0)), ((uint64_t)(sub_1436053b0)));
        *(uint64_u *)&g_146b5eca1 = sub_1459ff130();
        *(uint64_u *)&g_146b5ecfd = sub_14582de10();
        *(uint64_u *)&g_146b5ed59 = sub_140435740();
    }
    return (uint64_t)v1;
}
