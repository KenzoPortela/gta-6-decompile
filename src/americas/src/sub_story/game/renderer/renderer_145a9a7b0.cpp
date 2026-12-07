#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9a7b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/camera/camera_141789e50.h"
#include "americas/src/sub_story/game/system/system_14193af00.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142cbcf70.h"
#include "americas/src/sub_story/game/task/ai_145ec6390.h"

uint64_t sub_145a9a7b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a049e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a049e0)), ((uint64_t)(sub_145ec6390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbd0c0)), ((uint64_t)(sub_142cbd0f0)), ((uint64_t)(sub_142cbd100)));
        *(uint64_u *)&g_146a048ec = sub_145a9a850();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a9a860(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a9a850(void)
{
    return sub_145a9a870();
}

void sub_145a9a860(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14193af00;
    return;
}

uint64_t sub_145a9a870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a04860));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a04860)), ((uint64_t)(sub_142cbd200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbd210)), ((uint64_t)(sub_141789e50)), ((uint64_t)(sub_1426a0c10)));
    }
    return (uint64_t)v1;
}
