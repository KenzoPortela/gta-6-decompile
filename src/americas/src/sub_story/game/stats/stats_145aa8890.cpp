#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa8890.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/task/ai_14235f2f0.h"
#include "americas/src/sub_story/game/system/system_143b540f0.h"
#include "americas/src/sub_story/game/scene/scene_145da1b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8ec0.h"

uint64_t sub_145aa8890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c13f80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c13f80)), ((uint64_t)(sub_145ef8ec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146c13f03 = sub_145aa88f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa88f0(void)
{
    return sub_145aa8900();
}

uint64_t sub_145aa8900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c13e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c13e88)), ((uint64_t)(sub_143b540f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235f2f0)), ((uint64_t)(sub_145da1b60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
