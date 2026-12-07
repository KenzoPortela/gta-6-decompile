#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d8a270.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/stats/stats_140d8a380.h"
#include "americas/src/sub_story/game/stats/stats_140d8a3a0.h"
#include "americas/src/sub_story/game/audio/audio_140d8a3c0.h"

void sub_140d8a270(struct class_146627c40 *a1)
{
    struct class_146627e80 *v1;
    uint32_t v2, v4, v8;
    uint64_t v3, v5;
    struct s_140d8a270_32 *v6;
    double v7, v9;
    uint8_t local_58[13];

    v1 = (struct class_146627e80 *)a1->f0x4a8_64;
    v2 = v1->f0x664_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = sub_140d8a380(a1->f0x4f0_64, a1->f0x4fa_16, (uint32_t)v3);
        v6 = (struct s_140d8a270_32 *)a1->f0x4b0_64;
        if ((uint8_t)v5 == 0) {
            if ((uint8_t)sub_140d8a3a0(v6->f0x608_64, v6->f0x612_16, (uint32_t)v3) == 0) goto continue_b5;
        }
        *(uint32_u *)&local_58[8] = 0;
        *(uint8_t *)&local_58[12] = 0;
        v7 = a1->f0x4b8_f64;
        *(double_u *)local_58 = v7;
        v8 = v6->f0x628_32;
        if (v8 != 0) {
            v9 = v6->f0x5e8_f64;
            if (f64_fma((double)(int64_t)(uint64_t)v8, 0.001, v9) > v7) {
                *(double_u *)local_58 = v9;
                *(uint32_u *)&local_58[8] = v8;
            }
        }
        sub_140d8a3c0(a1->f0x4a8_64, *(uint64_u *)(v1->f0x668_64 + (v3 << 3)), local_58, v6);
        v4 = v1->f0x664_32;
    continue_b5:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
