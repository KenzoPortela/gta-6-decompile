#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140613320.h"
#include "americas/src/sub_story/game/frontend/frontend_1404731b0.h"

void sub_140613320(struct s_140613320_0 *a1)
{
    struct s_140613320_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_140613320_32 *)a1->f0x0_64;
    a1->f0x8_64 = (uint64_t)v1;
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0;
    v2 = v_fmul32x4(v_shuffle32x4((uint128_t)v1->f0x0_32, (uint128_t)v1->f0x8_32, 0, 4, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v3 = tanf(v2);
    a1->f0xd0_64 = v_fmin_x86_32x4(u128(0x4120000041200000, 0x4120000041200000), v_shuffle32x4(v3, as_u128(tanf(v_shuffle32x4(v2, v2, 1, 1, 3, 3))), 0, 4, 2, 3));
    return;
}
