#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e14280.h"
#include "unsorted/1400ff240.h"
#include "unsorted/140e142f0.h"

void sub_140e14280(void *a1, struct s_140e14280_1 *a2)
{
    uint32_t v1;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0xc0_32;
    sub_140e142f0((void *)a2 + 48, &local_38);
    local_48 = local_38;
    sub_140e142d0(a1, &local_48, v1);
    return;
}

uint128_t sub_140e142d0(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint64_u *)a2;
    v2 = v_shuffle64x2(v1, v1, 0, 0);
    v3 = (uint128_t)as_u32(a3);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_shuffle32x4(v_fsub32x4(v2, v4), v_fadd32x4(v2, v4), 0, 5, 6, 3);
    *(uint128_u *)a1 = v5;
    return v5;
}
