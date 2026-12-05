#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407de250.h"
#include "unsorted/145016fe0.h"

uint64_t sub_1407de250(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4;
    uint64_t v2;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(*(uint128_t *)a1, v1);
    v4 = v_fsub32x4(*(uint128_t *)a2, v1);
    return sub_145017620(v3, v_shuffle32x4(v3, v3, 1, 1, 3, 3), v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3), (uint32_t)v2, (uint32_t)(v2 >> 32));
}
