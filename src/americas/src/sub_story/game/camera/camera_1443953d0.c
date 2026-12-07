#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1443953d0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/vfx/vfx_143ed7dc0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_1443953d0(struct s_144d9e2f0_0 *a1, void *a2, uint128_t a3)
{
    uint128_t local_48;
    uint64_t local_30;

    sub_140092750(&local_30, sub_144d9e2f0(a1, 0x34d0ff55));
    if ((uint8_t)sub_143ed8c40(local_30, &local_48, a3) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            *(uint128_t *)a2 = local_48;
            return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}
