#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145881d00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a21a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a21b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a21e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a21f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2200.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2290.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2300.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad2c0.h"

uint64_t sub_145881d00(void)
{
    return sub_145881d10();
}

uint64_t sub_145881d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689fb28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689fb28)), ((uint64_t)(sub_1424a21a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a21b0)), ((uint64_t)(sub_145cad2c0)), ((uint64_t)(sub_1424a21e0)));
        *(uint64_u *)&g_14689fa07 = sub_145881e10();
        *(uint64_u *)&g_14689fa63 = sub_145881e10();
        *(uint64_u *)&g_14689faeb = sub_145881d90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145881d90(void)
{
    return sub_145881da0();
}

uint64_t sub_145881da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689f8c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689f8c8)), ((uint64_t)(sub_1424a21f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2200)), ((uint64_t)(sub_1424a2230)), ((uint64_t)(sub_1424a2240)));
        *(uint64_u *)&g_14689f82d = sub_145881e10();
        *(uint64_u *)&g_14689f889 = sub_145881e10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145881e10(void)
{
    return sub_145881e20();
}

uint64_t sub_145881e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689f780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689f780)), ((uint64_t)(sub_1424a2290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_1424a2300)));
    }
    return (uint64_t)v1;
}
