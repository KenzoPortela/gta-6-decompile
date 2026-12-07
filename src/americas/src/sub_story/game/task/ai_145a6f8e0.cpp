#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6f8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/task/ai_142d1d5d0.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"

uint64_t sub_145a6f8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b56830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b56830)), ((uint64_t)(sub_1435fc380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d1d5d0)), ((uint64_t)(sub_14122a8f0)), ((uint64_t)(sub_1435fc390)));
        *(uint64_u *)&g_146b567af = sub_145a6f940();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6f940(void)
{
    return sub_145a6f950();
}

uint64_t sub_145a6f950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b56740));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b56740)), ((uint64_t)(sub_1435fc460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_1435fc470)));
        *(uint64_u *)&g_146b566c3 = sub_145a6f9b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6f9b0(void)
{
    return sub_145a6f9c0();
}

uint64_t sub_145a6f9c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b56678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b56678)), ((uint64_t)(sub_1435fc480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435fc490)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146b56609 = sub_140435740();
    }
    return (uint64_t)v1;
}
