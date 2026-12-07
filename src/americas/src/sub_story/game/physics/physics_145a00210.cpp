#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a00210.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14134a500.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/task/ai_1416a30d0.h"
#include "americas/src/sub_story/game/script/script_1419cd410.h"
#include "americas/src/sub_story/game/script/script_141f93a50.h"
#include "americas/src/sub_story/game/scene/scene_1423223a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5d70.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_144033150.h"
#include "americas/src/sub_story/game/network/network_144033160.h"
#include "americas/src/sub_story/game/network/network_144033890.h"
#include "americas/src/sub_story/game/network/network_1440338a0.h"
#include "americas/src/sub_story/game/network/network_1440338d0.h"
#include "americas/src/sub_story/game/physics/physics_1458ee8a0.h"

uint64_t sub_145a00210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c70238));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c70238)), ((uint64_t)(class_14658de48__vf1)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419cd410)), ((uint64_t)(sub_144033690)), ((uint64_t)(sub_1440336a0)));
        *(uint64_u *)&g_146c700c1 = sub_145a002a0();
        *(uint64_u *)&g_146c7015d = sub_145a002b0();
        *(uint64_u *)&g_146c701f9 = sub_145a00290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00290(void)
{
    return sub_145a002c0();
}

uint64_t sub_145a002a0(void)
{
    return sub_145a00390();
}

uint64_t sub_145a002b0(void)
{
    return sub_145a00340();
}

uint64_t sub_145a002c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c704f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c704f0)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14134a500)), ((uint64_t)(sub_144033150)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c702bd = sub_14135a7f0();
        *(uint64_u *)&g_146c7036d = sub_1458ee8a0();
        *(uint64_u *)&g_146c7040d = sub_145a00290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c70048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c70048)), ((uint64_t)(sub_144033890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f93a50)), ((uint64_t)(sub_1425c5d70)), ((uint64_t)(sub_1423223a0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6ffd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6ffd0)), ((uint64_t)(class_14658de38__vf1)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440338a0)), ((uint64_t)(sub_1416a30d0)), ((uint64_t)(sub_1440338d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ee8a0());
    }
    return (uint64_t)v1;
}
