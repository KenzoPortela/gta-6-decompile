#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402199c0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_1409b2ec0.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/audio/audio_141f746b0.h"
#include "americas/src/sub_story/game/audio/audio_141f75400.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/audio/audio_144eddac0.h"
#include "americas/src/sub_story/game/audio/audio_144f22990.h"
#include "americas/src/sub_story/game/camera/camera_1451cc9a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ea870.h"
#include "americas/src/sub_story/game/audio/audio_14555dd80.h"

void sub_1402199c0(struct s_1402199c0_0 *a1)
{
    double v1;
    uint128_t v2;
    struct s_1402199c0_32 *v3, *v6;
    uint32_t v4, v7;
    uint64_t v5;
    struct s_14245e350_1 *v8;
    uint8_t local_150[292];

    if ((uint8_t)sub_144f22990(a1) == 0 && a1->f0x5ec_32 == 0) {
        return;
    }
    sub_14245dce0(a1);
    if ((uint8_t)sub_1451cc9a0(a1) != 0) {
        sub_1409b2ec0(local_150);
        sub_14245ddb0(a1, local_150);
        v1 = a1->f0x3b0_f64;
        if (!(v1 > 0.0)) {
            if (a1->f0x657_8 == 1) {
                ((float (*)(FD_ANYARGS))sub_1401cb5a0)(a1,   &v2);
                *(uint32_u *)&local_150[64] = v2;
            }
        } else {
            *(double_u *)&local_150[56] = v1;
            a1->f0x3b0_64 = 0;
        }
        if (sub_14245e150(a1, local_150) != 0) {
            a1->f0x657_8 = 0;
        }
    }
    if ((uint8_t)sub_1453ea870(a1) != 0) {
        sub_141f746b0(local_150);
        sub_14245e260(a1, local_150);
        v3 = (struct s_1402199c0_32 *)a1->f0x360_64;
        if (v3 == NULL) {
            v4 = 0xffffffff;
        } else {
            v4 = v3->f0x28_32;
        }
        *(uint32_u *)&local_150[104] = v4;
        *(uint8_t *)&local_150[291] = 1;
        v5 = sub_14245e150(a1, local_150);
        sub_14245e300(a1, v5 == 0 ? v5 : v5 - 16);
    }
    if ((uint8_t)sub_14555dd80(a1) != 0) {
        sub_141f746b0(local_150);
        sub_14245e260(a1, local_150);
        v6 = (struct s_1402199c0_32 *)a1->f0x360_64;
        if (v6 == NULL) {
            v7 = 0xffffffff;
        } else {
            v7 = v6->f0x24_32;
        }
        *(uint32_u *)&local_150[104] = v7;
        *(uint8_t *)&local_150[290] = 1;
        v8 = (struct s_14245e350_1 *)sub_14245e150(a1, local_150);
        sub_14245e350(a1, v8 == NULL ? (uint64_t)v8 : (uint64_t)v8 - 16);
    }
    if ((uint8_t)sub_144eddac0(a1) != 0) {
        sub_141f75400(local_150);
        sub_1412deb60(a1, local_150);
        sub_14245e480(a1, sub_14245e150(a1, local_150));
    }
    return;
}
