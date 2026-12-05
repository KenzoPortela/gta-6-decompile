#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140526ed0.h"
#include "unsorted/14002fb50.h"

void sub_140526ed0(struct s_140526ed0_0 *a1)
{
    uint32_t v1, v4, v7;
    struct class_1461f73e0 *v2;
    uint64_t v3, v6, v9;
    struct class_1461f73e0 *v5;
    struct class_1461f73e0 *v8;

    v1 = a1->f0x194_32;
    if (v1 != 0) {
        v2 = (struct class_1461f73e0 *)a1->f0x198_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            v2->vt->vf0_deleting_dtor(v2, 0);
            v2 = (void *)v2 + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    a1->f0x194_32 = 0;
    v4 = a1->f0x1a4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (struct class_1461f73e0 *)a1->f0x1a8_64;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
        for (;;) {
            v5->vt->vf0_deleting_dtor(v5, 0);
            if (v6 == 144) break;
            v5 = (void *)v5 + 144;
            v6 = v6 - 144;
        }
    }
    a1->f0x1a4_32 = 0;
    v7 = a1->f0x1b4_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (struct class_1461f73e0 *)a1->f0x1b8_64;
        v9 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 7);
        for (;;) {
            v8->vt->vf0_deleting_dtor(v8, 0);
            if (v9 == 144) break;
            v8 = (void *)v8 + 144;
            v9 = v9 - 144;
        }
    }
    a1->f0x1b4_32 = 0;
    return;
}
