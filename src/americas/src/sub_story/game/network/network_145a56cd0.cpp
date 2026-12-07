#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a56cd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/control/control_1422f0180.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfb00.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfb90.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfba0.h"
#include "americas/src/sub_story/game/peds/peds_145ec12e0.h"

uint64_t sub_145a56cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146999850));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146999850)), ((uint64_t)(sub_145ec12e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_142acfb00)));
        *(uint64_u *)&g_146999733 = sub_145a56d40();
        *(uint64_u *)&g_1469997d3 = sub_145a56d50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56d40(void)
{
    return sub_145a56d60();
}

uint64_t sub_145a56d50(void)
{
    return sub_145a56db0();
}

uint64_t sub_145a56d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146999528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146999528)), ((uint64_t)(sub_142acfba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a56db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146999618));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146999618)), ((uint64_t)(sub_142acfb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f0180)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}
