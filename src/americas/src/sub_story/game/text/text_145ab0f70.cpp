#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ab0f70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d4c0.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_141894cb0.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/physics/physics_14409d170.h"
#include "americas/src/sub_story/game/physics/physics_14409d2d0.h"
#include "americas/src/sub_story/game/physics/physics_14409d2e0.h"
#include "americas/src/sub_story/game/physics/physics_14409d3a0.h"
#include "americas/src/sub_story/game/physics/physics_14409d490.h"
#include "americas/src/sub_story/game/physics/physics_14409d930.h"

uint64_t sub_145ab0f70(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca9de0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca9de0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14409d170)), ((uint64_t)(sub_14409d2d0)), ((uint64_t)(sub_143504000)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14128d4c0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_145ab1060(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_145ab1070(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        local_40 = 0;
        sub_145ab1080(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xc685f232, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145ab1060(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14409d2e0;
    return;
}

void sub_145ab1070(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14409d3a0;
    return;
}

void sub_145ab1080(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14409d490;
    return;
}
