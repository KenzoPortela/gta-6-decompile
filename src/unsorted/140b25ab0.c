#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b25ab0.h"
#include "unsorted/1400189b0.h"

void sub_140b25ab0(struct s_140b25ab0_0 *a1, struct s_140b25ab0_1 *a2)
{
    struct s_140b25ab0_32 *v1;
    struct s_140b25ab0_0 *v2;
    uint32_t v3;

    v1 = (struct s_140b25ab0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x1f0_8 = v1->f0x1f0_8 | 1;
    v2 = (struct s_140b25ab0_0 *)v1->f0x1d0_64;
    if (v2 == a1) {
        return;
    }
    if (a1 != NULL) {
        a1->f0x10_32 = a1->f0x10_32 + 1;
        v2 = (struct s_140b25ab0_0 *)v1->f0x1d0_64;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x10_32;
        v2->f0x10_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    v1->f0x1d0_64 = (uint64_t)a1;
    return;
}
