#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b07a00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e210.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e250.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e260.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e290.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458cc030.h"
#include "americas/src/sub_story/game/task/ai_1458f22d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d4a0.h"

uint64_t sub_145b07a00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc9e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc9e98)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2e210)), ((uint64_t)(sub_145b1d4a0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c43017 = sub_145b07a90();
        *(uint64_u *)&g_146c43073 = sub_1458cc030();
        *(uint64_u *)&g_146c430cf = sub_1458f2350();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b07a90(void)
{
    return sub_145b07aa0();
}

uint64_t sub_145b07aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c42c68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c42c68)), ((uint64_t)(sub_143e2e250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2e260)), ((uint64_t)(sub_143e2e290)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
