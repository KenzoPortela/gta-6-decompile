#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48410.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0ec60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0eef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f070.h"
#include "americas/src/sub_story/game/frontend/frontend_142e0f080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f110.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/frontend/frontend_14588cdc0.h"
#include "americas/src/sub_story/game/scene/scene_145ecc6d0.h"

uint64_t sub_145a48410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a32e58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a32e58)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0ec60)), ((uint64_t)(sub_145ecc6d0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146a32dd5 = sub_145a48480();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a48480(void)
{
    return sub_145a48490();
}

uint64_t sub_145a48490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a32d38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a32d38)), ((uint64_t)(sub_142e0f030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cc20)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142e0f040)));
        *(uint64_u *)&g_146a32c8d = sub_145a484f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a484f0(void)
{
    return sub_145a48500();
}

uint64_t sub_145a48500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a32bd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a32bd0)), ((uint64_t)(sub_142e0f070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0f080)), ((uint64_t)(sub_14588cdc0)), ((uint64_t)(sub_142e0f0b0)));
        *(uint64_u *)&g_146a32b55 = sub_145a48560();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a48560(void)
{
    return sub_145a48570();
}

uint64_t sub_145a48570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a32520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a32520)), ((uint64_t)(sub_142e0f0d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e0f0e0)), ((uint64_t)(sub_142e0f110)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
