#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6c740.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e36a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e37a0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/network/network_145ac1650.h"

uint64_t sub_145a6c740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae3a90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae3a90)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e3450)), ((uint64_t)(sub_145ac1650)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146ae38c7 = sub_145a6c7c0();
        *(uint64_u *)&g_146ae3a13 = sub_145a6c7d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c7c0(void)
{
    return sub_145a6c830();
}

uint64_t sub_145a6c7d0(void)
{
    return sub_145a6c7e0();
}

uint64_t sub_145a6c7e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae3678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae3678)), ((uint64_t)(sub_1432e37a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_1427d1380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae3830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae3830)), ((uint64_t)(sub_1432e3720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e3730)), ((uint64_t)(sub_1432e3760)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
