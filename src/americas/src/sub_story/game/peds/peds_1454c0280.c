#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454c0280.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/stats/stats_140d9ffa0.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"

void sub_1454c0280(void)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2, *v9;
    uint64_t v6, v11;
    struct s_1454c0280_32 *v7;
    struct s_1454c0280_33 *v8;

    v1 = *(uint32_u *)&g_1477ae3e8;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_1477ae3f0;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v6 == (uint64_t)(v1 & 0xfffffff) * 272), 1)) {
        return;
    }
    v7 = v2 + (v6 + 16);
    for (;;) {
        v8 = (struct s_1454c0280_33 *)v7->f0x0_64;
        if (__builtin_expect(!!((uint32_t)sub_140d9ffa0(v8) == -1), 0)) {
            v9 = (void *)v8->f0x28_64;
            VCALL(v9, 8)(v9, v7->f0x8_64);
            VCALL(v9, 9)(v9, v8);
        }
        if (__builtin_expect(!!(v4 == v3), 0)) {
            v10 = v3;
        } else {
            v10 = v4 + 1;
            for (;;) {
                if (__builtin_expect(!!(v10 >= v3), 0)) {
                    if (v10 == v3) {
                        v10 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        }
        v11 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_1454c0280_32 *)(v11 + 16);
        if (v11 == (uint64_t)(*(uint32_u *)&g_1477ae3e8 & 0xfffffff) * 272 + *(uint64_u *)&g_1477ae3f0) break;
        v4 = v10;
    }
    return;
}
