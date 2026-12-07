#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a06ba0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/physics/physics_1416d0100.h"
#include "americas/src/sub_story/game/renderer/renderer_1417551a0.h"
#include "americas/src/sub_story/game/control/control_141a1af10.h"
#include "americas/src/sub_story/game/system/system_141fc2690.h"
#include "americas/src/sub_story/game/peds/peds_142acbaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ace9a0.h"

uint64_t sub_145a06ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699b3e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699b3e8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141a1af10)), ((uint64_t)(sub_142acda10)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14699b3a9 = sub_145a06c10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416d0100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a06c10(void)
{
    return sub_145a06c20();
}

uint64_t sub_145a06c20(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699a770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699a770)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ace9a0)), ((uint64_t)(sub_1417551a0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(160), (uint64_t)(sub_140c10490));
        local_20 = 0;
        sub_145a06cb0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145a06cb0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141fc2690;
    return;
}
