#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407d39d0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"

void sub_1407d39d0(struct s_1407d39d0_0 *a1, struct s_1400746e0_0 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v10, v11, v12, v13;
    void *v3;
    uint64_t v7, v14;
    struct s_1407d39d0_32 *v9;

    for (;;) {
        v1 = atomic_cas32((uint64_t)a1, 0, 0xffffffff);
        if (-v1 == 0) break;
        pause();
    }
    v2 = a1->f0x8_32;
    v3 = (void *)a1->f0x10_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf) * 80;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 1296) {
        v8 = atomic_add32((uint64_t)a1, 1);
        return;
    }
    v9 = v3 + (v7 + 16);
    v10 = v4;
    for (;;) {
        if ((uint8_t)sub_1400746e0(a2, v9->f0x44_32, (void *)v9 + 72) == 0) {
            if (v5 != v10) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf)))) break;
                    v11 = v5 + 1;
                    if (v10 == v11) {
                        v5 = v10;
                        break;
                    }
                    v5 = v11;
                }
            }
            sub_1447aec30((void *)a1 + 8, v5);
            v3 = (void *)a1->f0x10_64;
            v12 = a1->f0x8_32 << 4;
            if (v5 != v12) {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf)))) {
                        v10 = v12;
                        goto L_b16;
                    }
                    v13 = v5 + 1;
                    v5 = v13;
                } while (v12 != v5);
                v5 = v12;
                v10 = v12;
            } else {
                v10 = v5;
            }
        } else if (v5 == v10) {
            v10 = v5;
        } else {
            v5 = v5 + 1;
            for (;;) {
                if (v5 >= v10) {
                    if (v5 == v10) {
                        v5 = v10;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf)))) break;
                v5 = v5 + 1;
            }
        }
    L_b16:
        v14 = (v5 & 0xf) * 80 + ((uint64_t)(v5 >> 4) * 1296 + (uint64_t)v3);
        v9 = (struct s_1407d39d0_32 *)(v14 + 16);
        if (v14 == (uint64_t)(a1->f0x8_32 & 0xfffffff) * 1296 + a1->f0x10_64) break;
    }
    v8 = atomic_add32((uint64_t)a1, 1);
    return;
}
