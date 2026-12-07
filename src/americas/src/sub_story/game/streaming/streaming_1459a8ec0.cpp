#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8ec0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/script/script_142ae8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3930.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3970.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4000.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4420.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4430.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/network/network_145879d30.h"
#include "americas/src/sub_story/game/weapons/weapons_145929110.h"
#include "americas/src/sub_story/game/frontend/frontend_145ed8110.h"

uint64_t sub_1459a8ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b049e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b049e0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c3930)), ((uint64_t)(sub_145ed8110)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b04861 = sub_145929190();
        *(uint64_u *)&g_146b048fd = sub_1459a8f40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a8f40(void)
{
    return sub_1459a8f50();
}

uint64_t sub_1459a8f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b046e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b046e0)), ((uint64_t)(sub_1432c3ed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c3ee0)), ((uint64_t)(sub_1432c3f10)), ((uint64_t)(sub_1432c3f20)));
        *(uint64_u *)&g_146b0446f = sub_145879d30();
        *(uint64_u *)&g_146b044cb = sub_1459a8fe0();
        *(uint64_u *)&g_146b04527 = sub_1459a8fe0();
        *(uint64_u *)&g_146b04583 = sub_1459a8fe0();
        *(uint64_u *)&g_146b04663 = sub_1459a8ff0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a8fe0(void)
{
    return sub_1459a9000();
}

uint64_t sub_1459a8ff0(void)
{
    return sub_1459a9050();
}

uint64_t sub_1459a9000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b03dd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b03dd0)), ((uint64_t)(sub_1432c4420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c4430)), ((uint64_t)(sub_1432c4460)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a9050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b04278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b04278)), ((uint64_t)(sub_1432c3ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c4000)), ((uint64_t)(sub_1432c4030)), ((uint64_t)(sub_142ae8660)));
        *(uint64_u *)&g_146b041ff = sub_145879d30();
    }
    return (uint64_t)v1;
}
