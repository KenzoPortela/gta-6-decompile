#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aca600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfbc0.h"
#include "americas/src/sub_story/game/camera/camera_143e525f0.h"
#include "americas/src/sub_story/game/camera/camera_143e52670.h"
#include "americas/src/sub_story/game/camera/camera_143e52680.h"
#include "americas/src/sub_story/game/audio/audio_1457c2d20.h"
#include "americas/src/sub_story/game/network/network_145903930.h"
#include "americas/src/sub_story/game/network/network_145dc2640.h"

uint64_t sub_145aca600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c608b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c608b8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145dc2640)), ((uint64_t)(sub_143e525f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c60837 = sub_145aca670();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459044d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aca670(void)
{
    return sub_145aca680();
}

uint64_t sub_145aca680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c607c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c607c0)), ((uint64_t)(sub_143e52680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142acfbc0)), ((uint64_t)(sub_1457c2d20)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}
