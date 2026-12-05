#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14074b7c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400746e0.h"
#include "unsorted/14074b810.h"

void sub_14074b7c0(struct s_14074b7c0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t local_14;

    if ((uint8_t)sub_1400746e0(a1->f0x8_64, a3, &local_14) == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
        return;
    }
    sub_14074b810(a1->f0x8_64, a2, local_14); return;
}
