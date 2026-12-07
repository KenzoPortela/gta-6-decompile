#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4210.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_144351750.h"
#include "americas/src/sub_story/game/network/network_1443517d0.h"
#include "americas/src/sub_story/game/network/network_1443517f0.h"
#include "americas/src/sub_story/game/network/network_144351820.h"
#include "americas/src/sub_story/game/network/network_145812360.h"
#include "americas/src/sub_story/game/audio/audio_1458bce20.h"
#include "americas/src/sub_story/game/network/network_145e0d4f0.h"

uint64_t sub_145ad4210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbf398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbf398)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145812360)), ((uint64_t)(sub_144351750)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad4270());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad4270(void)
{
    return sub_145ad4280();
}

uint64_t sub_145ad4280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dbf378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dbf378)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e0d4f0)), ((uint64_t)(sub_1443517f0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bce20());
    }
    return (uint64_t)v1;
}
