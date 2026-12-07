#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b35820.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/stats/stats_141aac5e0.h"
#include "americas/src/sub_story/game/task/ai_142646db0.h"
#include "americas/src/sub_story/game/network/network_144986090.h"
#include "americas/src/sub_story/game/network/network_1449860a0.h"
#include "americas/src/sub_story/game/network/network_1449860d0.h"
#include "americas/src/sub_story/game/network/network_1449860e0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818680.h"
#include "americas/src/sub_story/game/renderer/renderer_145a481d0.h"

uint64_t sub_145b35820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc4290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc4290)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a481d0)), ((uint64_t)(sub_142646db0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468d8925 = sub_145b35890();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b35890(void)
{
    return sub_145b358a0();
}

uint64_t sub_145b358a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc1c08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc1c08)), ((uint64_t)(sub_144986090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1449860a0)), ((uint64_t)(sub_1449860d0)), ((uint64_t)(sub_1449860e0)));
        *(uint64_u *)&g_146dc191f = sub_141aac5e0();
        *(uint64_u *)&g_146dc19bb = sub_141aac5e0();
        *(uint64_u *)&g_146dc1a57 = sub_141aac5e0();
        *(uint64_u *)&g_146dc1af3 = sub_141aac5e0();
        *(uint64_u *)&g_146dc1b8f = sub_141aac5e0();
    }
    return (uint64_t)v1;
}
