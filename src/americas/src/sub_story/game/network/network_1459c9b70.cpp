#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459c9b70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/task/ai_1440530a0.h"
#include "americas/src/sub_story/game/task/ai_144053280.h"
#include "americas/src/sub_story/game/task/ai_144053290.h"
#include "americas/src/sub_story/game/task/ai_1440532a0.h"
#include "americas/src/sub_story/game/task/ai_144053320.h"
#include "americas/src/sub_story/game/task/ai_144053330.h"
#include "americas/src/sub_story/game/task/ai_144053380.h"
#include "americas/src/sub_story/game/task/ai_1440533c0.h"
#include "americas/src/sub_story/game/task/ai_1440533d0.h"
#include "americas/src/sub_story/game/task/ai_144053400.h"
#include "americas/src/sub_story/game/network/network_145f024b0.h"

uint64_t sub_1459c9b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c82898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c82898)), ((uint64_t)(sub_145f024b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2fa0)), ((uint64_t)(sub_1424a2fe0)), ((uint64_t)(sub_144053250)));
        *(uint64_u *)&g_146c82741 = sub_1459c9be0();
        *(uint64_u *)&g_146c82818 = sub_1459c9bf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c9be0(void)
{
    return sub_1459c9c00();
}

uint64_t sub_1459c9bf0(void)
{
    return sub_1459c9c70();
}

uint64_t sub_1459c9c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c82560));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c82560)), ((uint64_t)(sub_144053290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1440532a0)));
        *(uint64_u *)&g_146c824e7 = sub_1459c9c60();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c9c60(void)
{
    return sub_1459c9d30();
}

uint64_t sub_1459c9c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c826d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c826d0)), ((uint64_t)(sub_144053260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_144053270)));
        *(uint64_u *)&g_146c82653 = sub_1459c9cd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c9cd0(void)
{
    return sub_1459c9ce0();
}

uint64_t sub_1459c9ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c825e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c825e0)), ((uint64_t)(sub_144053280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c9d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c823f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c823f8)), ((uint64_t)(sub_144053320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144053330)), ((uint64_t)(sub_144053380)), ((uint64_t)(sub_1422a4670)));
        *(uint64_u *)&g_146c81c0b = sub_1459c9da0();
        *(uint64_u *)&g_146c81ca7 = sub_1459c9da0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c9da0(void)
{
    return sub_1459c9db0();
}

uint64_t sub_1459c9db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c81b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c81b60)), ((uint64_t)(sub_1440533c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440533d0)), ((uint64_t)(sub_144053400)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
