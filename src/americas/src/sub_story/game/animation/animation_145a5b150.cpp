#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5b150.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/task/ai_140558170.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140eefbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"
#include "americas/src/sub_story/game/renderer/renderer_142981c90.h"
#include "americas/src/sub_story/game/renderer/renderer_142981cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142981cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142981cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_142981d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc5f0.h"
#include "americas/src/sub_story/game/stats/stats_145ebf310.h"

uint64_t sub_145a5b150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b199d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b199d0)), ((uint64_t)(sub_145ebf310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_142981c90)));
        *(uint64_u *)&g_146950f2f = sub_145a5b1b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b1b0(void)
{
    return sub_145a5b1c0();
}

uint64_t sub_145a5b1c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146950e80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146950e80)), ((uint64_t)(sub_142981cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142981cc0)), ((uint64_t)(sub_140eefbd0)), ((uint64_t)(sub_142644740)));
        *(uint64_u *)&g_146950e03 = sub_145a5b220();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b220(void)
{
    return sub_145a5b230();
}

uint64_t sub_145a5b230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146950ac8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146950ac8)), ((uint64_t)(sub_142981cf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142981d00)), ((uint64_t)(sub_140558170)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
