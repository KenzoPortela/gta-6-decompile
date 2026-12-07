#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a73e80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/scene/scene_143e51c10.h"
#include "americas/src/sub_story/game/scene/scene_143e51c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cb130.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6050.h"
#include "americas/src/sub_story/game/task/ai_144ca6060.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca60d0.h"

uint64_t sub_145a73e80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd7118)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448cb580)), ((uint64_t)(sub_1448cb5d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d8be7d = sub_145a73ef0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a73ef0(void)
{
    return sub_145a73f00();
}

uint64_t sub_145a73f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dea0c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dea0c8)), ((uint64_t)(sub_144ca6050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51c10)), ((uint64_t)(sub_143e51c40)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146dea061 = sub_145a73f60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a73f60(void)
{
    return sub_145a73f70();
}

uint64_t sub_145a73f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dea010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dea010)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca6060)), ((uint64_t)(sub_144ca6090)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
