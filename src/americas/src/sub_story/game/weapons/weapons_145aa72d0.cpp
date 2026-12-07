#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa72d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"
#include "americas/src/sub_story/game/task/ai_145edc9e0.h"
#include "americas/src/sub_story/game/task/ai_145edc9f0.h"

uint64_t sub_145aa72d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b337c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b337c0)), ((uint64_t)(sub_145edc9e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340e7a0)), ((uint64_t)(sub_14340e7f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146b3373f = sub_145aa7330();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa7330(void)
{
    return sub_145aa7340();
}

uint64_t sub_145aa7340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b336a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b336a8)), ((uint64_t)(sub_14340e830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14340e840)), ((uint64_t)(sub_145edc9f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
