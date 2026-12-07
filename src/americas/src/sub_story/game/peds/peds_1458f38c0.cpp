#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458f38c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141a20500.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/renderer/renderer_143761c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcb90.h"

uint64_t sub_1458f38c0(void)
{
    return sub_1458f38d0();
}

uint64_t sub_1458f38d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bafad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bafad0)), ((uint64_t)(sub_1457dcb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143761e10)), ((uint64_t)(sub_143761e40)), ((uint64_t)(sub_142513800)));
        *(uint64_u *)&g_146baf875 = sub_140435740();
        *(uint64_u *)&g_146baf8d1 = sub_141a20500();
        *(uint64_u *)&g_146baf92d = sub_141a20500();
        *(uint64_u *)&g_146baf989 = sub_141a20500();
    }
    return (uint64_t)v1;
}
