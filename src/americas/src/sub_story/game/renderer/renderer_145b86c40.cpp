#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86c40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/task/ai_141731da0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145919ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abee0.h"
#include "americas/src/sub_story/game/vfx/vfx_145abed00.h"

uint64_t sub_145b86c40(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a72948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a72948)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459abee0)), ((uint64_t)(sub_142ef1e20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a7289f = sub_145919fc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141731da0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145b86cf0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145b86cf0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145abed00;
    return;
}
