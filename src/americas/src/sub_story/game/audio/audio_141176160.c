#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141176160.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/peds/peds_14053f6a0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/system/system_14573f170.h"

void sub_141176160(struct s_141176160_0 *a1, uint128_t a2)
{
    void *v1, *v4;
    uint32_t v2;
    struct s_141176160_32 *v3, *v6;
    uint64_t v5;
    struct s_141176160_33 *v7;
    float v8;

    if (a1->f0xfc_32 != 0) {
        v1 = (void *)a1->f0x100_64;
        for (;;) {
            sub_1411762a0(*(uint64_u *)v1 + 5632, a2);
            v1 = v1 + 8;
            if ((uint64_t)v1 == ((uint64_t)a1->f0xfc_32 << 3) + a1->f0x100_64) break;
        }
    }
    v2 = a1->f0x13c_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (struct s_141176160_32 *)a1->f0x140_64;
    v4 = (void *)a1 + 312;
    v5 = v2;
    v6 = v3;
    for (;;) {
        v7 = (struct s_141176160_33 *)v3->f0x0_64;
        if (!(v7->f0x1808_f32 > 0.0f)) {
            sub_1411762c0((void *)v7 + 5632, a2);
            v8 = *(float_u *)(v3->f0x0_64 + 6148);
            if (__builtin_expect(!!(v8 != 0.0f && v3->f0x18_8 != 1), 1)) {
                sub_1451053e0(a1);
                v5 = a1->f0x13c_32;
                v6 = (struct s_141176160_32 *)a1->f0x140_64;
            } else {
                sub_14573f170(v4, v3);
                v5 = a1->f0x13c_32;
                v6 = (struct s_141176160_32 *)a1->f0x140_64;
                if ((uint64_t)v3 == (v5 << 5) + (uint64_t)v6) break;
            }
        }
        v3 = (void *)v3 + 32;
        if ((uint64_t)v3 == ((uint64_t)(uint32_t)v5 << 5) + (uint64_t)v6) break;
    }
    return;
}

void sub_1411762a0(struct s_1411762a0_0 *a1, float a2)
{
    a1->f0x208_f32 = f32_max_x86(0.0f, a1->f0x208_f32 - a2);
    return;
}

void sub_1411762c0(struct s_1411762c0_0 *a1, float a2)
{
    float v1, v2;

    v1 = a1->f0x204_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v2 = v1 - a2;
        a1->f0x204_f32 = v2;
        if (0.0f > v2) {
            a1->f0x204_32 = 0;
        }
    }
    return;
}
