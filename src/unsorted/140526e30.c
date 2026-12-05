#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140526e30.h"
#include "unsorted/14002fb50.h"

void sub_140526e30(struct s_140526e30_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = a1->f0x214_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x218_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            if (v3 == 144) break;
            v2 = v2 + 144;
            v3 = v3 - 144;
        }
    }
    a1->f0x214_32 = 0;
    v4 = a1->f0x224_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x228_64;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            if (v6 == 144) break;
            v5 = v5 + 144;
            v6 = v6 - 144;
        }
    }
    a1->f0x224_32 = 0;
    return;
}
