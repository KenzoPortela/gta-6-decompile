#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0ec0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/task/ai_142dd2970.h"
#include "americas/src/sub_story/game/task/ai_142dd29f0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_1458179e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd550.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

uint64_t sub_1458c0ec0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a25ab0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a25ab0, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d10170, sub_142dd2970, sub_140c10490);
        *(uint64_u *)&g_146a25a33 = sub_1458c0f40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c0f30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c0f30(void)
{
    return sub_1458c0f50();
}

uint64_t sub_1458c0f40(void)
{
    return sub_1458c0f70();
}

struct class_14659e650 *sub_1458c0f50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a25970;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a25970, sub_1458178e0);
    }
    return v1;
}

uint64_t sub_1458c0f70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a259e8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a259e8, sub_142dd29f0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142a214f0, sub_145cdd550, sub_140004380);
    }
    return (uint64_t)v1;
}
