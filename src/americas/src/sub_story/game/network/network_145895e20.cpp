#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145895e20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/script/script_140c212b0.h"
#include "americas/src/sub_story/game/stats/stats_140c212c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143780af0.h"
#include "americas/src/sub_story/game/renderer/renderer_143780b00.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d020.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1b00.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6b70.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba1f0.h"

uint64_t sub_145895e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbc3d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbc3d8)), ((uint64_t)(class_1463985b0__vf23)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a1b00)), ((uint64_t)(sub_145bba1f0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146bbc2b9 = sub_145895e90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145895ea0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145895e90(void)
{
    return sub_145895eb0();
}

uint64_t sub_145895ea0(void)
{
    return sub_145895f00();
}

uint64_t sub_145895eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc73a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc73a8)), ((uint64_t)(sub_143780af0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143780b00)), ((uint64_t)(sub_143780b30)), ((uint64_t)(sub_143780b40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145895f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc2aa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc2aa0)), ((uint64_t)(class_1463985b0__vf23)));
        *(uint64_u *)&g_146bc2987 = sub_145895f60();
        *(uint64_u *)&g_146bc2a0f = sub_145895f70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d6bd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145895f60(void)
{
    return ((uint64_t)(sub_145895f80()));
}

uint64_t sub_145895f70(void)
{
    return sub_145895fa0();
}

struct class_14659e650 *sub_145895f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc5a70));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc5a70)), ((uint64_t)(sub_1409aeac0)));
    }
    return v1;
}

uint64_t sub_145895fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc27e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc27e8)), ((uint64_t)(sub_14378d010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14378d020)), ((uint64_t)(sub_14378d050)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
