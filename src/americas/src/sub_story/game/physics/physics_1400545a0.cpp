#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400545a0.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"

int8_t class_1466810b0::vf5(void *a2)
{
    uint128_t v1, v2;

    v1 = this->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    if (__builtin_expect(!!((~v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return 0;
    }
    return (v_fcmp_uge32x4(*(uint128_t *)a2, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
