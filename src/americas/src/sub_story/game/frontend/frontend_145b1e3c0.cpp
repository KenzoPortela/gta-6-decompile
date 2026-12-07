#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e3c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/network/network_1411913c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acadc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142128250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cde10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cde90.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145b2a890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b5c3b0.h"

uint64_t sub_145b1e3c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6cb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6cb0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448cde10)), ((uint64_t)(sub_145b2a890)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d8aad7 = sub_145b1e430();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1e430(void)
{
    return sub_145b1e440();
}

uint64_t sub_145b1e440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd6c70)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448cde90)), ((uint64_t)(sub_145b5c3b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d8a98d = sub_140d859a0();
        *(uint64_u *)&g_146d8a9e9 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}
