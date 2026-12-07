#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145872ea0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_142a23e10.h"
#include "americas/src/sub_story/game/control/control_142a23e20.h"
#include "americas/src/sub_story/game/control/control_142a24030.h"
#include "americas/src/sub_story/game/control/control_142a24040.h"
#include "americas/src/sub_story/game/control/control_142a24070.h"

uint64_t sub_145872ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469765a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469765a8)), ((uint64_t)(class_14631ca50__vf3)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a23e20)), ((uint64_t)(sub_142a23e60)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14697656f = sub_145872f40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145872f10());
    }
    return (uint64_t)v1;
}

uint64_t sub_145872f10(void)
{
    return ((uint64_t)(sub_145872f20()));
}

struct class_14659e650 *sub_145872f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469762f0));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469762f0)), ((uint64_t)(sub_140979f70)));
    }
    return v1;
}

uint64_t sub_145872f40(void)
{
    return sub_145872f50();
}

uint64_t sub_145872f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146976500));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146976500)), ((uint64_t)(sub_142a24030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a24040)), ((uint64_t)(sub_142a24070)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
