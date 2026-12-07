#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b35eb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/camera/camera_1433f6590.h"
#include "americas/src/sub_story/game/camera/camera_1433f65c0.h"
#include "americas/src/sub_story/game/network/network_144985f50.h"
#include "americas/src/sub_story/game/network/network_144985f60.h"
#include "americas/src/sub_story/game/network/network_144986010.h"

uint64_t sub_145b35eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc2530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc2530)), ((uint64_t)(sub_144985f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144985f60)), ((uint64_t)(sub_144985f90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dc24b7 = sub_145b35f60();
        sub_141293be0(&g_146dc23fb, 0xd537343);
        sub_141293be0(&g_146dc2423, 0xaba073ca);
        sub_141293be0(&g_146dc244b, 0x77d9fb9);
        sub_141293be0(&g_146dc2473, 0xa891bd0e);
    }
    return (uint64_t)v1;
}

uint64_t sub_145b35f60(void)
{
    return sub_145b35f70();
}

uint64_t sub_145b35f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc2190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc2190)), ((uint64_t)(sub_144986010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f6590)), ((uint64_t)(sub_1433f65c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
