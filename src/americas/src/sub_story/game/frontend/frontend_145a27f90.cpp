#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a27f90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab710.h"
#include "americas/src/sub_story/game/network/network_1420ab740.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144051c40.h"
#include "americas/src/sub_story/game/peds/peds_145876dd0.h"
#include "americas/src/sub_story/game/network/network_1459c3860.h"
#include "americas/src/sub_story/game/network/network_145ceb1a0.h"
#include "americas/src/sub_story/game/network/network_145f02300.h"
#include "americas/src/sub_story/game/network/network_145f02310.h"
#include "americas/src/sub_story/game/network/network_145f02320.h"

uint64_t sub_145a27f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8ac18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8ac18)), ((uint64_t)(sub_145f02300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144051b20)), ((uint64_t)(sub_144051b80)), ((uint64_t)(sub_144051bc0)));
        *(uint64_u *)&g_146c8a93d = sub_145a28010();
        *(uint64_u *)&g_146c8aa05 = sub_145a28020();
        *(uint64_u *)&g_146c8aacd = sub_145a28030();
        *(uint64_u *)&g_146c8ab95 = sub_145a28040();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a28010(void)
{
    return sub_145a28140();
}

uint64_t sub_145a28020(void)
{
    return sub_145a28050();
}

uint64_t sub_145a28030(void)
{
    return sub_145a280a0();
}

uint64_t sub_145a28040(void)
{
    return sub_145a280f0();
}

uint64_t sub_145a28050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8a7f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8a7f8)), ((uint64_t)(sub_144051bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab710)), ((uint64_t)(sub_144051be0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a280a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8a878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8a878)), ((uint64_t)(sub_145f02320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb1a0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a280f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8a8c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8a8c8)), ((uint64_t)(sub_145f02310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb1a0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a28140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8a558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8a558)), ((uint64_t)(sub_144051c00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab740)), ((uint64_t)(sub_144051c10)), ((uint64_t)(sub_143b1c360)));
        *(uint64_u *)&g_146c8a3ab = sub_145876dd0();
        *(uint64_u *)&g_146c8a483 = sub_145a281c0();
        *(uint64_u *)&g_146c8a4df = sub_1459c3be0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a281c0(void)
{
    return sub_145a281d0();
}

uint64_t sub_145a281d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c8a268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c8a268)), ((uint64_t)(sub_144051c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
