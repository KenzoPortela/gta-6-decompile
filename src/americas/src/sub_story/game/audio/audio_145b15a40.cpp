#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b15a40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_142beae00.h"
#include "americas/src/sub_story/game/network/network_142beaee0.h"
#include "americas/src/sub_story/game/network/network_142beb0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec920.h"

uint64_t sub_145b15a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c9008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c9008)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142beae00)), ((uint64_t)(sub_142beae30)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469c8f8f = sub_145b15ab0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ec990());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b15ab0(void)
{
    return sub_145b15ac0();
}

uint64_t sub_145b15ac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c8dc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c8dc8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142beb0f0)), ((uint64_t)(sub_142beb120)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469c8d89 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ec9a0());
    }
    return (uint64_t)v1;
}
