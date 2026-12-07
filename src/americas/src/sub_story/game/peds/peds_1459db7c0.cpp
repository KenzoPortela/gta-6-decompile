#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459db7c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1414719d0.h"
#include "americas/src/sub_story/game/peds/peds_141a20500.h"
#include "americas/src/sub_story/game/network/network_141a35230.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761f20.h"
#include "americas/src/sub_story/game/renderer/renderer_143761f40.h"
#include "americas/src/sub_story/game/renderer/renderer_143761f60.h"
#include "americas/src/sub_story/game/renderer/renderer_143761f70.h"
#include "americas/src/sub_story/game/renderer/renderer_143761fa0.h"
#include "americas/src/sub_story/game/network/network_143761fb0.h"
#include "americas/src/sub_story/game/network/network_143761fe0.h"
#include "americas/src/sub_story/game/text/text_143762000.h"

uint64_t sub_1459db7c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146baf698));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146baf698)), ((uint64_t)(sub_143761ee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143761ef0)), ((uint64_t)(sub_141a35230)), ((uint64_t)(sub_143761f20)));
        *(uint64_u *)&g_146baea71 = sub_1459db9a0();
        *(uint64_u *)&g_146baeacd = sub_1459db9a0();
        *(uint64_u *)&g_146baeb29 = sub_1459db9a0();
        *(uint64_u *)&g_146baeb85 = sub_141a20500();
        *(uint64_u *)&g_146baebe1 = sub_141a20500();
        *(uint64_u *)&g_146baec3d = sub_141a20500();
        *(uint64_u *)&g_146baec99 = sub_141a20500();
        *(uint64_u *)&g_146baecf5 = sub_141a20500();
        *(uint64_u *)&g_146baed51 = sub_141a20500();
        *(uint64_u *)&g_146baedad = sub_141a20510();
        *(uint64_u *)&g_146baee09 = sub_141a20510();
        *(uint64_u *)&g_146baee65 = sub_141a20510();
        *(uint64_u *)&g_146baeec1 = sub_141a20510();
        *(uint64_u *)&g_146baef1d = sub_141a20510();
        *(uint64_u *)&g_146baef79 = sub_141a20510();
        *(uint64_u *)&g_146baefd5 = sub_141a20510();
        *(uint64_u *)&g_146baf031 = sub_141a20510();
        *(uint64_u *)&g_146baf08d = sub_141a20510();
        *(uint64_u *)&g_146baf0e9 = sub_141a20510();
        *(uint64_u *)&g_146baf145 = sub_141a20510();
        *(uint64_u *)&g_146baf1a1 = sub_141a20510();
        *(uint64_u *)&g_146baf1fd = sub_141a20510();
        *(uint64_u *)&g_146baf259 = sub_141a20510();
        *(uint64_u *)&g_146baf2b5 = sub_141a20510();
        *(uint64_u *)&g_146baf311 = sub_141a20510();
        *(uint64_u *)&g_146baf36d = sub_1459db9b0();
        *(uint64_u *)&g_146baf3c9 = sub_1459db9b0();
        *(uint64_u *)&g_146baf425 = sub_1459db9b0();
        *(uint64_u *)&g_146baf481 = sub_141a20510();
        *(uint64_u *)&g_146baf4dd = sub_141a20510();
        *(uint64_u *)&g_146baf539 = sub_141a20510();
        *(uint64_u *)&g_146baf595 = sub_1459db9c0();
        *(uint64_u *)&g_146baf61d = sub_1459db9d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459db9a0(void)
{
    return sub_1459db9e0();
}

uint64_t sub_1459db9b0(void)
{
    return sub_1459dba30();
}

uint64_t sub_1459db9c0(void)
{
    return sub_1459dbac0();
}

uint64_t sub_1459db9d0(void)
{
    return sub_1459dbb10();
}

uint64_t sub_1459db9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bae2d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bae2d8)), ((uint64_t)(sub_143762000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dba30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bae590));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bae590)), ((uint64_t)(sub_143761fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143761fb0)), ((uint64_t)(sub_143761fe0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bae413 = sub_141a20510();
        *(uint64_u *)&g_146bae46f = sub_141a20500();
        *(uint64_u *)&g_146bae4f7 = sub_141a20500();
        *(uint64_u *)&g_146bae553 = sub_141a20500();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dbac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bae980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bae980)), ((uint64_t)(sub_143761f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dbb10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bae768));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bae768)), ((uint64_t)(sub_143761f60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143761f70)), ((uint64_t)(sub_1414719d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bae6ce = sub_141a20500();
        *(uint64_u *)&g_146bae72a = sub_141a20500();
    }
    return (uint64_t)v1;
}
