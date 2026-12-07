#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456c7e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc9b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1456c7e30(struct s_1456c7e30_0 *a1, struct s_1456c7e30_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint8_t v1, v4, v5;
    uint64_t v2, v9, v10;
    struct s_1456c7e30_34 *v3;
    void *v6, *v7;
    struct s_1456c7e30_35 *v8;
    uint32_t v11;
    uint8_t local_48[38];

    v1 = a2->f0x44_8;
    if ((uint8_t)sub_1409f2bb0((uint32_t)((rbp & 0xffffffffffffff00) | v1)) == a3) {
        return;
    }
    a2->f0x44_8 = (v1 & 0xdf) | (a3 << 5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = VCALL(a1, 1)(a1);
    v3 = *(ptr_u *)&g_14abb75a0;
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (void *)a2->f0x38_64;
        v7 = (void *)v3->f0x80_64;
        v8 = (struct s_1456c7e30_35 *)sub_1408fa4d0(v7, v3->f0x88_16, *(uint32_u *)(v6 != NULL ? (uint64_t)v6 + 8 : (uint64_t)&g_14671a1d0));
        if (v8 != NULL) {
            v9 = v8->f0x10_64;
            v4 = 1;
            if (v9 == 0 || v9 == 0x3afff4417f || v9 == 0x7fffffff) {
                v10 = v8->f0x18_64;
                if (v10 == 0 || v10 == 0x7fffffff || v10 == 0x3afff4417f) {
                    v5 = 0;
                } else {
                    v5 = 1;
                }
            } else {
                v5 = 1;
            }
        } else {
            v4 = 0;
            v5 = 0;
        }
    }
    v11 = *(uint32_u *)&g_14ab3cd80;
    *(uint32_u *)local_48 = v11;
    *(ptr_u *)&local_48[8] = a2;
    *(uint64_u *)&local_48[16] = 0;
    *(uint32_u *)&local_48[24] = v2;
    *(uint64_u *)&local_48[28] = 0xffffffff;
    *(uint8_t *)&local_48[36] = 4;
    *(uint8_t *)&local_48[37] = v4 & v5;
    ((uint64_t (*)(FD_ANYARGS))sub_140fc9b20)(a1, local_48, v11);
    return;
}
