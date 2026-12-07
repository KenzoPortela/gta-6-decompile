#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458dc250.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e1300.h"
#include "americas/src/sub_story/game/scene/scene_1432e1330.h"
#include "americas/src/sub_story/game/scene/scene_1432e13b0.h"
#include "americas/src/sub_story/game/scene/scene_1432e13c0.h"
#include "americas/src/sub_story/game/scene/scene_1432e13f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e1400.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e1410.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e1440.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18cd0.h"

uint64_t sub_1458dc250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae6468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae6468)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e1300)), ((uint64_t)(sub_145b18cd0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146ae5f09 = sub_1458dc2f0();
        *(uint64_u *)&g_146ae5fa5 = sub_1458dc2e0();
        *(uint64_u *)&g_146ae6041 = sub_1458dc2e0();
        *(uint64_u *)&g_146ae60dd = sub_1458dc2e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dc2e0(void)
{
    return sub_1458dc300();
}

uint64_t sub_1458dc2f0(void)
{
    return sub_1458dc3b0();
}

uint64_t sub_1458dc300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae5b88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae5b88)), ((uint64_t)(sub_1432e1400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e1410)), ((uint64_t)(sub_1432e1440)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ae5aef, 0x9872324c, 64, sub_140004380);
        sub_141293be0(&g_146ae5b17, 0xbbe2b9fd);
        sub_141293be0(&g_146ae5b3f, 0xe4df46d5);
        sub_141293be0(&g_146ae5b67, 0xe0dc4c3a);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458dc3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae5d58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae5d58)), ((uint64_t)(sub_1432e13b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e13c0)), ((uint64_t)(sub_1432e13f0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ae5bd3, 0x51d7187a, 240, sub_140004380);
    }
    return (uint64_t)v1;
}
