#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407e5b60.h"
#include "unsorted/1407e4b60.h"
#include "unsorted/1407e5bd0.h"

uint128_t sub_1407e5b60(struct s_1407e5ba0_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_1407e5b90(a1, a2, a3);
    return sub_1407e5b90((void *)a1 + 40, a2, a3);
}

uint128_t sub_1407e5b90(struct s_1407e5ba0_0 *a1, uint32_t a2, uint32_t a3)
{
    return sub_1407e5ba0(a1, a2, a3);
}

uint128_t sub_1407e5ba0(struct s_1407e5ba0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1;

    v1 = sub_1407e5bd0(a1);
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    return v1;
}
