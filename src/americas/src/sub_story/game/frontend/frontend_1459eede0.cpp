#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eede0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfe40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/network/network_145810fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4300.h"
#include "americas/src/sub_story/game/audio/audio_145caf550.h"
#include "americas/src/sub_story/game/animation/animation_145caf580.h"

uint64_t sub_1459eede0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ac000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ac000)), ((uint64_t)(sub_142513ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145af4300)), ((uint64_t)(sub_142513f00)), ((uint64_t)(sub_142513f30)));
        *(uint64_u *)&g_1468abe5b = sub_1459eee60();
        *(uint64_u *)&g_1468abf23 = sub_1459eee70();
        *(uint64_u *)&g_1468abfc3 = sub_1459eee80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eee60(void)
{
    return sub_1459eeee0();
}

uint64_t sub_1459eee70(void)
{
    return sub_1459eefd0();
}

uint64_t sub_1459eee80(void)
{
    return sub_1459eee90();
}

uint64_t sub_1459eee90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468abde0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468abde0)), ((uint64_t)(sub_1425140f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142514100)), ((uint64_t)(sub_142514130)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eeee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab5a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ab5a8)), ((uint64_t)(sub_1425142a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145810fb0)), ((uint64_t)(sub_1425142b0)), ((uint64_t)(sub_1425142c0)));
        *(uint64_u *)&g_1468ab3f3 = sub_140435740();
        *(uint64_u *)&g_1468ab44f = sub_140435740();
        *(uint64_u *)&g_1468ab4ab = sub_140435740();
        *(uint64_u *)&g_1468ab507 = sub_1459eef60();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eef60(void)
{
    return sub_1459eef70();
}

uint64_t sub_1459eef70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab3a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ab3a0)), ((uint64_t)(sub_1425142d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425142e0)), ((uint64_t)(sub_145caf580)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_1468ab339 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eefd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468abd10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468abd10)), ((uint64_t)(sub_142514140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419cfe40)), ((uint64_t)(sub_142514150)), ((uint64_t)(sub_142514160)));
        *(uint64_u *)&g_1468abaaf = sub_1459ef080();
        *(uint64_u *)&g_1468abb0b = sub_1459ef080();
        *(uint64_u *)&g_1468abb67 = sub_1459ef090();
        *(uint64_u *)&g_1468abbc3 = sub_1459ef0a0();
        *(uint64_u *)&g_1468abc1f = sub_1459ef0b0();
        *(uint64_u *)&g_1468abc7b = sub_1459ef0c0();
        *(uint64_u *)&g_1468abcd7 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ef080(void)
{
    return sub_1459ef0d0();
}

uint64_t sub_1459ef090(void)
{
    return sub_1459ef120();
}

uint64_t sub_1459ef0a0(void)
{
    return sub_1459ef170();
}

uint64_t sub_1459ef0b0(void)
{
    return sub_1459ef210();
}

uint64_t sub_1459ef0c0(void)
{
    return sub_1459ef1c0();
}

uint64_t sub_1459ef0d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ab650)), ((uint64_t)(sub_142514290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ef120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab7e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ab7e0)), ((uint64_t)(sub_142514240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142514250)), ((uint64_t)(sub_142514280)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ef170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab8d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ab8d8)), ((uint64_t)(sub_142514200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142514210)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ef1c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab968));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ab968)), ((uint64_t)(sub_142514190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425141a0)), ((uint64_t)(sub_1425141d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ef210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab9c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ab9c0)), ((uint64_t)(sub_142514170)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145caf550)), ((uint64_t)(sub_142514180)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
