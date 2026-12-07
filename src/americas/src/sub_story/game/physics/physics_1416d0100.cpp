#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d0100.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14591f400.h"

uint64_t sub_1416d0100(void)
{
    return sub_1416d0110();
}

uint64_t sub_1416d0110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699a7f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699a7f8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591f520());
    }
    return (uint64_t)v1;
}
