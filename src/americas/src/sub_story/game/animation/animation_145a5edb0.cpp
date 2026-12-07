#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5edb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9a10.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/audio/audio_14134fd20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab330.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/script/script_142ae9e90.h"
#include "americas/src/sub_story/game/script/script_142ae9ea0.h"
#include "americas/src/sub_story/game/script/script_142aea650.h"
#include "americas/src/sub_story/game/script/script_142aea660.h"
#include "americas/src/sub_story/game/script/script_142aea670.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145b49080.h"
#include "americas/src/sub_story/game/script/script_145cec930.h"
#include "americas/src/sub_story/game/script/script_145ec23d0.h"

uint64_t sub_145a5edb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697f258));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697f258)), ((uint64_t)(sub_145ec23d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_142aea650)));
        *(uint64_u *)&g_14697f111 = sub_145a5ee20();
        *(uint64_u *)&g_14697f1d9 = sub_145a5ee30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ee20(void)
{
    return sub_145a5eea0();
}

uint64_t sub_145a5ee30(void)
{
    return sub_145a5ee40();
}

uint64_t sub_145a5ee40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14697f0a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14697f0a0)), ((uint64_t)(sub_142aea660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142aea670)));
        *(uint64_u *)&g_14697f023 = sub_141186f90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5eea0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469802f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469802f8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419ab330)), ((uint64_t)(sub_145cec930)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698023b = sub_145a5ef50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145a5ef60(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5ef50(void)
{
    return sub_145a5ef70();
}

void sub_145a5ef60(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14134fd20;
    return;
}

uint64_t sub_145a5ef70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cacd70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cacd70)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae9ea0)), ((uint64_t)(sub_145b49080)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
