#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145afe100.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141333450.h"
#include "americas/src/sub_story/game/system/system_141f7adb0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/script/script_14487ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144caf4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144caf530.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458cbb80.h"
#include "americas/src/sub_story/game/peds/peds_145e9c220.h"

uint64_t sub_145afe100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df2430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df2430)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144caf4a0)), ((uint64_t)(sub_145e9c220)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146df23af = sub_145afe170();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141333450());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afe170(void)
{
    return sub_145afe180();
}

uint64_t sub_145afe180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df2340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df2340)), ((uint64_t)(sub_144caf530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7adb0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146df2307 = sub_1458cbb80();
    }
    return (uint64_t)v1;
}
