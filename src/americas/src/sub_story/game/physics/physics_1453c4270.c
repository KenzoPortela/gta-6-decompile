#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c4270.h"
#include "americas/src/sub_story/game/audio/audio_1417a9130.h"

int8_t sub_1453c4270(struct s_1453c4270_0 *a1, uint8_t a2, float a3)
{
    uint8_t v1, v3, v8, v10;
    float v2, v5, v9;
    uint32_t v4, v6, v7;

    v1 = a1->f0xc_8;
    v2 = a1->f0x8_f32;
    v3 = v1 & 0xb0;
    v4 = (uint8_t)((v1 & 0x20) == 0) != a2 ? (uint32_t)v3 : (uint32_t)(v3 | 4);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v5 = f32_max_x86(0.0f, v2) + a3;
        a1->f0x8_f32 = v5;
        v6 = !(v5 > a1->f0x4_f32) ? v4 : (uint32_t)((uint8_t)v4 | 2);
        v7 = (((uint8_t)v6 & 0x12) != 2 ? (uint32_t)((uint8_t)(v6 << 3) & 0x10) : 24) | v6;
        v8 = (uint8_t)v7 | 0x20;
    } else {
        if (__builtin_expect(!!(v2 > 0.0f), 0)) {
            v9 = a1->f0x4_f32;
            if (!(v9 > v2)) {
                v10 = (uint8_t)v4 | 0x40;
            } else {
                v10 = (uint8_t)v4 | 0x41;
            }
        } else {
            v10 = v4;
            v9 = a1->f0x4_f32;
        }
        if (__builtin_expect(!!(v2 >= v9), 0)) {
            v10 = v10 | 8;
        }
        a1->f0x8_32 = a1->f0x0_32;
        v8 = v10 & 0xcf;
    }
    a1->f0xc_8 = v8;
    return v8;
}
