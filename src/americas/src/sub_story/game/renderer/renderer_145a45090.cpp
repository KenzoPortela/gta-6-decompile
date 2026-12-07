#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a45090.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/task/ai_142643e80.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f200.h"
#include "americas/src/sub_story/game/script/script_14288f2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f850.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f860.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f870.h"

uint64_t sub_145a45090(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692fbb8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692fbb8, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14288f1c0, sub_14288f200, sub_140c10490);
        *(uint64_u *)&g_14692fa9d = sub_145a45110();
        *(uint64_u *)&g_14692fb39 = sub_145a45120();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a45110(void)
{
    return sub_145a45180();
}

uint64_t sub_145a45120(void)
{
    return sub_145a45130();
}

uint64_t sub_145a45130(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692fa48;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692fa48, sub_14288f850);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141ff7d50, sub_142222a90, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a45180(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692f968;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692f968, sub_14288f860);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ab450, sub_1422a4110, sub_1422a4070);
        *(uint64_u *)&g_14692f8ed = sub_145a451e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a451e0(void)
{
    return sub_145a451f0();
}

uint64_t sub_145a451f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14692f820;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14692f820, sub_14288f870);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142643e80, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}
