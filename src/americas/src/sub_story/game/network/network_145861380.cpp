#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145861380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143132440.h"
#include "americas/src/sub_story/game/network/network_144ca47e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca48a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145861470.h"
#include "americas/src/sub_story/game/network/network_145915860.h"

uint64_t sub_145861380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dec890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dec890)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca47e0)), ((uint64_t)(sub_144ca4830)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dec853 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458613f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458613f0(void)
{
    return sub_145861400();
}

uint64_t sub_145861400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dec808));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dec808)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca49a0)), ((uint64_t)(sub_145915860)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146dec79d = sub_145861480();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145861470());
    }
    return (uint64_t)v1;
}
