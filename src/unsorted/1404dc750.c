#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404dc750.h"
#include "unsorted/140005030.h"

uint128_t sub_1404dc750(void *a1, struct s_1404dc750_1 *a2, struct s_1404dc750_2 *a3)
{
    uint128_t v1, v2, v3, v4;

    *(uint128_t *)(a1 + 16) = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 32) = *(uint128_t *)a3;
    v1 = a3->f0x4_32;
    v2 = a2->f0x4_32;
    v3 = v_shuffle32x4((uint128_t)a2->f0x0_32, v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 4, 1, 5);
    v4 = v_shuffle32x4((uint128_t)a3->f0x0_32, v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 4, 1, 5);
    *(uint128_t *)(a1 + 96) = v3;
    *(uint128_t *)(a1 + 112) = v4;
    return v3;
}
