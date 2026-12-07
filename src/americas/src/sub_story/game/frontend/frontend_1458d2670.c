#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d2670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1458d2670(struct class_146663950 *a1)
{
    uint32_t v1, v2, v7, v10;
    struct s_1458d2670_33 *v3;
    uint64_t v4, v9;
    struct s_1458d2670_35 *v5;
    bool v6;
    struct s_1458d2670_36 *v8;
    uint8_t local_48[24];

    v1 = a1->f0x314_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = a1->f0x318_32;
    if (v2 == -1 || v2 == v1) {
        return 0;
    }
    v3 = (struct s_1458d2670_33 *)a1->f0x10_64;
    if (sub_144dd7510(v3->f0x9c_32) == 0) {
        return 0;
    }
    v4 = sub_1450fb340(a1->f0x140_32) + 156;
    v5 = (struct s_1458d2670_35 *)sub_1410eabc0(*(uint32_u *)v4, v1, v3, 1);
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0xffffffff;
    } else {
        v8 = (struct s_1458d2670_36 *)sub_144dd7540(v5->f0x9c_32);
        if (v8 == NULL) {
            v7 = 0xffffffff;
        } else {
            v7 = v8->f0x5f8_32;
        }
    }
    v9 = sub_144eb3780(*(uint32_u *)v4);
    if (v9 == 0) {
        v10 = 0xffffffff;
    } else {
        v9 = sub_1450e1d70(v9, v3);
        v10 = v9;
    }
    if (v6) {
        return 1;
    }
    if (v7 != v10 && v7 != -1 && v7 != a1->f0x314_32) {
        return 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_48[16] = 0;
        *(uint128_t *)local_48 = 0;
    }
    v9 = sub_14167d380(v3, v5, local_48);
    if ((uint8_t)v9 == 0) {
        return 0;
    }
    return 1;
}
