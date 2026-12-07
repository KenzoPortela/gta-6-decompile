#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6b70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/script/script_140c212b0.h"
#include "americas/src/sub_story/game/stats/stats_140c212c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/scene/scene_1437a0140.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145b4bd90.h"

uint64_t sub_1458d6b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bbcc00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bbcc00)), ((uint64_t)(class_1463985b0__vf23)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437a0140)), ((uint64_t)(sub_145b4bd90)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d6bd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d6bd0(void)
{
    return sub_1458d6be0();
}

uint64_t sub_1458d6be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc2930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc2930)), ((uint64_t)(class_1463985b0__vf23)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d6c20());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d6c20(void)
{
    return ((uint64_t)(sub_1458d6c30()));
}

struct class_14659e650 *sub_1458d6c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc2828));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc2828)), ((uint64_t)(class_1463985b0__vf23)));
    }
    return v1;
}
