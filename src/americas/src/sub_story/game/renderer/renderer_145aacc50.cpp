#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aacc50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/peds/peds_1432da470.h"
#include "americas/src/sub_story/game/weapons/weapons_1432daa40.h"
#include "americas/src/sub_story/game/peds/peds_1432dab00.h"
#include "americas/src/sub_story/game/peds/peds_1432dab10.h"
#include "americas/src/sub_story/game/peds/peds_1432dab80.h"

uint64_t sub_145aacc50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aef210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aef210)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432da470)), ((uint64_t)(sub_1432da4b0)), ((uint64_t)(sub_142513800)));
        *(uint64_u *)&g_146aef0f9 = sub_145aaccd0();
        *(uint64_u *)&g_146aef195 = sub_145aacce0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aaccd0(void)
{
    return sub_145aaccf0();
}

uint64_t sub_145aacce0(void)
{
    return sub_145aacd50();
}

uint64_t sub_145aaccf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aef018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aef018)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432daa40)), ((uint64_t)(sub_1432daa80)), ((uint64_t)(sub_142513800)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aacd50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aeef58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aeef58)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432dab10)), ((uint64_t)(sub_1432dab40)), ((uint64_t)(sub_142513800)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146aeef0b, 0x2a13d29a, 64, sub_142513800);
        sub_141293be0(&g_146aeef33, 0x45835226);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}
