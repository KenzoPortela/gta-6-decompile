#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a365a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca300.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca3e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca3f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca400.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca430.h"

uint64_t sub_145a365a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccc6c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccc6c8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442ca300)), ((uint64_t)(sub_1442ca350)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ccc62d = sub_145a36620();
        *(uint64_u *)&g_146ccc689 = sub_145a36620();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a36620(void)
{
    return sub_145a36630();
}

uint64_t sub_145a36630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccc5e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccc5e0)), ((uint64_t)(sub_1442ca3f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442ca400)), ((uint64_t)(sub_1442ca430)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ccc591, 0xe4df46d5, 48, sub_140004380);
        sub_141293be0(&g_146ccc5b9, 0xb7aa3672);
    }
    return (uint64_t)v1;
}
