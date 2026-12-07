#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a97ed0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14159d770.h"
#include "americas/src/sub_story/game/control/control_1422ea980.h"
#include "americas/src/sub_story/game/control/control_1422eaef0.h"
#include "americas/src/sub_story/game/control/control_1422eaf30.h"

uint64_t sub_145a97ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685ed90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685ed90)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422ea980)), ((uint64_t)(sub_1422ea9c0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a97f30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a97f30(void)
{
    return sub_145a97f40();
}

uint64_t sub_145a97f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685ed68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685ed68)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14159d770());
    }
    return (uint64_t)v1;
}
