#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141202110.h"
#include "unsorted/14002cd70.h"
#include "unsorted/141202140.h"

void *sub_141202110(void *a1, struct s_141202110_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_141202140(v1, &local_18);
    return v1;
}
