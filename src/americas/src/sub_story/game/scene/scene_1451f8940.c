#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f8940.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/scene/scene_1451f89f0.h"

void sub_1451f8940(uint64_t a1, struct s_1451f89f0_0 *a2, uint64_t a3)
{
    sub_1451f8950(a2, a3); return;
}

void sub_1451f8950(struct s_1451f89f0_0 *a1, uint64_t a2)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return;
    }
    sub_144fb8210(sub_145033e90(a2), &local_38, 0);
    v1 = local_38;
    if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((~v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v2 = (uint64_t)&local_38;
            sub_1451f89f0(a1, v2);
            return;
        }
    }
    sub_144fb8210(sub_144ecfea0(a2), local_28, 1);
    v2 = (uint64_t)local_28;
    sub_1451f89f0(a1, v2);
    return;
}
