#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402180c0.h"
#include "unsorted/14003c8e0.h"

void sub_1402180c0(struct s_1402180c0_0 *a1, uint32_t a2)
{
    uint64_t r8;

    if (a1->f0x78_64 != 0) {
        sub_1402180d0(a1, a2, r8); return;
    }
    return;
}

void sub_1402180d0(struct s_1402180d0_0 *a1, uint32_t a2, uint64_t a3)
{
    if (__builtin_expect(!!(a1->f0x74_8 == a2), 0)) {
        VCALL(a1, 8)(a1, a3);
    }
    return;
}
