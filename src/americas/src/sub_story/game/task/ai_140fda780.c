#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fda780.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140fda780(struct s_140fda780_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v6;
    uint64_t v7, v10;
    struct s_140fda780_32 *v8;
    struct s_140fda780_33 *v9;

    v1 = a1->f0xe10_32;
    v2 = (void *)a1->f0xe18_64;
    v3 = v1 << 4;
    if (v3 != 0) {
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
    } else {
        v4 = 0;
    }
    v6 = (void *)(uint64_t)(uint8_t)(v4 << 4);
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint64_t)v6;
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 272) {
        sub_140fda900((void *)a1 + 3600); return;
    }
    v8 = v2 + (v7 + 16);
    for (;;) {
        v9 = (struct s_140fda780_33 *)v8->f0x8_64;
        if (v9 != NULL) {
            v10 = v9->f0x60_64;
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v9 + 15) & 0xfffffffffffffff0, v6, v7);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 104);
        }
        v8->f0x8_64 = 0;
        if (v4 == v3) {
            v11 = v3;
        } else {
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) {
                        v11 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        }
        v7 = (v11 & 0xf) << 4;
        v6 = v2 + (uint64_t)(v11 >> 4) * 272 + v7;
        v8 = v6 + 16;
        if ((uint64_t)v6 == (uint64_t)(a1->f0xe10_32 & 0xfffffff) * 272 + a1->f0xe18_64) break;
        v4 = v11;
    }
    sub_140fda900((void *)a1 + 3600); return;
}
