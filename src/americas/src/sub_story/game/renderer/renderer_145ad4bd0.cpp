#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4bd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f00.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b9e0.h"
#include "americas/src/sub_story/game/script/script_144cac790.h"
#include "americas/src/sub_story/game/script/script_144cac7d0.h"
#include "americas/src/sub_story/game/script/script_144cac7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/script/script_145e9adf0.h"
#include "americas/src/sub_story/game/script/script_145e9ae20.h"

uint64_t sub_145ad4bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de02e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de02e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cac790)), ((uint64_t)(sub_145e9adf0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad4c30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad4c30(void)
{
    return sub_145ad4c40();
}

uint64_t sub_145ad4c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de02c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de02c0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cac7e0)), ((uint64_t)(sub_145e9ae20)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14185b9e0());
    }
    return (uint64_t)v1;
}
