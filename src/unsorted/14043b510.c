#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14043b510.h"
#include "unsorted/145270e30.h"

void sub_14043b510(struct s_14043b510_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6;
    void *v3, *v4, *v5;

    v1 = a1->f0x4_32;
    v2 = (v1 >> 5) & 0x3f;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1 + ((uint64_t)(v1 & 0x1f) << 2);
    v4 = v3 + 8;
    for (;;) {
        v5 = v4 + 4;
        if (*(uint32_u *)v4 == a2) break;
        v4 = v5;
        do {
            v6 = *(uint32_u *)v4;
            v4 = v4 + 4;
        } while ((~((0x1010100 - v6) | v6) & 0x80808080) == 0);
        if ((uint64_t)v4 == (uint64_t)v3 + ((uint64_t)v2 << 2) + 8) {
            return;
        }
    }
    sub_145270e30(v5, 0);
    return;
}
