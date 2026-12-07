#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cb980.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141713bb0.h"
#include "americas/src/sub_story/game/control/control_1422f25f0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/physics/physics_142c252e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c284a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c284b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c284f0.h"

uint64_t sub_1458cb980(void)
{
    return sub_1458cb990();
}

uint64_t sub_1458cb990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469dbb78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469dbb78)), ((uint64_t)(sub_140a64340)));
        *(uint64_u *)&g_1469db981 = sub_1458cb9f0();
        *(uint64_u *)&g_1469db9dd = sub_1458cba00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141713bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cb9f0(void)
{
    return sub_1458cba10();
}

uint64_t sub_1458cba00(void)
{
    return sub_1458cba60();
}

uint64_t sub_1458cba10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469db670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469db670)), ((uint64_t)(sub_142c284f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f25f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cba60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469db758));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469db758)), ((uint64_t)(sub_142c284a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c284b0)), ((uint64_t)(sub_142c284e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
