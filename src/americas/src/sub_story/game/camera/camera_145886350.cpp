#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145886350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/task/ai_142647e60.h"
#include "americas/src/sub_story/game/task/ai_1436197a0.h"
#include "americas/src/sub_story/game/peds/peds_143a95420.h"
#include "americas/src/sub_story/game/peds/peds_143a95430.h"
#include "americas/src/sub_story/game/peds/peds_143a95460.h"
#include "americas/src/sub_story/game/peds/peds_143a95470.h"
#include "americas/src/sub_story/game/peds/peds_143a95480.h"
#include "americas/src/sub_story/game/peds/peds_143a954b0.h"
#include "americas/src/sub_story/game/peds/peds_143a95750.h"
#include "americas/src/sub_story/game/peds/peds_143a95760.h"
#include "americas/src/sub_story/game/peds/peds_143a95790.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818ba0.h"
#include "americas/src/sub_story/game/task/ai_145a8a130.h"

uint64_t sub_145886350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c03d28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c03d28)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a8a130)), ((uint64_t)(sub_142647e60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468c45c6 = sub_1458863c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458863c0(void)
{
    return sub_1458863d0();
}

uint64_t sub_1458863d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf6b18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf6b18)), ((uint64_t)(sub_143a95420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a95430)), ((uint64_t)(sub_143a95460)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bf63d9 = sub_1458864a0();
        *(uint64_u *)&g_146bf6435 = sub_1458864b0();
        *(uint64_u *)&g_146bf66a1 = sub_145886490();
        *(uint64_u *)&g_146bf66fd = sub_145886490();
        *(uint64_u *)&g_146bf6759 = sub_145886490();
        *(uint64_u *)&g_146bf67b5 = sub_145886490();
        *(uint64_u *)&g_146bf6811 = sub_145886490();
        *(uint64_u *)&g_146bf686d = sub_145886490();
        *(uint64_u *)&g_146bf68c9 = sub_145886490();
    }
    return (uint64_t)v1;
}

uint64_t sub_145886490(void)
{
    return sub_1458864c0();
}

uint64_t sub_1458864a0(void)
{
    return sub_145886560();
}

uint64_t sub_1458864b0(void)
{
    return sub_145886510();
}

uint64_t sub_1458864c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b60ad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b60ad0)), ((uint64_t)(sub_1436197a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145886510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf4ee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf4ee0)), ((uint64_t)(sub_143a95750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a95760)), ((uint64_t)(sub_143a95790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145886560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf5b18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf5b18)), ((uint64_t)(sub_143a95470)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a95480)), ((uint64_t)(sub_143a954b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
