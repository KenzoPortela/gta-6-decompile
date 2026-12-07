#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1458858d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/camera/camera_141b8e5e0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42400.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42410.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42850.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42860.h"
#include "americas/src/sub_story/game/camera/camera_142b455f0.h"
#include "americas/src/sub_story/game/camera/camera_142b45620.h"
#include "americas/src/sub_story/game/weapons/weapons_145885c00.h"

uint64_t sub_1458858d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ba818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ba818)), ((uint64_t)(sub_142b42400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b42410)), ((uint64_t)(sub_142b42440)), ((uint64_t)(sub_142b42450)));
        *(uint64_u *)&g_1469b9a4b = sub_145885b20();
        *(uint64_u *)&g_1469b9b13 = sub_145885b20();
        *(uint64_u *)&g_1469b9b6f = sub_145885b20();
        *(uint64_u *)&g_1469b9bf3 = sub_145885b20();
        *(uint64_u *)&g_1469b9c93 = sub_145885b20();
        *(uint64_u *)&g_1469b9cef = sub_145885b20();
        *(uint64_u *)&g_1469b9d73 = sub_145885b20();
        *(uint64_u *)&g_1469b9e13 = sub_145885b20();
        *(uint64_u *)&g_1469b9e97 = sub_145885b20();
        *(uint64_u *)&g_1469b9f87 = sub_145885b40();
        *(uint64_u *)&g_1469ba42f = sub_145885b30();
        *(uint64_u *)&g_1469ba48b = sub_145885b30();
        *(uint64_u *)&g_1469ba4e7 = sub_145885b30();
        *(uint64_u *)&g_1469ba543 = sub_145885b30();
        *(uint64_u *)&g_1469ba59f = sub_145885b30();
        sub_141293be0(&g_1469b9139, 0x94c76811);
        sub_141293be0(&g_1469b9161, 0x3e7c537f);
        sub_141293be0(&g_1469b9189, 0x9b35a3c);
        sub_141293be0(&g_1469b91b1, 0xc67606f5);
        sub_141293be0(&g_1469b94c5, 0x235be9eb);
        sub_141293be0(&g_1469b94ed, 0xec2f71e1);
        sub_141293be0(&g_1469b9515, 0xdff6f2e6);
        sub_141293be0(&g_1469b953d, 0xec2f71e1);
        sub_141293be0(&g_1469b9917, 0xda8f5f53);
        sub_141293be0(&g_1469b993f, 0xae9eb83);
        sub_141293be0(&g_1469b9967, 0xb01e2f36);
        sub_141293be0(&g_1469b998f, 0xb9933991);
        sub_141293be0(&g_1469b99b7, 0xacc32473);
        sub_141293be0(&g_1469b99df, 0xd12251ff);
        sub_141293be0(&g_1469b9acf, 0xb01e2f36);
        sub_141293be0(&g_1469b9f1b, 0x9b600b1d);
        sub_141293be0(&g_1469b9f43, 0x9b600b1d);
    }
    return (uint64_t)v1;
}

uint64_t sub_145885b20(void)
{
    return sub_141b8e5e0();
}

uint64_t sub_145885b30(void)
{
    return sub_145885b50();
}

uint64_t sub_145885b40(void)
{
    return sub_145885ba0();
}

uint64_t sub_145885b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b8bb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b8bb8)), ((uint64_t)(sub_142b42860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145885ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469afeb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469afeb8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b455f0)), ((uint64_t)(sub_142b45620)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145885c00());
    }
    return (uint64_t)v1;
}
