#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aff640.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140333b80.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff7f0.h"
#include "americas/src/sub_story/game/animation/animation_143177c60.h"
#include "americas/src/sub_story/game/animation/animation_143177ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ed70.h"
#include "americas/src/sub_story/game/task/ai_14595c230.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4fb0.h"

uint64_t sub_145aff640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abafc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abafc8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff7f0)), ((uint64_t)(sub_145ed4fb0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146abaf8b = sub_14595ccd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145aff6b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aff6b0(void)
{
    return sub_145aff6c0();
}

uint64_t sub_145aff6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146abaf48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146abaf48)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143177c60)), ((uint64_t)(sub_143177c90)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582ed70());
    }
    return (uint64_t)v1;
}
