#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44050.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141442ae0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdbe0.h"
#include "americas/src/sub_story/game/script/script_142ac8be0.h"
#include "americas/src/sub_story/game/peds/peds_143807e60.h"
#include "americas/src/sub_story/game/peds/peds_143807e70.h"
#include "americas/src/sub_story/game/peds/peds_143807f20.h"
#include "americas/src/sub_story/game/peds/peds_143807f30.h"
#include "americas/src/sub_story/game/peds/peds_143807f40.h"
#include "americas/src/sub_story/game/peds/peds_1438080f0.h"
#include "americas/src/sub_story/game/peds/peds_143808100.h"
#include "americas/src/sub_story/game/text/text_14599abb0.h"

uint64_t sub_145a44050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bca268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bca268)), ((uint64_t)(sub_143807f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143807f40)));
        *(uint64_u *)&g_146bca1eb = sub_145a440b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a440b0(void)
{
    return sub_145a440c0();
}

uint64_t sub_145a440c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bca1a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bca1a0)), ((uint64_t)(sub_1438080f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_143808100)));
        *(uint64_u *)&g_146bca0c9 = sub_14599ac10();
        *(uint64_u *)&g_146bca165 = sub_145a44130();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a44130(void)
{
    return sub_145a44140();
}

uint64_t sub_145a44140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bca508));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bca508)), ((uint64_t)(sub_143807e60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_143807e70)));
        *(uint64_u *)&g_146bca489 = sub_145a441a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a441a0(void)
{
    return sub_145a441b0();
}

uint64_t sub_145a441b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bca3c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bca3c8)), ((uint64_t)(sub_143807f20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac8be0)), ((uint64_t)(sub_141442ae0)), ((uint64_t)(sub_1423cdbe0)));
    }
    return (uint64_t)v1;
}
