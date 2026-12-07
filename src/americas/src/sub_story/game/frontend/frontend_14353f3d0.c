#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353f3d0.h"

int8_t sub_14353f3d0(struct s_14353f3d0_0 *a1)
{
    float v1;

    if (a1->f0x107_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0xe8_8 != 0 || a1->f0xe4_8 != 0 || a1->f0xe5_8 != 0 || a1->f0xe6_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0xf8_8 != 0 || (a1->f0xea_8 == 1 && (a1->f0xfe_8 != 0 || a1->f0xfa_8 == 0))) {
        v1 = a1->f0xd0_f32;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > 0.7f) {
            return 0;
        }
    }
    return 1;
}
