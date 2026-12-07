#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac50c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/system/system_1428c4fd0.h"
#include "americas/src/sub_story/game/system/system_1428c5070.h"
#include "americas/src/sub_story/game/system/system_1428c5080.h"
#include "americas/src/sub_story/game/renderer/renderer_1457746f0.h"

uint64_t sub_145ac50c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693c320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693c320)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c4fd0)), ((uint64_t)(sub_1428c5000)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14693c2a7 = sub_145ac5130();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac5130(void)
{
    return sub_145ac5140();
}

uint64_t sub_145ac5140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693c258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693c258)), ((uint64_t)(sub_1428c5080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
