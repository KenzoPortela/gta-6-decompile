#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408cec40.h"
#include "unsorted/140003340.h"

int8_t sub_1408cec40(struct s_1408cec40_0 *a1, struct s_1408cec40_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == a1->f0x10_32), 0)) {
        return *(uint128_u *)((void *)a2 + 160) == *(uint128_u *)((void *)a1 + 160);
    }
    return 0;
}
