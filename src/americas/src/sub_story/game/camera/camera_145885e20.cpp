#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145885e20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_1442887b0.h"
#include "americas/src/sub_story/game/system/system_144288910.h"
#include "americas/src/sub_story/game/system/system_144288950.h"
#include "americas/src/sub_story/game/scene/scene_145885ea0.h"

uint64_t sub_145885e20(void)
{
    return sub_145885e30();
}

uint64_t sub_145885e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb8a98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb8a98)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144288910)), ((uint64_t)(sub_144288950)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cb8a1b = sub_145885ea0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145885ea0());
    }
    return (uint64_t)v1;
}
