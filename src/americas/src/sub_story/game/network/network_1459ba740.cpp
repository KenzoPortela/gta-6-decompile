#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459ba740.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3530.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3550.h"
#include "americas/src/sub_story/game/system/system_1423ce3c0.h"
#include "americas/src/sub_story/game/system/system_1423ce410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722660.h"

uint64_t sub_1459ba740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690b348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690b348)), ((uint64_t)(sub_142722670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142722680)), ((uint64_t)(sub_1427226b0)), ((uint64_t)(sub_1427226c0)));
        *(uint64_u *)&g_14690b143 = sub_1459ba7d0();
        *(uint64_u *)&g_14690b1df = sub_1459ba7c0();
        *(uint64_u *)&g_14690b27b = sub_1459ba7c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ba7c0(void)
{
    return sub_1459ba7e0();
}

uint64_t sub_1459ba7d0(void)
{
    return sub_1459ba830();
}

uint64_t sub_1459ba7e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690b0f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690b0f0)), ((uint64_t)(sub_142722800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce3c0)), ((uint64_t)(sub_1423ce410)), ((uint64_t)(sub_1422c3530)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ba830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690b070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690b070)), ((uint64_t)(sub_142722810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142722820)), ((uint64_t)(sub_142722850)), ((uint64_t)(sub_1422c35e0)));
    }
    return (uint64_t)v1;
}
