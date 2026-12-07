#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a824e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/network/network_141a3ee80.h"
#include "americas/src/sub_story/game/audio/audio_141b93a20.h"
#include "americas/src/sub_story/game/peds/peds_1424a3ba0.h"
#include "americas/src/sub_story/game/network/network_143e506d0.h"
#include "americas/src/sub_story/game/task/ai_1445ffd90.h"
#include "americas/src/sub_story/game/text/text_145a105f0.h"

uint64_t sub_145a824e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6acc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6acc8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ffd90)), ((uint64_t)(sub_1445ffdc0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d6a229 = sub_141585360();
        *(uint64_u *)&g_146d6a285 = sub_141a3ee80();
        *(uint64_u *)&g_146d6a2e1 = sub_145a10700();
        *(uint64_u *)&g_146d6a33d = sub_141a3ee80();
        *(uint64_u *)&g_146d6a8cc = sub_141a3ee80();
        *(uint64_u *)&g_146d6aabf = sub_141139e30();
        *(uint64_u *)&g_146d6ab1b = sub_141139e30();
        *(uint64_u *)&g_146d6ab77 = sub_141b93a20();
        *(uint64_u *)&g_146d6abd3 = sub_141b93a20();
        *(uint64_u *)&g_146d6ac2f = sub_145a825d0();
        *(uint64_u *)&g_146d6ac8b = sub_145a825d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a825d0(void)
{
    return sub_145a825e0();
}

uint64_t sub_145a825e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6a128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6a128)), ((uint64_t)(sub_1446001b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446001c0)), ((uint64_t)(sub_1446001f0)), ((uint64_t)(sub_144600200)));
        *(uint64_u *)&g_146d69ce3 = sub_141b93a20();
        *(uint64_u *)&g_146d69d3f = sub_145a82670();
        *(uint64_u *)&g_146d69eda = sub_141139e30();
        *(uint64_u *)&g_146d69f36 = sub_140435740();
        *(uint64_u *)&g_146d6a0ee = sub_145a82680();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a82670(void)
{
    return sub_145a826f0();
}

uint64_t sub_145a82680(void)
{
    return sub_145a82690();
}

uint64_t sub_145a82690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d69be0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d69be0)), ((uint64_t)(sub_144600210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144600220)), ((uint64_t)(sub_144600250)), ((uint64_t)(sub_1424a3e90)));
        *(uint64_u *)&g_146d69b7d = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a826f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d69ac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d69ac0)), ((uint64_t)(sub_144600280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e506d0)), ((uint64_t)(sub_143e50700)), ((uint64_t)(sub_144600290)));
        *(uint64_u *)&g_146d69979 = sub_141b93a20();
        *(uint64_u *)&g_146d699d5 = sub_140435740();
        *(uint64_u *)&g_146d69a59 = sub_140435740();
    }
    return (uint64_t)v1;
}
