#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac2100.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_143ecfe60.h"
#include "americas/src/sub_story/game/network/network_143ecfe70.h"
#include "americas/src/sub_story/game/peds/peds_1458bfe70.h"

uint64_t sub_145ac2100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6de48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6de48)), ((uint64_t)(sub_143ecfe60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143ecfe70)));
        *(uint64_u *)&g_146c6ddc7 = sub_145ac2160();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac2160(void)
{
    return sub_145ac2170();
}

uint64_t sub_145ac2170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6dd58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6dd58)), ((uint64_t)(sub_143ecff90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_143ecffa0)));
        *(uint64_u *)&g_146c6dcd7 = sub_1458bfe70();
    }
    return (uint64_t)v1;
}
