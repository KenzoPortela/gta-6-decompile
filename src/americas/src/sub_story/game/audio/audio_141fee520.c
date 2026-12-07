#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fee520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/audio/audio_143bfbd30.h"
#include "americas/src/sub_story/game/scene/scene_143bfbdc0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_141fee520(struct s_141fee520_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    struct s_141fee520_32 *v4;
    struct s_141fee520_33 *v5;
    struct s_141fee520_34 *v6;
    uint8_t local_59;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = sub_144fa4c80(a1, 1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_141fee520_32 *)sub_144de6230(v3);
    v5 = (struct s_141fee520_33 *)sub_144fa4a90(v3);
    if (v5 != NULL) {
        if ((uint8_t)sub_140d15840(v5->f0x18_64) != 0) {
            if (v4 != NULL && v4->f0x30_8 == 2) goto L_b8;
            return v2;
        }
    }
    if (v4 == NULL) {
        return 0;
    }
L_b8:
    v6 = (struct s_141fee520_34 *)sub_140d23460(v4->f0x9c_32);
    if (v6 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_143bfbdc0(v6) == 0) {
        v2 = 0;
    } else {
        *(ptr_u *)local_48 = local_58;
        *(ptr_u *)&local_48[8] = (void *)sub_142ff9390;
        *(ptr_u *)local_58 = a1;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        local_59 = 0;
        *(ptr_u *)&local_58[8] = &local_59;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_143bfbd30(v6->f0xc4_32, v6->f0xc8_64, local_48);
        if (local_59 == 0) {
            v2 = 0;
        }
    }
    return v2;
}
