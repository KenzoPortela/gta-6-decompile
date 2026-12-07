#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abf400.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd03c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_14236d2c0.h"
#include "americas/src/sub_story/game/peds/peds_14281f240.h"
#include "americas/src/sub_story/game/text/text_142ae69c0.h"
#include "americas/src/sub_story/game/text/text_142ae69f0.h"
#include "americas/src/sub_story/game/text/text_142ae6a00.h"
#include "americas/src/sub_story/game/text/text_142ae6a10.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/script/script_145cec470.h"

uint64_t sub_145abf400(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a75450));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a75450)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae69c0)), ((uint64_t)(sub_145cec470)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698823c = sub_145abf4c0();
        sub_141293be0(&g_146987ef9, 0x11ca4541);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145abf4c0(void)
{
    return sub_145abf4d0();
}

uint64_t sub_145abf4d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146987ea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146987ea8)), ((uint64_t)(sub_142ae69f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f240)), ((uint64_t)(sub_141fd03c0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146987e30 = sub_145abf530();
    }
    return (uint64_t)v1;
}

uint64_t sub_145abf530(void)
{
    return sub_145abf540();
}

uint64_t sub_145abf540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146987da8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146987da8)), ((uint64_t)(sub_142ae6a00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae6a10)), ((uint64_t)(sub_142ae6a40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
