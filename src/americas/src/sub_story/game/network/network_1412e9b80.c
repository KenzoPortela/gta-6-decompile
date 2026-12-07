#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e9b80.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"

uint128_t sub_1412e9b80(struct s_1412e9b80_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    v2 = v_fcmp_uge32x4(v1, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1);
    a1->f0x74_64 = v2;
    return v2;
}
