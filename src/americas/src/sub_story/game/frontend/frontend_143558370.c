#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143558370.h"

uint128_t sub_143558370(struct s_143558370_0 *a1)
{
    uint128_t v1;

    v1 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fsub32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 20), (uint128_t)a1->f0x24_32, 0, 4, 2, 3), v_shuffle32x4(*(uint128_u *)((void *)a1 + 16), (uint128_t)a1->f0x20_32, 0, 4, 2, 3))));
    a1->f0xb0_64 = v1;
    return v1;
}
