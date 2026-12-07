#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a02720.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/peds/peds_142274120.h"
#include "americas/src/sub_story/game/peds/peds_142274150.h"
#include "americas/src/sub_story/game/script/script_14287b1d0.h"

uint64_t sub_145a02720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146938d50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146938d50)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14287b1d0)), ((uint64_t)(sub_14287b200)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a02780());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02780(void)
{
    return sub_145a02790();
}

uint64_t sub_145a02790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146938d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146938d00)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14287f0d0)), ((uint64_t)(sub_14287f100)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146938873 = sub_145a02860();
        *(uint64_u *)&g_1469388cf = sub_145a02870();
        *(uint64_u *)&g_14693892b = sub_145a02880();
        *(uint64_u *)&g_146938987 = sub_145a02890();
        *(uint64_u *)&g_1469389e3 = sub_145a028a0();
        *(uint64_u *)&g_146938a3f = sub_145a028b0();
        *(uint64_u *)&g_146938a9b = sub_145a028c0();
        *(uint64_u *)&g_146938af7 = sub_145a028d0();
        *(uint64_u *)&g_146938b53 = sub_145a028e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02860(void)
{
    return sub_145a028f0();
}

uint64_t sub_145a02870(void)
{
    return sub_145a02940();
}

uint64_t sub_145a02880(void)
{
    return sub_145a02990();
}

uint64_t sub_145a02890(void)
{
    return sub_145a029e0();
}

uint64_t sub_145a028a0(void)
{
    return sub_145a02a30();
}

uint64_t sub_145a028b0(void)
{
    return sub_145a02a80();
}

uint64_t sub_145a028c0(void)
{
    return sub_145a02ad0();
}

uint64_t sub_145a028d0(void)
{
    return sub_145a02b20();
}

uint64_t sub_145a028e0(void)
{
    return sub_145a02b70();
}

uint64_t sub_145a028f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469378c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469378c8)), ((uint64_t)(sub_14287f440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146937ab0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146937ab0)), ((uint64_t)(sub_14287f430)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146937c98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146937c98)), ((uint64_t)(sub_14287f420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a029e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146937e80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146937e80)), ((uint64_t)(sub_14287f380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_14287f390)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146938068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146938068)), ((uint64_t)(sub_14287f370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146938250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146938250)), ((uint64_t)(sub_14287f360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146938438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146938438)), ((uint64_t)(sub_14287f350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146938620));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146938620)), ((uint64_t)(sub_14287f340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a02b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146938808));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146938808)), ((uint64_t)(sub_14287f330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
    }
    return (uint64_t)v1;
}
