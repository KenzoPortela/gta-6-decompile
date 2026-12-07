#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e2490.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d780.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/peds/peds_1427d27f0.h"
#include "americas/src/sub_story/game/peds/peds_1427d2800.h"
#include "americas/src/sub_story/game/peds/peds_1427d2830.h"
#include "americas/src/sub_story/game/peds/peds_1427d2840.h"
#include "americas/src/sub_story/game/peds/peds_1427d4480.h"

uint64_t sub_1459e2490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691ac40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691ac40)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14150e4b0)), ((uint64_t)(sub_1427d2cc0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459e24f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e24f0(void)
{
    return sub_1459e2500();
}

uint64_t sub_1459e2500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691aad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691aad0)), ((uint64_t)(sub_14128d770)));
        *(uint64_u *)&g_14691aa91 = sub_1459e2550();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459e2560());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2550(void)
{
    return sub_1459e2600();
}

uint64_t sub_1459e2560(void)
{
    return sub_1459e2570();
}

uint64_t sub_1459e2570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691aba8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691aba8)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459e25b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e25b0(void)
{
    return sub_1459e25c0();
}

uint64_t sub_1459e25c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691a828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691a828)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e2600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691ae18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691ae18)), ((uint64_t)(sub_1427d27f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427d2800)), ((uint64_t)(sub_1427d2830)), ((uint64_t)(sub_1427d2840)));
    }
    return (uint64_t)v1;
}
