#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14019c070.h"
#include "unsorted/140001000.h"

uint128_t sub_14019c070(void *a1, void *a2, struct s_14019c070_2 *a3)
{
    uint128_t v1, v2;

    *(uint128_t *)a3 = *(uint128_t *)a1;
    v1 = *(uint128_u *)a2;
    v2 = v_shuffle32x4(v1, v1, 1, 0, 2, 3);
    a3->f0x10_64 = v2;
    return v2;
}
