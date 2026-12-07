#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb5780.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

float sub_143bb5780(struct s_143bb5780_0 *a1)
{
    uint16_t v1;
    bool v2;
    uint32_t v3;
    void *v4, *v11;
    uint64_t v5, v6, v7, v8, v12;
    float v9, v10, v13;

    v1 = a1->f0x8_16;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x0_64;
        v5 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v3 = 0;
        v6 = 0;
        do {
            v3 = as_u32(as_f32(v3) + *(float_u *)(v4 + v6 + 8));
            v6 = v6 + 12;
        } while (v5 != v6);
    }
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    if (!v2) {
        v9 = (float)(int32_t)((uint32_t)v8 & 0x7fff) * 3.051851e-5f * as_f32(v3);
        v3 = as_u32(v9);
        v10 = 0.0f;
        v11 = (void *)a1->f0x0_64;
        v12 = v1;
        do {
            v13 = v10 + *(float_u *)(v11 + 8);
            v10 = v13;
            if (v13 > v9) {
                return as_f32(v3);
            }
            v11 = v11 + 12;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    return as_f32(v3);
}
