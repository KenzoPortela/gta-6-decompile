#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e9de0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1530.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1540.h"

uint64_t sub_1458e9de0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146860098;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146860098, sub_1422e1530);
        *(uint64_u *)&g_14685ff53 = sub_1458e9e30();
        *(uint64_u *)&g_14685ffaf = sub_1458e9e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e9e30(void)
{
    return sub_1458e9e40();
}

struct class_14659e650 *sub_1458e9e40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14685fed0;
    if (v1 == NULL) {
        return sub_140c884b0(&g_14685fed0, sub_1422e1560);
    }
    return v1;
}
