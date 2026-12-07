#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086eb70.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"

void sub_14086eb70(struct s_14086eb70_0 *a1, struct class_1461da120 *a2)
{
    uint32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_14086eb70_32 *v4;
    int64_t v8;

    v1 = a1->f0x850_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x848_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    do {
        sub_14086ec10(v4->f0x8_64, a2->f0x80_64, a2->f0x2f0_64);
        v4 = (struct s_14086eb70_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v5 = a1->f0x850_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)a1->f0x848_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
            if (v4 != NULL) break;
            if (v8 < v5) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}

void sub_14086ec10(struct s_14086ec10_0 *a1, double a2, struct s_14086ec10_2 *a3)
{
    uint64_t v1;
    double v2;

    if (__builtin_expect(!!(a3 == NULL || a3->f0x8_32 != a1->f0x38_32), 1)) {
        if (a1->f0x40_f64 > a1->f0x48_f64) {
            a1->f0x48_f64 = a2;
        }
        a1->f0x60_32 = 0;
        v1 = 88;
    } else {
        v2 = a1->f0x40_f64;
        if (__builtin_expect(!!(0.0 > v2 || a1->f0x48_f64 > v2), 0)) {
            a1->f0x40_f64 = a2;
        }
        a1->f0x60_32 = a1->f0x60_32 + 1;
        v1 = 80;
    }
    *(uint64_u *)((void *)a1 + v1) = 0;
    return;
}
