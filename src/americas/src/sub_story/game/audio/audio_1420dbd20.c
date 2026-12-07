#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dbd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/peds/peds_143ccaa30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1420dbd20(void *a1)
{
    struct s_1420dbd20_32 *v1;
    uint32_t v2;
    struct s_1420dbd20_33 *v3;
    uint8_t v4;
    struct s_1420dbd20_34 *v5;
    uint64_t v6;
    struct s_1420dbd20_35 *v7;
    struct s_1420dbd20_36 *v8;
    uint8_t local_38[16];
    uint8_t local_28[24];

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420dbd20_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1420dbd20_34 *)sub_144f3ea40(v3->f0x650_64, 266);
        if (v5 != NULL) {
            v6 = sub_144de7c70(v5->f0x128_32);
            if (__builtin_expect(!!(v6 != (uint64_t)a1), 1)) {
                return 0;
            }
        } else {
            v7 = (struct s_1420dbd20_35 *)sub_144eda820(v2);
            if (v7 == NULL) {
                return 0;
            }
            if ((v7->f0x12_8 & 0xc0) == 0) {
                return 0;
            }
            v8 = (struct s_1420dbd20_36 *)sub_144da6540(v2);
            if (v8 == NULL) {
                return 0;
            }
            v6 = sub_143ccaa30(v8, local_28, local_38);
            if (__builtin_expect(!!(v6 == 0), 1)) {
                return 0;
            }
            if (v6 != (uint64_t)a1) {
                return 0;
            }
            if (__builtin_expect(!!(v8->f0x3164_8 == 0), 1)) {
                return 0;
            }
        }
        v4 = 1;
    }
    return v4;
}
