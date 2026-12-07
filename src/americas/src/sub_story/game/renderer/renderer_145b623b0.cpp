#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b623b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/network/network_1411913c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14487f630.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1090.h"
#include "americas/src/sub_story/game/peds/peds_144cb1670.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145834250.h"
#include "americas/src/sub_story/game/network/network_145861470.h"
#include "americas/src/sub_story/game/stats/stats_14589b4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1459b59d0.h"
#include "americas/src/sub_story/game/system/system_145b30940.h"
#include "americas/src/sub_story/game/system/system_145e9c340.h"

uint64_t sub_145b623b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146def8a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146def8a0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb1160)), ((uint64_t)(sub_145b30940)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146def867 = sub_145b62420();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b5a30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b62420(void)
{
    return sub_145b62430();
}

uint64_t sub_145b62430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146def608));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146def608)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb1670)), ((uint64_t)(sub_145e9c340)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146def18d = sub_14589b4b0();
        *(uint64_u *)&g_146def2a4 = sub_145861480();
        *(uint64_u *)&g_146def300 = sub_140d859a0();
        *(uint64_u *)&g_146def45c = sub_140d859a0();
        *(uint64_u *)&g_146def4b8 = sub_140d859a0();
        *(uint64_u *)&g_146def514 = sub_140d859a0();
        *(uint64_u *)&g_146def570 = ((uint64_u)(sub_145834260()));
        *(uint64_u *)&g_146def5cc = sub_145834250();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}
