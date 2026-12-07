#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac1f10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7adb0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/audio/audio_142a95c10.h"
#include "americas/src/sub_story/game/stats/stats_143b795e0.h"
#include "americas/src/sub_story/game/stats/stats_143b79630.h"
#include "americas/src/sub_story/game/audio/audio_1458b9d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef95f0.h"

uint64_t sub_145ac1f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c15418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c15418)), ((uint64_t)(sub_145ef95f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab780)), ((uint64_t)(sub_142a95c10)), ((uint64_t)(sub_143b795e0)));
        *(uint64_u *)&g_146c15399 = sub_145ac1f70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac1f70(void)
{
    return sub_145ac1f80();
}

uint64_t sub_145ac1f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c15300));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c15300)), ((uint64_t)(sub_143b79630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7adb0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146c152c7 = sub_1458b9d30();
    }
    return (uint64_t)v1;
}
