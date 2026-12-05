#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140639580.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140639530.h"

void sub_140639580(struct s_140639580_0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_u *)(a1->f0x38_64 + (a2 == 1 ? (uint64_t)0x220760 : 0x440ef8) + 32);
    sub_140639530(&local_38, &local_28);
    *(uint128_t *)a3 = local_28;
    return;
}
