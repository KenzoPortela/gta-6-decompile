#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524bcd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140555680.h"

void sub_14524bcd0(struct s_14524bcd0_0 *a1)
{
    struct s_14524bcd0_32 *v1;
    uint16_t v2, v7, v9;
    uint32_t v3, v4;
    uint8_t v5;
    struct s_14524bcd0_33 *v6;
    float v8;

    v1 = (struct s_14524bcd0_32 *)a1->f0x48_64;
    v2 = v1->f0x1e_16;
    if (((uint32_t)v2 & 0x400) == 0) {
        if (((uint8_t)v2 & 8) == 0) {
            v3 = 0;
        } else {
            v3 = 0x3f800000;
        }
        a1->f0x5c_32 = v3;
        return;
    }
    v4 = *(uint32_u *)&g_14abbef44;
    if (a1->f0x60_32 == v4) {
        return;
    }
    v5 = *(uint8_t *)&g_149e2fec8;
    v6 = (struct s_14524bcd0_33 *)v1->f0x8_64;
    if (__builtin_expect(!!((v2 & 0xc) == 8), 0)) {
        if (((uint8_t)v2 & 2) != 0) {
            a1->f0x60_32 = v4;
            return;
        }
        v7 = v6->f0x10_16;
        if (__builtin_expect(!!(((v7 == 0) | v5) != 0), 0)) {
            v8 = 1.0f;
        } else {
            v8 = f32_min_x86(1.0f, *(float_u *)&g_14abbef4c * 999.99994f / (float)(int32_t)(uint32_t)v7 + a1->f0x5c_f32);
        }
    } else {
        v9 = v6->f0x12_16;
        if (v9 == 0 || v5 != 0) {
            v8 = 0.0f;
        } else {
            v8 = f32_max_x86(0.0f, *(float_u *)&g_14abbef4c * -999.99994f / (float)(int32_t)(uint32_t)v9 + a1->f0x5c_f32);
        }
    }
    a1->f0x5c_f32 = v8;
    a1->f0x60_32 = v4;
    return;
}
