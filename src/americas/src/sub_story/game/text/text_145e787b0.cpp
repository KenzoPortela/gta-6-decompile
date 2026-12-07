#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e787b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cdf70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cdfe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4a10.h"

uint64_t sub_145e787b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6b60)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448ce0e0)), ((uint64_t)(sub_1448ce110)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d8a83b = sub_1458e4a10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145e78820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6c28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6c28)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448cdf70)), ((uint64_t)(sub_1448cdfb0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145e78880(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146d8a878)));
}
