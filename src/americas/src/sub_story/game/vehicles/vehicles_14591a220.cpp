#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a220.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_140c99360.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2010.h"
#include "americas/src/sub_story/game/task/ai_142cb6330.h"
#include "americas/src/sub_story/game/task/ai_142cb9220.h"
#include "americas/src/sub_story/game/task/ai_142cb9250.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ca00.h"

uint64_t sub_14591a220(void)
{
    return sub_14591a230();
}

uint64_t sub_14591a230(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0f190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0f190)), ((uint64_t)(sub_140c99360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb9220)), ((uint64_t)(sub_142cb9250)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a0f0ef = sub_14588cb10();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14591a2d0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_14591a2d0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141fd2010;
    return;
}
