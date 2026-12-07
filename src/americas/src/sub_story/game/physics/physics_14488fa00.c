#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488fa00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_141babda0.h"

int8_t sub_14488fa00(struct s_14488fa00_0 *a1, void *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5, v7, v8, v9, v10;
    bool v11;

    v1 = a1->f0x3c_32;
    if (v1 < 0) {
        return v1 > -1;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = (void *)a1->f0x40_64;
    v5 = a1->f0x38_32 << 4;
    v6 = f32_to_i32_trunc((float)(v1 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
    if (v5 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v5 == v8) {
                v7 = v5;
                break;
            }
            v7 = v8;
        }
    }
    if (v6 == 0) {
        v9 = v7;
    } else {
        v10 = v6;
        do {
            if (v7 == v5) {
                v9 = v5;
                goto continue_b17;
            }
            v9 = v7 + 1;
            for (;;) {
                v11 = v9 == v5;
                if (v9 >= v5) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b17;
                v9 = v9 + 1;
            }
            v9 = v5;
        continue_b17:
            v7 = v9;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    *(uint32_u *)a2 = *(uint32_u *)(v4 + (uint64_t)(v9 >> 4) * 400 + (uint64_t)(v9 & 0xf) * 24 + 16);
    return v1 > -1;
}
