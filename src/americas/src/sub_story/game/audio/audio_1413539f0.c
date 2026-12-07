#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413539f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0f90.h"

void sub_1413539f0(struct s_1413539f0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    float v2, v4, v5, v7, v8, v9, v10, v11;
    struct s_1413539f0_32 *v3;
    bool v6;

    v1 = (void *)a7;
    v2 = as_f32(a6);
    v3 = (struct s_1413539f0_32 *)a8;
    v4 = as_f32(a5);
    v5 = a1->f0x20_f32;
    v6 = v3 != NULL;
    if (__builtin_expect(!!(v6), 0)) {
        if (a4 > v5 * v3->f0x8_f32) {
            return;
        }
        if (v4 > v3->f0xc_f32 * a1->f0x24_f32) {
            return;
        }
        if (a1->f0x10_f32 > a3) {
            return;
        }
        v7 = as_f32(v3->f0x0_32);
    } else {
        if (a4 > v5) {
            return;
        }
        if (v4 > a1->f0x24_f32) {
            return;
        }
        if (a1->f0x10_f32 > a3) {
            return;
        }
        v7 = 1.0f;
    }
    if (a3 > v7 * a1->f0x14_f32) {
        return;
    }
    v8 = a1->f0x1c_f32;
    if (!(a1->f0x18_f32 > a2)) {
        if (__builtin_expect(!!(v6), 0)) {
            v9 = v3->f0x4_f32;
        } else {
            v9 = 1.0f;
        }
        if (!(a2 > v9 * v8)) {
            return;
        }
    }
    v10 = v8 * v2;
    if (v6) {
        v11 = v3->f0x4_f32;
    } else {
        v11 = 1.0f;
    }
    if (!(v10 * v11 >= a2)) {
        return;
    }
    *(uint8_t *)v1 = 1;
    return;
}
