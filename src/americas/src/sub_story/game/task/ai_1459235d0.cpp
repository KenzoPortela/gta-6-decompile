#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459235d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437332c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143733320.h"
#include "americas/src/sub_story/game/stats/stats_143b79530.h"
#include "americas/src/sub_story/game/stats/stats_143b79540.h"
#include "americas/src/sub_story/game/stats/stats_143b79590.h"
#include "americas/src/sub_story/game/stats/stats_143b795d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_145b61ae0.h"

uint64_t sub_1459235d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b890d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b890d8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437332c0)), ((uint64_t)(sub_145b61ae0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b8909c = sub_145923650();
        sub_141293be0(&g_146b88ff9, 0xf89ffa6f);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410dbcc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145923650(void)
{
    return sub_145923660();
}

uint64_t sub_145923660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c15708));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c15708)), ((uint64_t)(sub_143b79530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b79540)), ((uint64_t)(sub_143b79590)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c15617 = sub_1459236e0();
        *(uint64_u *)&g_146c15673 = sub_1459236e0();
        *(uint64_u *)&g_146c156cf = sub_1459236e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459236e0(void)
{
    return sub_1459236f0();
}

uint64_t sub_1459236f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c155c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c155c8)), ((uint64_t)(sub_143b795d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
