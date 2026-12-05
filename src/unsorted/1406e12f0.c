#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e12f0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/145383290.h"

void sub_1406e12f0(struct s_1406e12f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    if (a1 != NULL) {
        if (__builtin_expect(!!(*(uint64_u *)(a1->f0x8_64 + 32) != 0), 0)) {
            sub_145383290(a1, a2, a3, a4, a5); return;
        }
    }
    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    return;
}
