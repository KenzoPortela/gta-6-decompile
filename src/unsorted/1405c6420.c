#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405c6420.h"
#include "unsorted/140007210.h"
#include "unsorted/1405c6460.h"

void sub_1405c6420(struct s_1405c6420_0 *a1, uint128_t a2, uint128_t a3)
{
    uint64_t local_30;
    uint128_t local_28;

    local_28 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    sub_1405c6460(&local_30, &local_28);
    a1->f0x8_64 = local_30;
    return;
}
