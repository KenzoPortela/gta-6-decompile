#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140072c90.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140073030.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb6c10.h"

int32_t sub_140072c90(struct s_144eb6c10_0 *a1, void *a2, uint128_t a3)
{
    uint128_t local_48;
    uint8_t local_38[16];

    local_48 = *(uint128_t *)a2;
    sub_144dc3790(&local_48, local_38);
    return sub_140073030(a1, local_38, a3, 0.0, 0, 0xffffffff);
}
