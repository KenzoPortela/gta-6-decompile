#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d65560.h"
#include "unsorted/140001000.h"
#include "unsorted/14006b940.h"

void sub_140d65560(struct s_140d65560_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_140d65560_32 *v3;

    v1 = a1->f0x358_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)((void *)a1 + v2 + 728);
        if (v3 != NULL) {
            v3->f0x2b_8 = 1;
        }
        v2 = v2 + 8;
        if ((uint64_t)((int64_t)v1 << 3) == v2) break;
    }
    return;
}
