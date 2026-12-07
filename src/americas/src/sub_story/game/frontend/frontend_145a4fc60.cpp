#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4fc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1448d3960.h"
#include "americas/src/sub_story/game/peds/peds_1448d3970.h"
#include "americas/src/sub_story/game/peds/peds_1448d39c0.h"
#include "americas/src/sub_story/game/peds/peds_1448d3a20.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1458936a0.h"
#include "americas/src/sub_story/game/peds/peds_145987500.h"
#include "americas/src/sub_story/game/peds/peds_145e7e4c0.h"
#include "americas/src/sub_story/game/peds/peds_145e7e4d0.h"

uint64_t sub_145a4fc60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dd9678;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146dd9678, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1448d3970, sub_145987500, sub_1457980f0);
        *(uint64_u *)&g_146d859bf = sub_145a4fcd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a4fce0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4fcd0(void)
{
    return sub_145a4fcf0();
}

uint64_t sub_145a4fce0(void)
{
    return sub_145a4fdb0();
}

uint64_t sub_145a4fcf0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d85968;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d85968, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1448d39c0, sub_145e7e4c0, sub_1457980f0);
        sub_141293be0(&g_146d858a7, 0x4ddc4bc1, 192, sub_1457980f0);
        sub_141293be0(&g_146d858cf, 0x511f63d2);
        sub_141293be0(&g_146d858f7, 0x7a25d8a6);
        sub_141293be0(&g_146d8591f, 0xc2734148);
        sub_141293be0(&g_146d85947, 0xf11c4c9b);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4fdb0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dd9630;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146dd9630, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1448d3a20, sub_145e7e4d0, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458936a0());
    }
    return (uint64_t)v1;
}
