#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140203760.h"

uint128_t sub_140203760(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint32_u *)a1;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)a2 = v2;
    return v2;
}
