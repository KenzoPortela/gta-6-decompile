#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b14390.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/stats/stats_141aac5e0.h"
#include "americas/src/sub_story/game/task/ai_142646d70.h"
#include "americas/src/sub_story/game/network/network_1449862b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1449862c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1449862f0.h"
#include "americas/src/sub_story/game/network/network_144986300.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818640.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a910.h"

uint64_t sub_145b14390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc4250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc4250)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a2a910)), ((uint64_t)(sub_142646d70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468d8aa9 = sub_145b14400();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b14400(void)
{
    return sub_145b14410();
}

uint64_t sub_145b14410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc0e40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc0e40)), ((uint64_t)(sub_1449862b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449862c0)), ((uint64_t)(sub_1449862f0)), ((uint64_t)(sub_144986300)));
        *(uint64_u *)&g_146dc0d29 = sub_141aac5e0();
        *(uint64_u *)&g_146dc0dc5 = sub_141aac5e0();
    }
    return (uint64_t)v1;
}
