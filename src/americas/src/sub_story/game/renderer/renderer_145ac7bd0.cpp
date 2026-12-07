#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7bd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/physics/physics_142f138d0.h"
#include "americas/src/sub_story/game/network/network_142f13d90.h"
#include "americas/src/sub_story/game/network/network_145817900.h"
#include "americas/src/sub_story/game/network/network_1458923c0.h"
#include "americas/src/sub_story/game/audio/audio_145d21320.h"

uint64_t sub_145ac7bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a62470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a62470)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d21320)), ((uint64_t)(sub_142f138d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a62437 = sub_145ac7c40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458923c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac7c40(void)
{
    return sub_145ac7c50();
}

uint64_t sub_145ac7c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a61da0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a61da0)), ((uint64_t)(sub_142f13d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
