#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145858470.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_141b44290.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5420.h"
#include "americas/src/sub_story/game/task/ai_142643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3ac0.h"

uint64_t sub_145858470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab9088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab9088)), ((uint64_t)(sub_145ed3ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_1430e8cd0)));
        *(uint64_u *)&g_146ab8ed7 = sub_1458584f0();
        *(uint64_u *)&g_146ab8f73 = sub_145858500();
        *(uint64_u *)&g_146ab900f = sub_145858510();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458584f0(void)
{
    return sub_145858680();
}

uint64_t sub_145858500(void)
{
    return sub_145858580();
}

uint64_t sub_145858510(void)
{
    return sub_145858520();
}

uint64_t sub_145858520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab8298));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab8298)), ((uint64_t)(sub_1430e8fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430e8fc0)), ((uint64_t)(sub_1430e8ff0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ab8225 = sub_141b44290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145858580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab8e80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab8e80)), ((uint64_t)(sub_1430e8da0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430e8db0)), ((uint64_t)(sub_1430e8df0)), ((uint64_t)(sub_1424a5420)));
        *(uint64_u *)&g_146ab8d05 = sub_141b44290();
        *(uint64_u *)&g_146ab8e01 = sub_1458585f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458585f0(void)
{
    return sub_145858600();
}

uint64_t sub_145858600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab81c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab81c8)), ((uint64_t)(sub_1430e9010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430e9020)), ((uint64_t)(sub_1430e9060)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ab804d = sub_141b44290();
        *(uint64_u *)&g_146ab80a9 = sub_141b44290();
        *(uint64_u *)&g_146ab8105 = sub_141b44290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145858680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab8c80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab8c80)), ((uint64_t)(sub_1430e8e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430e8e20)), ((uint64_t)(sub_1430e8e70)), ((uint64_t)(sub_142643cd0)));
        *(uint64_u *)&g_146ab88cb = sub_141b44290();
        *(uint64_u *)&g_146ab8927 = sub_141b44290();
        *(uint64_u *)&g_146ab8983 = sub_141b44290();
        *(uint64_u *)&g_146ab89df = sub_141b44290();
        *(uint64_u *)&g_146ab8c03 = sub_141b44290();
    }
    return (uint64_t)v1;
}
