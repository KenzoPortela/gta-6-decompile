#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e5c0.h"

uint64_t sub_145aa3c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf4760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf4760)), ((uint64_t)(sub_14256e4f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222f590)), ((uint64_t)(sub_14222f5c0)), ((uint64_t)(sub_14256e500)));
        *(uint64_u *)&g_1468af1cb = sub_145aa3c80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa3c80(void)
{
    return sub_145aa3c90();
}

uint64_t sub_145aa3c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468af158));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468af158)), ((uint64_t)(sub_14256e580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256e590)), ((uint64_t)(sub_14256e5c0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}
