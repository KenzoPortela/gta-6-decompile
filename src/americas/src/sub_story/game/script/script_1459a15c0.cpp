#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459a15c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/control/control_1422ed090.h"
#include "americas/src/sub_story/game/task/ai_143c59f50.h"
#include "americas/src/sub_story/game/task/ai_143c59f60.h"
#include "americas/src/sub_story/game/task/ai_143c59f70.h"
#include "americas/src/sub_story/game/task/ai_143c59fa0.h"
#include "americas/src/sub_story/game/task/ai_143c59fb0.h"
#include "americas/src/sub_story/game/task/ai_143c59fc0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145819500.h"
#include "americas/src/sub_story/game/network/network_145dabf60.h"
#include "americas/src/sub_story/game/system/system_145eaaf40.h"

uint64_t sub_1459a15c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c280a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c280a8)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145dabf60)), ((uint64_t)(sub_143c59fc0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c27ed7 = sub_1459a1650();
        *(uint64_u *)&g_146c27f33 = sub_1459a1670();
        *(uint64_u *)&g_146c27fcf = sub_1459a1660();
        *(uint64_u *)&g_146c2802b = sub_1459a1680();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a1650(void)
{
    return sub_1459a1690();
}

uint64_t sub_1459a1660(void)
{
    return sub_1459a16e0();
}

uint64_t sub_1459a1670(void)
{
    return sub_1459a1730();
}

uint64_t sub_1459a1680(void)
{
    return sub_1459a17a0();
}

uint64_t sub_1459a1690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c28328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c28328)), ((uint64_t)(sub_143c59fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a16e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c284c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c284c0)), ((uint64_t)(sub_143c59f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a1730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c28278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c28278)), ((uint64_t)(sub_143c59fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143c59f70)), ((uint64_t)(sub_145eaaf40)), ((uint64_t)(sub_1422ed090)));
        *(uint64_u *)&g_146c281dd = sub_140435740();
        *(uint64_u *)&g_146c28239 = sub_1459a1650();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a17a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c28410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c28410)), ((uint64_t)(sub_143c59f60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143c59f70)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_1422ed090)));
        *(uint64_u *)&g_146c28379 = sub_140435740();
        *(uint64_u *)&g_146c283d5 = sub_1459a1660();
    }
    return (uint64_t)v1;
}
