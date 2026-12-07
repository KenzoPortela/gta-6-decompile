#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a87c20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_140c99360.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a52b0.h"
#include "americas/src/sub_story/game/audio/audio_1418c0f70.h"
#include "americas/src/sub_story/game/script/script_142ae70b0.h"
#include "americas/src/sub_story/game/script/script_142ae70c0.h"
#include "americas/src/sub_story/game/script/script_142ae9d90.h"
#include "americas/src/sub_story/game/task/ai_142cb63f0.h"
#include "americas/src/sub_story/game/task/ai_142cb6420.h"
#include "americas/src/sub_story/game/task/ai_142cb6520.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a220.h"
#include "americas/src/sub_story/game/script/script_145cec8e0.h"
#include "americas/src/sub_story/game/task/ai_145d07310.h"

uint64_t sub_145a87c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146980b20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146980b20)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418c0f70)), ((uint64_t)(sub_145cec8e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146980835 = sub_145a87ca0();
        *(uint64_u *)&g_146980951 = sub_145a87cb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a87ca0(void)
{
    return sub_145a87d10();
}

uint64_t sub_145a87cb0(void)
{
    return sub_145a87cc0();
}

uint64_t sub_145a87cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469870c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469870c8)), ((uint64_t)(sub_142ae70b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae70c0)), ((uint64_t)(sub_1415a52b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a87d10(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0f2a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0f2a8)), ((uint64_t)(sub_140c99360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb63f0)), ((uint64_t)(sub_145d07310)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591a220());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a87dc0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145a87dc0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142cb6420;
    return;
}
