#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140878870.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_1406291b0.h"
#include "americas/src/sub_story/game/animation/animation_142226a70.h"
#include "americas/src/sub_story/game/animation/animation_142226a80.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/control/control_142234800.h"
#include "americas/src/sub_story/game/control/control_1427e58c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_145071940.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"

int8_t sub_140878870(void)
{
    sub_140878880();
    return 1;
}

void sub_140878880(void)
{
    sub_140878890(); return;
}

void sub_140878890(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v4;
    uint32_t local_1c;

    v1 = sub_140629290();
    if ((uint8_t)sub_145071940() == 0) {
        sub_142234800(&local_1c);
        if (local_1c == 0) goto L_b3;
    }
    v2 = *(uint32_u *)&g_14a9b3f54 | 0x46;
    sub_142233910(&g_14ab778d0, 500, v2);
    sub_142233910(&g_14ab7b190, 500, v2);
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)sub_14523c910() == 0) {
            sub_142226a70();
        }
        sub_144ec8b40();
        if (*(uint8_t *)sub_145245a00(sub_1452459f0()) != 0) {
            return;
        }
        v3 = 0;
        v4 = 1;
        goto L_b12;
    }
L_b3:
    if ((uint8_t)sub_14523c910() != 0) {
        sub_142226a80();
    }
    if (*(uint8_t *)&g_1474517c0 != 1) {
        return;
    }
    sub_144ec8b40();
    if (*(uint8_t *)sub_145245a00(sub_1452459f0()) != 1) {
        return;
    }
    v3 = 1;
    v4 = 0;
L_b12:
    sub_144ec8b40();
    sub_1427e5980(sub_1452459f0(), v3, 8);
    *(uint8_t *)&g_1474517c0 = v4;
    return;
}
