#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411b0ae0.h"
#include "unsorted/140807870.h"
#include "unsorted/1409d15c0.h"

void sub_1411b0ae0(struct s_1411b0ae0_0 *a1, double a2)
{
    uint128_t v1;

    a1->f0x80_f64 = a2;
    if (a2 != -1.0) {
        ((void * (*)(FD_ANYARGS))sub_1409d2090)(*(uint16_u *)(a1->f0x78_64 + 8),   &v1);
        a1->f0x80_f64 = f64_max_x86(a2, as_f64((uint64_t)v1));
    }
    return;
}
