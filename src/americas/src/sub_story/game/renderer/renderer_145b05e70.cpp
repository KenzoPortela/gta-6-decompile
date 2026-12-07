#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05e70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/scene/scene_1405736e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/system/system_1408cefe0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_1436819c0.h"
#include "americas/src/sub_story/game/scene/scene_143681a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcf20.h"
#include "americas/src/sub_story/game/audio/audio_145d70de0.h"

uint64_t sub_145b05e70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b73c40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b73c40)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d70de0)), ((uint64_t)(sub_1436819c0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b05ed0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b05ed0(void)
{
    return sub_145b05ee0();
}

uint64_t sub_145b05ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b73bf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b73bf0)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1405736e0)), ((uint64_t)(sub_143681a60)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b73bcd, 0xe4df46d5, 96, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457dcf20());
    }
    return (uint64_t)v1;
}
