#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140634730.h"

uint128_t sub_140634730(struct s_140634730_0 *a1, void *a2)
{
    uint128_t v1, v2;
    void *v3;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x74_32;
    v3 = (void *)a1 + 80;
    *(uint128_t *)v3 = v_fmuladd32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v3);
    return v1;
}
