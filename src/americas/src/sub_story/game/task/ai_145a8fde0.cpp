#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a8fde0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/weapons/weapons_1446029d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144602a20.h"
#include "americas/src/sub_story/game/weapons/weapons_144602a40.h"
#include "americas/src/sub_story/game/renderer/renderer_144614fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144615020.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145888a40.h"
#include "americas/src/sub_story/game/network/network_1459a1130.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4e350.h"
#include "americas/src/sub_story/game/weapons/weapons_145e68aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145f27ec0.h"

uint64_t sub_145a8fde0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5cc90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5cc90)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446029d0)), ((uint64_t)(sub_145a4e350)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5cc13 = sub_145888a40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a8fe50());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8fe50(void)
{
    return sub_145a8fe60();
}

uint64_t sub_145a8fe60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5cb98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5cb98)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144602a40)), ((uint64_t)(sub_145e68aa0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5c94f = sub_140435740();
        *(uint64_u *)&g_146d5c9ab = sub_145888a40();
        *(uint64_u *)&g_146d5ca07 = sub_145888a40();
        *(uint64_u *)&g_146d5ca63 = sub_140435740();
        *(uint64_u *)&g_146d5cabf = sub_145888a40();
        *(uint64_u *)&g_146d5cb5b = sub_145a8ff10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a11a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8ff10(void)
{
    return sub_145a8ff20();
}

uint64_t sub_145a8ff20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4c600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4c600)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144614fe0)), ((uint64_t)(sub_145f27ec0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d4c57f = sub_145a8ff90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8ff90(void)
{
    return sub_145a8ffa0();
}

uint64_t sub_145a8ffa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4c510));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4c510)), ((uint64_t)(sub_144615020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}
