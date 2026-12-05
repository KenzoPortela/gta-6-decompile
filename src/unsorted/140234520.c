#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140234520.h"
#include "unsorted/1401784e0.h"

void *sub_140234520(struct s_140234520_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9;
    uint64_t v2, v4;
    void *v6;
    bool v8;

    v1 = a1->f0x4_32;
    for (;;) {
        v2 = v1 & 0xf;
        v3 = v1 + 1;
        v4 = (uint64_t)a1 + (v2 << 2) + 8;
        v5 = *(uint32_u *)v4;
        if (v5 != v3) {
            if ((int32_t)(v5 - v3) < 0) {
                v6 = NULL;
                break;
            }
            v1 = a1->f0x4_32;
        } else {
            v7 = a1->f0x4_32;
            v8 = v1 == v7;
            a1->f0x4_32 = v8 ? v5 : v7;
            v9 = v8 ? (uint64_t)v1 : (uint64_t)v7;
            if (v1 == v9) {
                v6 = *(ptr_u *)((void *)a1 + (v2 << 3) + 72);
                *(uint32_u *)v4 = v1 + 16;
                break;
            }
            v1 = v9;
        }
    }
    return v6;
}
