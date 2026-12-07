#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa8590.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd500.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/frontend/frontend_142382630.h"
#include "americas/src/sub_story/game/system/system_143b1ec30.h"
#include "americas/src/sub_story/game/system/system_145ef8170.h"

uint64_t sub_145aa8590(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c052f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c052f8, sub_145ef8170);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fff780, sub_1422224f0, sub_1422a4070);
        *(uint64_u *)&g_146c05277 = sub_145aa85f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa85f0(void)
{
    return sub_145aa8600();
}

uint64_t sub_145aa8600(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c05200;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c05200, sub_143b1ec30);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142382630, sub_140acd500, sub_140004380);
    }
    return (uint64_t)v1;
}
