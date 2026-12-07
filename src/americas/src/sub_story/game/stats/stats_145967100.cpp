#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145967100.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab5a0.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/audio/audio_142a95c10.h"
#include "americas/src/sub_story/game/camera/camera_143630310.h"
#include "americas/src/sub_story/game/camera/camera_143630360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144052060.h"
#include "americas/src/sub_story/game/network/network_145ceb1a0.h"
#include "americas/src/sub_story/game/text/text_145de1b20.h"
#include "americas/src/sub_story/game/text/text_145de1b50.h"
#include "americas/src/sub_story/game/text/text_145de1b80.h"
#include "americas/src/sub_story/game/network/network_145f02340.h"
#include "americas/src/sub_story/game/network/network_145f02350.h"
#include "americas/src/sub_story/game/network/network_145f02360.h"
#include "americas/src/sub_story/game/network/network_145f02370.h"
#include "americas/src/sub_story/game/network/network_145f02380.h"

uint64_t sub_145967100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c88a60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c88a60)), ((uint64_t)(sub_145f02340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143630310)), ((uint64_t)(sub_143630360)), ((uint64_t)(sub_144052240)));
        *(uint64_u *)&g_146c8877d = sub_145967180();
        *(uint64_u *)&g_146c88845 = sub_145967190();
        *(uint64_u *)&g_146c8890d = sub_1459671a0();
        *(uint64_u *)&g_146c889e4 = sub_1459671b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145967180(void)
{
    return sub_145967210();
}

uint64_t sub_145967190(void)
{
    return sub_1459671c0();
}

uint64_t sub_1459671a0(void)
{
    return sub_1459672d0();
}

uint64_t sub_1459671b0(void)
{
    return sub_1459673a0();
}

uint64_t sub_1459671c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c88218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c88218)), ((uint64_t)(sub_145f02370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1b80)), ((uint64_t)(sub_144052250)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145967210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c87f70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c87f70)), ((uint64_t)(sub_144052290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab780)), ((uint64_t)(sub_142a95c10)), ((uint64_t)(sub_1440522a0)));
        *(uint64_u *)&g_146c87ef1 = sub_145967270();
    }
    return (uint64_t)v1;
}

uint64_t sub_145967270(void)
{
    return sub_145967280();
}

uint64_t sub_145967280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c87e58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c87e58)), ((uint64_t)(sub_145f02380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb1a0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459672d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c885d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c885d8)), ((uint64_t)(sub_145f02360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1b50)), ((uint64_t)(sub_144052260)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c88543 = sub_145967340();
        *(uint64_u *)&g_146c8859f = sub_145967340();
    }
    return (uint64_t)v1;
}

uint64_t sub_145967340(void)
{
    return sub_145967350();
}

uint64_t sub_145967350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c88408));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c88408)), ((uint64_t)(sub_144052280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab5a0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459673a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c88700));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c88700)), ((uint64_t)(sub_145f02350)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1b20)), ((uint64_t)(sub_144052250)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c8863b = sub_145967340();
        *(uint64_u *)&g_146c88697 = sub_145967340();
    }
    return (uint64_t)v1;
}
