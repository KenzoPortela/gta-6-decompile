#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554fb40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_141d819e0.h"
#include "americas/src/sub_story/game/scene/scene_1424cd320.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/renderer/renderer_145b657f0.h"

void sub_14554fb40(struct s_14554fb40_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v9, v10, v12, v13, v15, v16;
    uint32_t v6, v7, v8, v14, v17;
    struct s_14554fb40_32 *v11;

    if ((uint32_t)sub_144dc06c0(*(uint32_u *)&g_14763aae4) >= 501) {
        a1->f0x11_8 = 7;
        sub_144e71130(a1->f0x30_32);
        a1->f0x36_16 = 0;
        a1->f0x38_32 = 0;
        v1 = (void *)a1->f0x18_64;
        if (v1 != NULL) {
            memset(v1, 0, (uint32_t)a1->f0x34_16 << 6);
            if (a1->f0x34_16 != 0) {
                v2 = 0;
                v3 = 42;
                do {
                    v2 = v2 + 1;
                    v4 = a1->f0x18_64 + v3;
                    *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v4 = 0;
                    *(uint16_u *)(v4 - 2) = 0xffff;
                    v3 = v3 + 64;
                } while (v2 < a1->f0x34_16);
            }
        }
    }
    a1->f0x10_8 = 6;
    v6 = a1->f0x0_32 << 4;
    v5 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 80 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 5;
    v10 = (uint64_t)(v7 >> 4) * 80 + ((uint64_t)(v7 & 0xf) << 2);
    if (v10 == v9) {
        return;
    }
    v11 = *(ptr_u *)&g_14abbf348;
    v12 = v9 + 16;
    v13 = v10 + 16;
    for (;;) {
        v14 = *(uint32_u *)(v5 + v13);
        v15 = v11->f0x28_64 + ((uint32_t)(uint16_t)v14 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16) || *(uint64_u *)v15 == 0), 0)) {
            v16 = sub_141d819e0(a1->f0x0_32, a1->f0x8_64, v14);
            if ((uint32_t)v16 != -1) {
                sub_145b657f0(a1, (uint32_t)v16);
            }
        }
        if (v7 == v6) {
            v17 = v6;
        } else {
            v17 = v7 + 1;
            for (;;) {
                if (v17 >= v6) {
                    if (__builtin_expect(!!(v17 == v6), 1)) {
                        v17 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 80 + (v17 & 0xf)))) break;
                v17 = v17 + 1;
            }
        }
        v13 = (uint64_t)(v17 >> 4) * 80 + ((uint64_t)(v17 & 0xf) << 2) + 16;
        if (v13 == v12) break;
        v7 = v17;
    }
    return;
}
