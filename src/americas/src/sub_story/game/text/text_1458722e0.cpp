#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458722e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/task/ai_1409add40.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f85e0.h"
#include "americas/src/sub_story/game/script/script_142f78990.h"
#include "americas/src/sub_story/game/streaming/streaming_142fce950.h"
#include "americas/src/sub_story/game/text/text_1458cd460.h"

uint64_t sub_1458722e0(void)
{
    struct class_1465a1960 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146a87bd0));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146a87bd0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419f85e0)), ((uint64_t)(sub_142fceac0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a87b39 = sub_1458723a0();
        *(uint64_u *)&g_146a87b95 = sub_1458723a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458cd460());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1458723d0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458723a0(void)
{
    return ((uint64_t)(sub_1458723b0()));
}

struct class_14659e650 *sub_1458723b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a928d8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a928d8)), ((uint64_t)(sub_1409add40)));
    }
    return v1;
}

void sub_1458723d0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142fcead0;
    return;
}
