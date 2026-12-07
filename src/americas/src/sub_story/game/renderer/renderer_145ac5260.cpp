#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac5260.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_142a23c90.h"
#include "americas/src/sub_story/game/peds/peds_142a23ca0.h"
#include "americas/src/sub_story/game/control/control_142a23dc0.h"
#include "americas/src/sub_story/game/peds/peds_142a23dd0.h"
#include "americas/src/sub_story/game/peds/peds_142a23e00.h"
#include "americas/src/sub_story/game/animation/animation_145872ea0.h"
#include "americas/src/sub_story/game/peds/peds_14598a860.h"

uint64_t sub_145ac5260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469766e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469766e0)), ((uint64_t)(sub_142a23c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14598a860)), ((uint64_t)(sub_142a23ca0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469766a7 = sub_145ac52d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145872f10());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac52d0(void)
{
    return sub_145ac52e0();
}

uint64_t sub_145ac52e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146976658));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146976658)), ((uint64_t)(sub_142a23dc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a23dd0)), ((uint64_t)(sub_142a23e00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
