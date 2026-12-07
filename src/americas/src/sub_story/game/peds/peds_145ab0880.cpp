#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab0880.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/animation/animation_140a645a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/camera/camera_143211690.h"
#include "americas/src/sub_story/game/renderer/renderer_1432116a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432116d0.h"
#include "americas/src/sub_story/game/camera/camera_1432116e0.h"
#include "americas/src/sub_story/game/camera/camera_1432116f0.h"
#include "americas/src/sub_story/game/camera/camera_143211720.h"
#include "americas/src/sub_story/game/renderer/renderer_144618df0.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf580.h"
#include "americas/src/sub_story/game/network/network_145d40520.h"

uint64_t sub_145ab0880(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d41ea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d41ea8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618df0)), ((uint64_t)(sub_145acf580)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d41c5b = sub_145ab0940();
        *(uint64_u *)&g_146d41ddb = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582ef00());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ab0940(void)
{
    return sub_145ab0950();
}

uint64_t sub_145ab0950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ada260));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ada260)), ((uint64_t)(sub_143211690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432116a0)), ((uint64_t)(sub_1432116d0)), ((uint64_t)(sub_1432116e0)));
        *(uint64_u *)&g_146ada1e2 = sub_145ab09b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ab09b0(void)
{
    return sub_145ab09c0();
}

uint64_t sub_145ab09c0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ada100));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ada100)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432116f0)), ((uint64_t)(sub_145d40520)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(32), (uint64_t)(sub_1457980f0));
        local_20 = 0;
        sub_145ab0a50(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145ab0a50(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143211720;
    return;
}
