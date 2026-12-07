#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd5c60.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"

void sub_144fd5c60(struct s_144fd5c60_0 *a1)
{
    uint32_t v1;

    a1->f0x16c_64 = a1->f0x16c_64 & *(uint64_u *)&g_1492dd318;
    a1->f0x174_32 = a1->f0x174_32 & *(uint32_u *)&g_1492dd320;
    sub_144fd5cd0((void *)a1 + 5296);
    a1->f0x1d1c_32 = 0x3f800000;
    v1 = a1->f0x170_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 4) != 0), 0)) {
        if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xf45_8, 0) == 0) {
            a1->f0x170_32 = v1 & 0xfffffffb;
        }
    }
    return;
}

void sub_144fd5cd0(struct s_144fd5cd0_0 *a1)
{
    float v1, v3;
    bool v2, v4;

    v1 = a1->f0x30_f32;
    v2 = f32_unordered(v1, 3.0f);
    if (!f32_lessgreater(v1, 3.0f) && !v2) {
        v3 = a1->f0x34_f32;
        v4 = f32_unordered(v3, 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v3, 0.0f) && !v4), 1)) {
            return;
        }
    }
    if (a1->f0x38_8 == 0) {
        a1->f0x30_32 = 0x40400000;
    }
    if (a1->f0x39_8 != 0) {
        sub_1409072e0(a1); return;
    }
    a1->f0x34_32 = 0;
    sub_1409072e0(a1); return;
}
