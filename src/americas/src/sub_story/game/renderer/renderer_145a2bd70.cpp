#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2bd70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140ed23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff8120.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d940.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ec4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ecc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ecc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ecc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ecc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eef10.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eef20.h"
#include "americas/src/sub_story/game/audio/audio_1458fc290.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3c40.h"

uint64_t sub_145a2bd70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab4268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab4268)), ((uint64_t)(sub_145ed3c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430ecbd0)), ((uint64_t)(sub_1430ecc00)), ((uint64_t)(sub_1430ecc10)));
        *(uint64_u *)&g_146ab414d = sub_145a2bde0();
        *(uint64_u *)&g_146ab41e9 = sub_145a2bdf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2bde0(void)
{
    return sub_145a2be50();
}

uint64_t sub_145a2bdf0(void)
{
    return sub_145a2be00();
}

uint64_t sub_145a2be00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab3668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab3668)), ((uint64_t)(sub_1430eef20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff8120)), ((uint64_t)(sub_142e0d940)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2be50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab40c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab40c0)), ((uint64_t)(sub_1430ecc20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d20)), ((uint64_t)(sub_1430ecc30)), ((uint64_t)(sub_1430ecc40)));
        *(uint64_u *)&g_146ab3c13 = sub_1458fc290();
        *(uint64_u *)&g_146ab3caf = sub_145a2bed0();
        *(uint64_u *)&g_146ab3d4b = sub_145a2bee0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2bed0(void)
{
    return sub_145a2bef0();
}

uint64_t sub_145a2bee0(void)
{
    return sub_145a2bf40();
}

uint64_t sub_145a2bef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab3788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab3788)), ((uint64_t)(sub_1430eef00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140ed23d0)), ((uint64_t)(sub_1430eef10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a2bf40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab3b80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab3b80)), ((uint64_t)(sub_1430ecc50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
