#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459ba4d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b420.h"
#include "americas/src/sub_story/game/control/control_1422f2cf0.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/text/text_1459ba530.h"

uint64_t sub_1459ba4d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685bda0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685bda0)), ((uint64_t)(class_1461b0cb0__vf8)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f6b420)), ((uint64_t)(sub_1422f5e60)), ((uint64_t)(sub_1422f2cf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ba530());
    }
    return (uint64_t)v1;
}
