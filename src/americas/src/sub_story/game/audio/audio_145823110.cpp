#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145823110.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/stats/stats_141aac5e0.h"
#include "americas/src/sub_story/game/task/ai_142646dc0.h"
#include "americas/src/sub_story/game/network/network_144986250.h"
#include "americas/src/sub_story/game/network/network_144986260.h"
#include "americas/src/sub_story/game/network/network_144986290.h"
#include "americas/src/sub_story/game/network/network_1449862a0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818690.h"
#include "americas/src/sub_story/game/audio/audio_14597a1b0.h"
#include "americas/src/sub_story/game/network/network_145ac47a0.h"

uint64_t sub_145823110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc4270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc4270)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ac47a0)), ((uint64_t)(sub_142646dc0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468d88c4 = sub_145823180();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145823180(void)
{
    return sub_145823190();
}

uint64_t sub_145823190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc17e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc17e8)), ((uint64_t)(sub_144986250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144986260)), ((uint64_t)(sub_144986290)), ((uint64_t)(sub_1449862a0)));
        *(uint64_u *)&g_146dc0fb1 = sub_14597a1b0();
        *(uint64_u *)&g_146dc100d = sub_14597a1b0();
        *(uint64_u *)&g_146dc145d = sub_141aac5e0();
        *(uint64_u *)&g_146dc14f9 = sub_141aac5e0();
        *(uint64_u *)&g_146dc1595 = sub_141aac5e0();
        *(uint64_u *)&g_146dc1631 = sub_141aac5e0();
        *(uint64_u *)&g_146dc16cd = sub_141aac5e0();
        *(uint64_u *)&g_146dc1769 = sub_141aac5e0();
        sub_141293be0(&g_146dc0ebd, 0x864cfe15);
    }
    return (uint64_t)v1;
}
