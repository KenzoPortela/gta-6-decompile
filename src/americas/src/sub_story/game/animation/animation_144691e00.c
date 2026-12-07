#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144691e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c4300.h"

void sub_144691e00(struct s_144691e00_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v9, v10;
    int32_t v3, v5, v8;
    struct s_144691e00_36 *v7;
    uint8_t local_148[36];
    uint8_t local_124[4];
    uint8_t local_120[114];

    v1 = a1->f0x128_32;
    if (!((v1 >> 14) & 1)) {
        a1->f0x128_32 = v1 | 0x4000;
    }
    if (a2 == 0) {
        v2 = sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != 0) {
            *(uint32_u *)local_120 = 0xd8f9cdbe;
            *(uint64_u *)&local_120[96] = 0;
            *(uint64_u *)&local_120[104] = 0x600000000;
            *(uint128_u *)&local_120[16] = 0;
            *(uint32_u *)&local_120[32] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint8_t *)&local_120[112] = 0;
            }
            *(uint8_t *)&local_120[113] = 0;
            *(uint64_u *)&local_120[8] = sub_1411111c0(0xd8f9cdbe);
            sub_141261f90(v2 + 1928, local_124, local_120);
        }
    }
    v3 = a1->f0x68_32;
    if (v3 < 1) {
        return;
    }
    v4 = (int64_t)v3 + 1;
    v5 = 0;
    do {
        v6 = *(uint64_u *)((void *)a1 + (v4 << 3) + 16);
        if (v6 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v5 << 3) + 40) = v6;
            v5 = v5 + 1;
        }
        v4 = v4 - 1;
    } while (v4 > 1);
    if (v5 == 0) {
        return;
    }
    for (;;) {
        v7 = *(ptr_u *)(local_148 + ((int64_t)v5 << 3) + 32);
        if ((v7->f0xd0_32 & 0x7ff) == 18) break;
        v8 = v7->f0x68_32;
        v5 = v5 - 1;
        if (v8 < 1) goto continue_b22;
        v9 = (int64_t)v8 + 1;
        do {
            v10 = *(uint64_u *)((void *)v7 + (v9 << 3) + 16);
            if (v10 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v5 << 3) + 40) = v10;
                v5 = v5 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
    continue_b22:
        if (v5 == 0) {
            return;
        }
    }
    sub_1457c4300(v7, 18); return;
}
