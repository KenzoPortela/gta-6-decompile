#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a56ba0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46d50.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46d60.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46da0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46e40.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46e50.h"
#include "americas/src/sub_story/game/camera/camera_142a46e80.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/stats/stats_145ec0260.h"

uint64_t sub_145a56ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146971360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146971360)), ((uint64_t)(sub_142a46d50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a46d60)), ((uint64_t)(sub_142a46da0)), ((uint64_t)(sub_142a46dc0)));
        *(uint64_u *)&g_14697121b = sub_145a56c10();
        *(uint64_u *)&g_1469712e3 = sub_145a56c20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56c10(void)
{
    return sub_145a56c30();
}

uint64_t sub_145a56c20(void)
{
    return sub_145a56c80();
}

uint64_t sub_145a56c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146970d28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146970d28)), ((uint64_t)(sub_142a46e80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146970e90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146970e90)), ((uint64_t)(sub_142a46e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a46e50)), ((uint64_t)(sub_145ec0260)), ((uint64_t)(sub_14224a040)));
    }
    return (uint64_t)v1;
}
