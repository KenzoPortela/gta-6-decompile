#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141199560.h"
#include "unsorted/140095400.h"
#include "unsorted/1406b19e0.h"
#include "unsorted/145373ee0.h"

void sub_141199560(struct s_141199560_0 *a1)
{
    uint64_t v1;

    v1 = sub_141199590(*(uint8_t *)*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return;
}

uint64_t sub_141199590(uint8_t a1)
{
    uint64_t v1;
    uint8_t local_28[32];

    sub_145373ee0(local_28, "%s", (a1 & 1) != 0 ? (uint64_t)"True" : (uint64_t)"False");
    v1 = strlen(local_28);
    return sub_1406b19e0(local_28, (uint32_t)v1, 0);
}
