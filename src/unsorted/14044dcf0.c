#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044dcf0.h"
#include "unsorted/1402b5ac0.h"

void sub_14044dcf0(struct s_14044dcf0_0 *a1)
{
    void *v1, *v3, *v5, *v9;
    uint32_t v2, v8;
    uint64_t v4, v6, v7;

    v1 = (void *)a1 + 68;
    *(uint128_u *)v1 = 0;
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x28_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 == NULL) goto continue_b5;
        v6 = a1->f0x38_64;
        v7 = (uint64_t)(uint32_t)VCALL(v5, 4)(v5)   * 12;
        v8 = *(uint32_u *)(v6 == 0 ? v7 + (uint64_t)g_14ab76d40 : v7 + (uint64_t)&g_14ab76d44);
        if (__builtin_expect(!!(v8 - 1 <= 107), 1)) {
            v9 = v1 + ((uint64_t)(v8 >> 5) << 2);
            *(uint32_u *)v9 = *(uint32_u *)v9 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
        }
    continue_b5:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return;
}
