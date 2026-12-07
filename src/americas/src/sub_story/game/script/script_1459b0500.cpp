#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b0500.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44a00.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45280.h"
#include "americas/src/sub_story/game/frontend/frontend_142b452b0.h"
#include "americas/src/sub_story/game/audio/audio_1458f7050.h"
#include "americas/src/sub_story/game/network/network_1459963d0.h"

uint64_t sub_1459b0500(void)
{
    return sub_1459b0510();
}

uint64_t sub_1459b0510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b1270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b1270)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b45280)), ((uint64_t)(sub_142b452b0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469b0f74 = sub_145996530();
        sub_141293be0(&g_1469b0ff8, 0xec2f71e1);
        sub_141293be0(&g_1469b1020, 0xec2f71e1);
        sub_141293be0(&g_1469b1048, 0xec2f71e1);
        sub_141293be0(&g_1469b1070, 0xec2f71e1);
        sub_141293be0(&g_1469b1098, 0xd19cb4c8);
        sub_141293be0(&g_1469b10c0, 0xd19cb4c8);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458f7450());
    }
    return (uint64_t)v1;
}
