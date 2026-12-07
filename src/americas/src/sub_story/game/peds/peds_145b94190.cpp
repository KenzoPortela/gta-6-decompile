#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b94190.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeb00.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/stats/stats_141fedbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fd0f70.h"
#include "americas/src/sub_story/game/physics/physics_142fd0fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458771e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458eaf50.h"
#include "americas/src/sub_story/game/network/network_145906b10.h"

uint64_t sub_145b94190(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a7fd30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a7fd30)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedbc0)), ((uint64_t)(sub_142fd0f70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a7fc19 = sub_1458771e0();
        *(uint64_u *)&g_146a7fcb5 = sub_1458eaf50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145906c70());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145b94250(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145b94250(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142fd0fb0;
    return;
}
