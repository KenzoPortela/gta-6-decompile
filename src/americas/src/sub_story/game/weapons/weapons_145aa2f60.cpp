#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2f60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd500.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"

uint64_t sub_145aa2f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146848370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146848370)), ((uint64_t)(sub_14222fd60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222fd70)), ((uint64_t)(sub_14222fdc0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468482f7 = sub_145aa2fc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa2fc0(void)
{
    return sub_145aa2fd0();
}

uint64_t sub_145aa2fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468482a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468482a8)), ((uint64_t)(sub_14222fe00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222fe10)), ((uint64_t)(sub_140acd500)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
