#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a59720.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1440327a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1440327b0.h"
#include "americas/src/sub_story/game/network/network_144032d10.h"
#include "americas/src/sub_story/game/network/network_144032d20.h"
#include "americas/src/sub_story/game/network/network_144032d50.h"
#include "americas/src/sub_story/game/script/script_1457fa6c0.h"
#include "americas/src/sub_story/game/text/text_145887650.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2900.h"

uint64_t sub_145a59720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c70960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c70960)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145aa2900)), ((uint64_t)(sub_1440327a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a59780());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a59780(void)
{
    return sub_145a59790();
}

uint64_t sub_145a59790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c70940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c70940)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144032ca0)), ((uint64_t)(sub_144032ce0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c70903 = sub_14135a7f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a59800());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a59800(void)
{
    return sub_145a59810();
}

uint64_t sub_145a59810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c708c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c708c0)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457fa6c0)), ((uint64_t)(sub_144032d10)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a59870());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a59870(void)
{
    return sub_145a59880();
}

uint64_t sub_145a59880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c70888));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c70888)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144032d20)), ((uint64_t)(sub_144032d50)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145887650());
    }
    return (uint64_t)v1;
}
