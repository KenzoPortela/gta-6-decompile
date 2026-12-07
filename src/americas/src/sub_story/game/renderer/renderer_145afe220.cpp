#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe220.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/text/text_1407b9ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cff00.h"
#include "americas/src/sub_story/game/network/network_14585daf0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145a36750.h"
#include "americas/src/sub_story/game/network/network_145ea6dc0.h"

uint64_t sub_145afe220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146849700));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146849700)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222f230)), ((uint64_t)(sub_145ea6dc0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146849655 = sub_145afe290();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14585db60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afe290(void)
{
    return sub_145afe2a0();
}

uint64_t sub_145afe2a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ced808));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ced808)), ((uint64_t)(class_1465f0b70__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14439f210)), ((uint64_t)(sub_145a36750)), ((uint64_t)(sub_145955790)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cff00());
    }
    return (uint64_t)v1;
}
