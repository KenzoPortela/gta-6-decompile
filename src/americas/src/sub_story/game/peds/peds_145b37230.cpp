#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b37230.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142cbc200.h"
#include "americas/src/sub_story/game/streaming/streaming_142cbc230.h"
#include "americas/src/sub_story/game/task/ai_142cbc240.h"
#include "americas/src/sub_story/game/task/ai_142cbc470.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cfff0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b25810.h"
#include "americas/src/sub_story/game/task/ai_145ec62f0.h"

uint64_t sub_145b37230(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a06448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a06448)), ((uint64_t)(sub_145ec62f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbc200)), ((uint64_t)(sub_142cbc230)), ((uint64_t)(sub_142cbc240)));
        *(uint64_u *)&g_146a0639c = sub_145b372d0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145b372d0(void)
{
    return sub_145b372e0();
}

uint64_t sub_145b372e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a06318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a06318)), ((uint64_t)(sub_142cbc470)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0ca0)), ((uint64_t)(sub_1457cfff0)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146a062ad = sub_140435740();
    }
    return (uint64_t)v1;
}
