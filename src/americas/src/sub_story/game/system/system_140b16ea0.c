#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b16ea0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"
#include "americas/src/sub_story/game/system/system_144dad110.h"

void sub_140b16ea0(struct class_1465f48b0 *a1, void *a2, void *a3)
{
    sub_140b16eb0((void *)a1 + 5496, a2, a3); return;
}

void sub_140b16eb0(struct s_140b16eb0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v5;
    struct s_140b16eb0_32 *v3;
    uint64_t v6, v8;
    float v7, v9, v10;
    uint8_t local_58[36];
    uint8_t local_34[6];
    uint8_t local_2e[6];

    v1 = *(uint32_u *)&g_14aa31a7c - a1->f0x18_32;
    if (v1 >= 6) {
        v2 = f32_to_i64_trunc(f32_min_x86((float)(int64_t)(uint64_t)v1, 32.0f) * 0.1875f);
        v3 = (struct s_140b16eb0_32 *)sub_144d9fb90(a1->f0x5c_32, a1->f0x60_64, 0);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x8_32;
        }
        v5 = v2 < v4 ? v2 : v4;
        if (v5 != 0) {
            sub_144dad110((void *)a1 + 40, local_34, v5);
            sub_144dad110((void *)a1 + 136, local_2e, v5);
            v6 = 0;
            v7 = 0.0f;
            do {
                v8 = (uint64_t)local_58 + v6;
                v6 = v6 + 1;
                v9 = v7 + (float)(int32_t)((*(uint8_t *)(v8 + 42) + (uint32_t)*(uint8_t *)(v8 + 36)) << 1);
                v7 = v9;
            } while (v5 != v6);
            v10 = v9 * 0.003921569f / (float)(int64_t)(uint64_t)(v5 << 1);
            a1->f0x1c_f32 = v10;
            *(float_u *)a2 = v10;
            *(uint32_u *)a3 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v5 * 5.3333335f);
            return;
        }
    }
    *(uint32_u *)a2 = a1->f0x1c_32;
    *(uint32_u *)a3 = 0;
    return;
}
