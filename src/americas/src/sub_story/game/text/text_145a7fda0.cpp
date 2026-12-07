#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7fda0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141544810.h"
#include "americas/src/sub_story/game/text/text_141ab1d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/task/ai_142cbcc60.h"
#include "americas/src/sub_story/game/task/ai_142cbcc90.h"
#include "americas/src/sub_story/game/task/ai_142ceef70.h"
#include "americas/src/sub_story/game/task/ai_142cef040.h"
#include "americas/src/sub_story/game/task/ai_142cef050.h"
#include "americas/src/sub_story/game/animation/animation_145caf580.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9df0.h"

uint64_t sub_145a7fda0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ed538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ed538)), ((uint64_t)(sub_145ec9df0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbcc60)), ((uint64_t)(sub_142cbcc90)), ((uint64_t)(sub_142ceef70)));
        *(uint64_u *)&g_1469ed4b6 = sub_145a7fe00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7fe00(void)
{
    return sub_145a7fe10();
}

uint64_t sub_145a7fe10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ed438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ed438)), ((uint64_t)(sub_142cef020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425142e0)), ((uint64_t)(sub_145caf580)), ((uint64_t)(sub_142cef030)));
        *(uint64_u *)&g_1469ed3bf = sub_145a7fe70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7fe70(void)
{
    return sub_145a7fe80();
}

uint64_t sub_145a7fe80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ed370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ed370)), ((uint64_t)(sub_142cef040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cef050)), ((uint64_t)(sub_141544810)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_1469ed2ad = sub_140435740();
        *(uint64_u *)&g_1469ed309 = sub_141ab1d90();
    }
    return (uint64_t)v1;
}
