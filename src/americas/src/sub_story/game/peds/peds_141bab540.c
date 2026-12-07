#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bab540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_141bab0e0.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141bab540(struct class_14653a4b0 *a1, struct s_141bab540_1 *a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v6;
    struct s_141bab540_33 *v5;
    uint32_t v7;
    uint8_t local_58[24];

    v1 = (void *)sub_144f200a0(a1->f0x148_32);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = sub_144eb3780(a2->f0x9c_32);
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = sub_1450e1d80(v2 + 64, v1);
    if ((int32_t)v3 < 0) {
        return 0xffffffff;
    }
    v4 = (uint32_t)v3;
    if (a3 != 0) {
        v5 = (struct s_141bab540_33 *)sub_14528e870(v2 + 280, (uint32_t)v3);
        if (v5 != NULL) {
            v6 = v5->f0x10_64;
            if (v6 != (uint64_t)v1 && v6 != 0 && v6 != a1->f0x10_64) {
                return 0xffffffff;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_58 = (uint32_t)v3 != 0 ? 0x20000804 : (a1->f0x180_8 != 0 ? (uint32_t)0x20000804 : 4);
    *(uint64_u *)&local_58[4] = 0x20000000000000;
    *(uint64_u *)&local_58[12] = 0x200000000;
    *(uint32_u *)&local_58[20] = 0;
    v7 = (uint32_t)sub_141bab670(a1->f0x10_64, a2, 6, v4, a4, local_58, 0);
    return v7;
}
