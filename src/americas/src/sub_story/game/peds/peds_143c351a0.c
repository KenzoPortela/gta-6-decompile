#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c351a0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_140adeba0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"

void sub_143c351a0(struct s_143c351a0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2, v6;
    struct s_143c351a0_32 *v3;
    uint32_t v4, v9, v11;
    bool v5;
    struct s_143c351a0_33 *v7;
    struct s_143c351a0_34 *v8;
    struct s_143c351a0_35 *v10;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c351a0_32 *)sub_1407ba630(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = v3->f0x30_8 != 3;
    if (v5) {
        v6 = sub_144dd11b0(v4);
    } else {
        v7 = (struct s_143c351a0_33 *)sub_144dd7540(v4);
        if (v7 != NULL) {
            if ((uint8_t)sub_140006170(v7->f0xb0c_32) != 0) {
                return;
            }
        }
        if ((uint8_t)sub_144dd11b0(v4) == 0) {
            return;
        }
        if (v5) goto L_143c35251;
        v8 = (struct s_143c351a0_34 *)sub_144e23bb0(v4);
        if (v8 == NULL || (v8->f0x10_8 & 1) == 0) goto L_143c35251;
        v6 = sub_140adf0e0(v4);
    }
    if ((uint8_t)v6 == 0) {
        return;
    }
L_143c35251:
    sub_144f1b5f0(v3, 0);
    v9 = v3->f0x9c_32;
    v10 = (struct s_143c351a0_35 *)sub_144de6230(v9);
    if (v10 == NULL) {
        v11 = 2;
    } else if (v10->f0x30_8 != 2) {
        v11 = 2;
    } else {
        v11 = (uint32_t)((uint8_t)(*(uint8_t *)(sub_144de6230(v9) + 250) - 12) > 2) << 1;
    }
    sub_14031ebd0(v3, (a2 ^ 1) | (v3->f0x30_8 != 3 ? 0 : (a3 == 0 ? 0 : v11))); return;
}
