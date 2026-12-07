#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aca2c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29650.h"
#include "americas/src/sub_story/game/frontend/frontend_143e296e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e296f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29720.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_145a6eeb0.h"

uint64_t sub_145aca2c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4ca20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4ca20)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e29650)), ((uint64_t)(sub_145a6eeb0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c4c9e5 = sub_145aca330();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aca330(void)
{
    return sub_145aca340();
}

uint64_t sub_145aca340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4c5d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4c5d0)), ((uint64_t)(sub_143e296e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e296f0)), ((uint64_t)(sub_143e29720)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
