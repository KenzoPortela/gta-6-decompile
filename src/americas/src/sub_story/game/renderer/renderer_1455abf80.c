#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abf80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"

void sub_1455abf80(struct class_1461d96f0 *a1)
{
    uint32_t v1, v3;
    bool v2;
    float v4, v5, v6, v7, v8, v9, v10;

    v1 = a1->f0x390_32;
    v2 = v1 < 4;
    if (__builtin_expect(!!(v1 == 4), 1)) {
        return;
    }
    if (__builtin_expect(!!(!v2), 1)) {
        v3 = 4;
        a1->f0x390_32 = v3;
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v4 = f32_min_x86(f32_fma(a1->f0x3b0_f32, *(float_u *)&g_14abbef4c, a1->f0x3b8_f32), 1.0f);
        a1->f0x3b8_f32 = v4;
        v5 = 1.0f;
        v3 = 4;
        break;
    case 1:
        v6 = f32_max_x86(f32_fma(-a1->f0x3b0_f32, *(float_u *)&g_14abbef4c, a1->f0x3b8_f32), 0.0f);
        a1->f0x3b8_f32 = v6;
        if (0.0f >= v6) {
            v3 = 4;
            a1->f0x390_32 = v3;
            return;
        }
        return;
    case 2:
        v7 = a1->f0x3b4_f32;
        v3 = 0;
        v8 = v7 - *(float_u *)&g_14abbef4c;
        a1->f0x3b4_f32 = v8;
        v4 = 0.0f;
        v5 = v8;
        break;
    case 3:
        v9 = a1->f0x3b4_f32;
        v3 = 1;
        v10 = v9 - *(float_u *)&g_14abbef4c;
        a1->f0x3b4_f32 = v10;
        v4 = 0.0f;
        v5 = v10;
        break;
    default:
        __unreachable();
    }
    if (!(v4 >= v5)) {
        return;
    }
    a1->f0x390_32 = v3;
    return;
}
