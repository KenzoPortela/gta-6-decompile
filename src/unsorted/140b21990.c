#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b21990.h"
#include "unsorted/144d9a260.h"

void sub_140b21990(void)
{
    struct s_140b219c0_0 *v1;

    v1 = (struct s_140b219c0_0 *)sub_144d9c160(88);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140b219c0(v1);
    }
    return;
}

struct s_140b219c0_0 *sub_140b219c0(struct s_140b219c0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0;
    a1->f0x44_64 = 0;
    a1->f0x4c_64 = 0x3f8000003f800000;
    a1->f0x54_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 40) = 0;
    *(uint128_u *)((void *)a1 + 52) = 0;
    return a1;
}
