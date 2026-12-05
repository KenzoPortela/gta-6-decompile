#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141199390.h"
#include "unsorted/140064f50.h"
#include "unsorted/140450a80.h"

void sub_141199390(struct s_141199390_0 *a1)
{
    struct s_141199390_32 *v1;
    uint64_t v2;

    v1 = (struct s_141199390_32 *)a1->f0x0_64;
    v2 = sub_1411993c0(v1->f0x0_64, v1->f0x8_64, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = v2;
    return;
}

uint64_t sub_1411993c0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_18[24];

    *(uint64_u *)local_18 = a1;
    *(uint64_u *)&local_18[8] = a2;
    *(uint64_u *)&local_18[16] = a3;
    return sub_140450a80(local_18, 3);
}
