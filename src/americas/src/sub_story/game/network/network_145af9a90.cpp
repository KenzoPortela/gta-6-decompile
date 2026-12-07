#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af9a90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e460.h"
#include "americas/src/sub_story/game/scene/scene_143e2f790.h"
#include "americas/src/sub_story/game/scene/scene_143e2f7a0.h"
#include "americas/src/sub_story/game/scene/scene_143e2f7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_1458f22d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd8b0.h"

uint64_t sub_145af9a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c42960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c42960)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2e460)), ((uint64_t)(sub_145afd8b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c427ab = sub_1458f2350();
        *(uint64_u *)&g_146c428e7 = sub_145af9b10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145af9b10(void)
{
    return sub_145af9b20();
}

uint64_t sub_145af9b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c41428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c41428)), ((uint64_t)(sub_143e2f790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2f7a0)), ((uint64_t)(sub_143e2f7d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
