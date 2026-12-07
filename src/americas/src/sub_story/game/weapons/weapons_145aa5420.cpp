#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5420.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/task/ai_14235e800.h"
#include "americas/src/sub_story/game/streaming/streaming_142994c50.h"
#include "americas/src/sub_story/game/streaming/streaming_142994c60.h"

uint64_t sub_145aa5420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146963bb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146963bb0)), ((uint64_t)(sub_142994c50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_14235e800)));
        *(uint64_u *)&g_146963b33 = sub_145aa5480();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa5480(void)
{
    return sub_145aa5490();
}

uint64_t sub_145aa5490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146963ae8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146963ae8)), ((uint64_t)(sub_142994c60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}
