#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e7d890.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/audio/audio_141a755a0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/audio/audio_1458acbe0.h"

uint64_t sub_145e7d890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9230));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9230)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448b7e30)), ((uint64_t)(sub_1448b7e60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d9cb68 = sub_1458accf0();
        *(uint64_u *)&g_146d9cbf0 = sub_141a755a0();
        *(uint64_u *)&g_146d9cc4c = sub_141a755a0();
        *(uint64_u *)&g_146d9cca8 = sub_141a755a0();
        *(uint64_u *)&g_146d9cd04 = sub_1458accf0();
        *(uint64_u *)&g_146d9cd60 = sub_1458accf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145e7d940(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_146d9cd98)));
}
