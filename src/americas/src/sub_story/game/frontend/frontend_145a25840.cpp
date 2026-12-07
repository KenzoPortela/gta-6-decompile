#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25840.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd500.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142382630.h"
#include "americas/src/sub_story/game/network/network_1429cb530.h"
#include "americas/src/sub_story/game/network/network_1429cb560.h"
#include "americas/src/sub_story/game/script/script_142ac8c30.h"
#include "americas/src/sub_story/game/script/script_142ac8f80.h"
#include "americas/src/sub_story/game/script/script_142ac8f90.h"
#include "americas/src/sub_story/game/script/script_142ac8fa0.h"
#include "americas/src/sub_story/game/peds/peds_145ec11e0.h"

uint64_t sub_145a25840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a1e48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a1e48)), ((uint64_t)(sub_145ec11e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb530)), ((uint64_t)(sub_1429cb560)), ((uint64_t)(sub_142ac8c30)));
        *(uint64_u *)&g_1469a1c8f = sub_145a258c0();
        *(uint64_u *)&g_1469a1d2f = sub_145a258d0();
        *(uint64_u *)&g_1469a1dcb = sub_145a258e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a258c0(void)
{
    return sub_145a25990();
}

uint64_t sub_145a258d0(void)
{
    return sub_145a25940();
}

uint64_t sub_145a258e0(void)
{
    return sub_145a258f0();
}

uint64_t sub_145a258f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a18f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a18f8)), ((uint64_t)(sub_142ac8fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a25940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a1978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a1978)), ((uint64_t)(sub_142ac8f90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a25990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a1bb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a1bb0)), ((uint64_t)(sub_142ac8f00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac8f10)), ((uint64_t)(sub_142ac8f40)), ((uint64_t)(sub_142ac8f50)));
        *(uint64_u *)&g_1469a1b0b = sub_145a259f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a259f0(void)
{
    return sub_145a25a00();
}

uint64_t sub_145a25a00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a1a38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a1a38)), ((uint64_t)(sub_142ac8f80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142382630)), ((uint64_t)(sub_140acd500)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
