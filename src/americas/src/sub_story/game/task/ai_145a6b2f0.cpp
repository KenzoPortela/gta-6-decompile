#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6b2f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/network/network_14256d680.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/task/ai_145996ba0.h"
#include "americas/src/sub_story/game/system/system_145f359c0.h"

uint64_t sub_145a6b2f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd44c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd44c8)), ((uint64_t)(sub_144b950a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144b950b0)), ((uint64_t)(sub_144b95100)), ((uint64_t)(sub_144b95130)));
        *(uint64_u *)&g_146dd43f3 = sub_145a6b360();
        *(uint64_u *)&g_146dd448f = sub_145996d00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6b360(void)
{
    return sub_145a6b370();
}

uint64_t sub_145a6b370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd4338)), ((uint64_t)(sub_144b95210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256d680)), ((uint64_t)(sub_145f359c0)), ((uint64_t)(sub_144b95220)));
        *(uint64_u *)&g_146dd42bf = sub_145a6b3d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6b3d0(void)
{
    return sub_145a6b3e0();
}

uint64_t sub_145a6b3e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd4218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd4218)), ((uint64_t)(sub_144b95250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
