#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a721c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/peds/peds_142c8ce20.h"
#include "americas/src/sub_story/game/peds/peds_142e81b30.h"
#include "americas/src/sub_story/game/scene/scene_142e81b40.h"
#include "americas/src/sub_story/game/scene/scene_142e81b50.h"
#include "americas/src/sub_story/game/scene/scene_142e81b80.h"
#include "americas/src/sub_story/game/scene/scene_142e81b90.h"
#include "americas/src/sub_story/game/scene/scene_142e81ba0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/peds/peds_145819080.h"
#include "americas/src/sub_story/game/peds/peds_145b948d0.h"

uint64_t sub_145a721c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bc8678;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bc8678, sub_1458178e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145b948d0, sub_142e81b30, sub_140c10490);
        *(uint64_u *)&g_146a4aaa3 = sub_145a72250();
        *(uint64_u *)&g_146a4aaff = sub_145a72260();
        *(uint64_u *)&g_146a4ab5b = sub_145a72270();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72250(void)
{
    return sub_145a72280();
}

uint64_t sub_145a72260(void)
{
    return sub_145a722d0();
}

uint64_t sub_145a72270(void)
{
    return sub_145a72320();
}

uint64_t sub_145a72280(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a4a4c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a4a4c0, sub_142e81ba0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c8ce20, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a722d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a4a688;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a4a688, sub_142e81b90);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1424a4ac0, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a72320(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a4a938;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a4a938, sub_142e81b40);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142e81b50, sub_142e81b80, sub_140004380);
        sub_141293be0(&g_146a4a8c1, 0xad95aeba, 128, sub_140004380);
        sub_141293be0(&g_146a4a8e9, 0x8322eb1);
        sub_141293be0(&g_146a4a911, 0x53d38f);
    }
    return (uint64_t)v1;
}
