#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b6a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/stats/stats_141aac5e0.h"
#include "americas/src/sub_story/game/task/ai_142646d90.h"
#include "americas/src/sub_story/game/network/network_144986530.h"
#include "americas/src/sub_story/game/network/network_144986540.h"
#include "americas/src/sub_story/game/network/network_144986570.h"
#include "americas/src/sub_story/game/network/network_144986580.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818660.h"
#include "americas/src/sub_story/game/network/network_145a52d20.h"

uint64_t sub_145b3b6a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc4210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc4210)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a52d20)), ((uint64_t)(sub_142646d90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468d89e7 = sub_145b3b710();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b3b710(void)
{
    return sub_145b3b720();
}

uint64_t sub_145b3b720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc0908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc0908)), ((uint64_t)(sub_144986530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144986540)), ((uint64_t)(sub_144986570)), ((uint64_t)(sub_144986580)));
        *(uint64_u *)&g_146dc0751 = sub_141aac5e0();
        *(uint64_u *)&g_146dc07ed = sub_141aac5e0();
        *(uint64_u *)&g_146dc0889 = sub_141aac5e0();
        sub_141293be0(&g_146dc06e5, 0xe0d61cdc);
        sub_141293be0(&g_146dc070d, 0x67b52a94);
    }
    return (uint64_t)v1;
}
