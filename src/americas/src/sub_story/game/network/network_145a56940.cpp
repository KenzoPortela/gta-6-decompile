#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a56940.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df260.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df270.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df300.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df330.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df340.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df350.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df380.h"

uint64_t sub_145a56940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693dba8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693dba8)), ((uint64_t)(sub_1428df260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428df270)), ((uint64_t)(sub_1428df2a0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14693db0d = sub_145a569b0();
        *(uint64_u *)&g_14693db69 = sub_145a569c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a569b0(void)
{
    return sub_145a569d0();
}

uint64_t sub_145a569c0(void)
{
    return sub_145a56a20();
}

uint64_t sub_145a569d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693da18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693da18)), ((uint64_t)(sub_1428df340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428df350)), ((uint64_t)(sub_1428df380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693dac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693dac0)), ((uint64_t)(sub_1428df2f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428df300)), ((uint64_t)(sub_1428df330)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
