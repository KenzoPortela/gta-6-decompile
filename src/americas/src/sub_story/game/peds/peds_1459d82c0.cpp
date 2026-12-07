#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d82c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/peds/peds_14302e4e0.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/task/ai_144053aa0.h"
#include "americas/src/sub_story/game/task/ai_144053c10.h"
#include "americas/src/sub_story/game/task/ai_144053c20.h"
#include "americas/src/sub_story/game/task/ai_144053c30.h"
#include "americas/src/sub_story/game/task/ai_144053c40.h"
#include "americas/src/sub_story/game/task/ai_144053c90.h"
#include "americas/src/sub_story/game/peds/peds_145876dd0.h"
#include "americas/src/sub_story/game/network/network_145f025f0.h"

uint64_t sub_1459d82c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7e4e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7e4e8)), ((uint64_t)(sub_145f025f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1b710)), ((uint64_t)(sub_14302e4e0)), ((uint64_t)(sub_144053c00)));
        *(uint64_u *)&g_146c7e2da = sub_1459d8350();
        *(uint64_u *)&g_146c7e3a2 = sub_1459d8340();
        *(uint64_u *)&g_146c7e46a = sub_1459d8340();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8340(void)
{
    return sub_1459d8360();
}

uint64_t sub_1459d8350(void)
{
    return sub_1459d83d0();
}

uint64_t sub_1459d8360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7e190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7e190)), ((uint64_t)(sub_144053c20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c7e117 = sub_1459d83c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d83c0(void)
{
    return sub_1459d8420();
}

uint64_t sub_1459d83d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7e258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7e258)), ((uint64_t)(sub_144053c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7e008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7e008)), ((uint64_t)(sub_144053c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144053c40)), ((uint64_t)(sub_144053c90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c7dca7 = sub_145876dd0();
    }
    return (uint64_t)v1;
}
