#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145817240.h"
#include "americas/src/sub_story/game/audio/audio_141a75cd0.h"
#include "americas/src/sub_story/game/audio/audio_1420d4d10.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_1443d0250.h"
#include "americas/src/sub_story/game/audio/audio_1455947c0.h"

void sub_145817240(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t local_1c;

    if ((uint8_t)sub_141a75cd0("driverSettings_MixCost_Voice_Filter_OnePole", &local_1c) != 0) {
        v1 = local_1c;
    } else {
        v1 = 0;
    }
    *(uint32_u *)&g_149ab8190 = v1;
    if ((uint8_t)sub_141a75cd0("driverSettings_MixCost_Voice_Filter_TwoPole", &local_1c) != 0) {
        v2 = local_1c;
    } else {
        v2 = 0;
    }
    *(uint32_u *)&g_149ab8194 = v2;
    if ((uint8_t)sub_141a75cd0("driverSettings_MixCost_Voice_Filter_FourPole", &local_1c) != 0) {
        v3 = local_1c;
    } else {
        v3 = 0;
    }
    *(uint32_u *)&g_149ab8198 = v3;
    if ((uint8_t)sub_141a75cd0("driverSettings_MixCost_Voice_Interleaved", &local_1c) != 0) {
        v4 = local_1c;
    } else {
        v4 = 0;
    }
    *(uint32_u *)&g_149ab819c = v4;
    if ((uint8_t)sub_141a75cd0("driverSettings_MixCost_Voice_Interleaved_Ambisonic", &local_1c) != 0) {
        v5 = local_1c;
    } else {
        v5 = 0;
    }
    *(uint32_u *)&g_149ab81a0 = v5;
    if ((uint8_t)sub_141a75cd0("driverSettings_MixCost_Voice_Buffer", &local_1c) == 0) {
        v6 = 0;
    } else {
        v6 = local_1c;
    }
    *(uint32_u *)&g_149ab81a4 = v6;
    if ((uint8_t)sub_141a75cd0("driverSettings_MixCost_PCM_Default", &local_1c) != 0) {
        v7 = local_1c;
    } else {
        v7 = 0x40600000;
    }
    *(uint32_u *)&g_149c60e28 = v7;
    if ((uint8_t)sub_141a75cd0("driverSettings_MixCost_PCM_GranularSubmix", &local_1c) != 0) {
        v8 = local_1c;
    } else {
        v8 = 0x40a00000;
    }
    *(uint32_u *)&g_149c60e2c = v8;
    return;
}
