#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145895dd0.h"
#include "americas/src/sub_story/game/stats/stats_141ba5130.h"

int32_t class_1465b2338::vf1()
{
    uint128_t v1, v2, v3, v4;

    v1 = this->f0x98_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = v_eq32x4(v2, v2);
    if ((~v_fcmp_olt32x4(v2, u128(0x7f8000007f800000, 0x7f8000007f800000)) & v3 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v4 = this->f0x9c_32;
        if ((~v_fcmp_olt32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v3 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return sub_141ba5130(this);
        }
    }
    return 0;
}
