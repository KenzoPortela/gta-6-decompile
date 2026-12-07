#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a236c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/stats/stats_141483440.h"
#include "americas/src/sub_story/game/peds/peds_1414b96f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/audio/audio_141fd2090.h"
#include "americas/src/sub_story/game/task/ai_142cb9c10.h"
#include "americas/src/sub_story/game/task/ai_142cb9c50.h"
#include "americas/src/sub_story/game/task/ai_142cb9c70.h"
#include "americas/src/sub_story/game/task/ai_142cb9cd0.h"
#include "americas/src/sub_story/game/task/ai_142cb9ce0.h"
#include "americas/src/sub_story/game/task/ai_142cb9d10.h"
#include "americas/src/sub_story/game/task/ai_142cb9d20.h"
#include "americas/src/sub_story/game/task/ai_142cb9d30.h"
#include "americas/src/sub_story/game/task/ai_14576abd0.h"
#include "americas/src/sub_story/game/task/ai_145ec61e0.h"

uint64_t sub_145a236c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0b3e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0b3e0)), ((uint64_t)(sub_145ec61e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb9c10)), ((uint64_t)(sub_142cb9c50)), ((uint64_t)(sub_142cb9c70)));
        *(uint64_u *)&g_146a0b309 = sub_145a23730();
        *(uint64_u *)&g_146a0b3a5 = sub_145a23730();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a23730(void)
{
    return sub_145a23740();
}

uint64_t sub_145a23740(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0b290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0b290)), ((uint64_t)(sub_142cb9cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb9ce0)), ((uint64_t)(sub_141483440)), ((uint64_t)(sub_142cb9d10)));
        *(uint64_u *)&g_146a0b166 = sub_145a237e0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a237f0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a237e0(void)
{
    return sub_145a23800();
}

void sub_145a237f0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1414b96f0;
    return;
}

uint64_t sub_145a23800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0afa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0afa0)), ((uint64_t)(sub_142cb9d20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2090)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_142cb9d30)));
        *(uint64_u *)&g_146a0aedf = sub_140435740();
        *(uint64_u *)&g_146a0af3b = sub_14576abd0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
