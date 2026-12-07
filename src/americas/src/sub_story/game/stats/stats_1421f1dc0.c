#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421f1dc0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b4aa80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_1421f1dc0(void)
{
    struct s_1421f1dc0_32 *v1;
    int32_t v2, v7, v9, v10, v11, v12;
    uint32_t v3, v4, v5, v6;
    bool v8;

    v1 = *(ptr_u *)&g_14aad3cd0;
    v2 = v1->f0x80_32;
    if (*(uint8_t *)&g_14a9ec598 != 0) {
        if ((uint8_t)sub_140548150(64) == 0) {
            v3 = 40;
            v4 = 0;
            v5 = 0;
            goto L_b11;
        }
    }
    if ((uint8_t)sub_140229100() == 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        v6 = 0;
    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f7b6a0)(0)   != 0) {
        v6 = 0;
    } else {
        v6 = *(uint8_t *)&g_14abbe2e1 == 0 ? v2 : 0;
    }
    v7 = v1->f0x34_32;
    v8 = v7 >= v2;
    v9 = v8 ? v2 : v7;
    if (v8) {
        v5 = 0;
    } else {
        v10 = v1->f0x2c_32;
        v11 = v2 - v9;
        v5 = v10 < v11 ? v10 : v11;
    }
    v12 = v6 + v9 + v5;
    if (v12 <= 0) {
        return 1;
    }
    v3 = v12;
    v4 = v9;
L_b11:
    v1->f0x80_32 = v3;
    v1->f0x9c_32 = v4;
    v1->f0x98_32 = v5;
    sub_143b4aa80(v1);
    v1->f0x80_32 = v2;
    v1->f0x98_64 = 0;
    return 1;
}
