#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145877d00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/script/script_1429cbc30.h"
#include "americas/src/sub_story/game/network/network_144985b70.h"
#include "americas/src/sub_story/game/network/network_144985b80.h"
#include "americas/src/sub_story/game/network/network_144985c90.h"
#include "americas/src/sub_story/game/network/network_144985ca0.h"
#include "americas/src/sub_story/game/network/network_144985cd0.h"
#include "americas/src/sub_story/game/network/network_144985ce0.h"
#include "americas/src/sub_story/game/network/network_144985cf0.h"

uint64_t sub_145877d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc3ce8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc3ce8)), ((uint64_t)(sub_144985b70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144985b80)), ((uint64_t)(sub_144985bb0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dc3a81 = sub_145877db0();
        *(uint64_u *)&g_146dc3add = sub_145877db0();
        *(uint64_u *)&g_146dc3b39 = sub_145877db0();
        *(uint64_u *)&g_146dc3b95 = sub_145877db0();
        *(uint64_u *)&g_146dc3bf1 = sub_145877db0();
        *(uint64_u *)&g_146dc3c4d = sub_145877db0();
        *(uint64_u *)&g_146dc3ca9 = sub_145877dc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145877db0(void)
{
    return sub_145877dd0();
}

uint64_t sub_145877dc0(void)
{
    return sub_145877e20();
}

uint64_t sub_145877dd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc31f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc31f0)), ((uint64_t)(sub_144985cf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145877e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc3798));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc3798)), ((uint64_t)(sub_144985c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144985ca0)), ((uint64_t)(sub_144985cd0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dc3423 = sub_145877ef0();
        *(uint64_u *)&g_146dc347f = sub_145877ef0();
        *(uint64_u *)&g_146dc34db = sub_145877ef0();
        *(uint64_u *)&g_146dc3537 = sub_145877ef0();
        *(uint64_u *)&g_146dc3593 = sub_145877ef0();
        *(uint64_u *)&g_146dc35ef = sub_145877ef0();
        *(uint64_u *)&g_146dc364b = sub_145877ef0();
        *(uint64_u *)&g_146dc36a7 = sub_145877ef0();
        *(uint64_u *)&g_146dc3703 = sub_145877ef0();
        *(uint64_u *)&g_146dc375f = sub_145877ef0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145877ef0(void)
{
    return sub_145877f00();
}

uint64_t sub_145877f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc3338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc3338)), ((uint64_t)(sub_144985ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbc30)), ((uint64_t)(sub_14256ca10)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dc3243 = sub_145877db0();
        *(uint64_u *)&g_146dc329f = sub_145877db0();
        *(uint64_u *)&g_146dc32fb = sub_145877db0();
    }
    return (uint64_t)v1;
}
