#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a999b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426469e0.h"
#include "americas/src/sub_story/game/task/ai_1426469f0.h"
#include "americas/src/sub_story/game/task/ai_142646a00.h"
#include "americas/src/sub_story/game/task/ai_142646a70.h"
#include "americas/src/sub_story/game/task/ai_142646ad0.h"
#include "americas/src/sub_story/game/task/ai_142646af0.h"
#include "americas/src/sub_story/game/task/ai_142646b00.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458185b0.h"
#include "americas/src/sub_story/game/audio/audio_1458fbb30.h"
#include "americas/src/sub_story/game/audio/audio_1458fbbf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b12220.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_145a999b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d71568));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d71568)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b12220)), ((uint64_t)(sub_1426469e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468da5bb = sub_145a99a20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a99a20(void)
{
    return sub_145a99a30();
}

uint64_t sub_145a99a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468da538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468da538)), ((uint64_t)(sub_1426469f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142646a00)), ((uint64_t)(sub_142646a70)), ((uint64_t)(sub_142646ad0)));
        *(uint64_u *)&g_1468da405 = sub_145a99aa0();
        sub_141293be0(&g_1468da3c1, 0xe4df46d5);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a99aa0(void)
{
    return sub_145a99ab0();
}

uint64_t sub_145a99ab0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468da388));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468da388)), ((uint64_t)(sub_142646af0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_142646b00)));
        *(uint64_u *)&g_1468da2f1 = sub_1458fbb30();
        *(uint64_u *)&g_1468da34d = sub_1458fbbf0();
    }
    return (uint64_t)v1;
}
