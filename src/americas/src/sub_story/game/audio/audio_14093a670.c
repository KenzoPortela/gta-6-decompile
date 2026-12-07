#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14093a670.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/audio/audio_14093a5d0.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"

void sub_14093a670(struct s_14093a670_0 *a1, float a2)
{
    float v1, v2, v3, v4;

    sub_14093a750(a1);
    v1 = a1->f0x54_f32;
    if (a2 >= v1 * a1->f0x20_f32) {
        sub_14093b930(a1, 0, v1, a1->f0x68_32);
        v2 = a1->f0x40_f32 + a1->f0x2c_f32;
        a1->f0x0_f32 = v2;
        if (a2 >= v2) {
            v3 = a1->f0x5c_f32;
            if (!(0.0f > v3) && a2 >= v3 * a1->f0x20_f32) {
                sub_14093b930(a1, 2, v3 - (a1->f0x54_f32 + a1->f0x68_f32), a1->f0x70_32);
            }
            v4 = a1->f0x60_f32;
            if (__builtin_expect(!!(!(0.0f > v4) && a2 >= v4 * a1->f0x20_f32), 0)) {
                sub_14093b930(a1, 3, v4 - (a1->f0x54_f32 + a1->f0x68_f32), a1->f0x74_32);
            }
        }
    }
    a1->f0x0_f32 = a2;
    a1->f0x8_32 = *(uint32_u *)&g_14abce284;
    return;
}

void sub_14093a750(struct s_14093a750_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_32 = *(uint32_u *)&g_14abce284;
    a1->f0x20_32 = a1->f0x28_32;
    if (__builtin_expect(!!(a1->f0x7e_8 == 1), 0)) {
        a1->f0x4_32 = 0;
        a1->f0x24_32 = 0x3f800000;
    }
    *(v256_u *)((void *)a1 + 44) = v256(0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff, 0xff7fffffff7fffff);
    a1->f0x4c_64 = 0xff7fffffff7fffff;
    return;
}
