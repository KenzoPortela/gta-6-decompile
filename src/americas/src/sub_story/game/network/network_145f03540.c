#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f03540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/physics/physics_140c516c0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"

void sub_145f03540(struct s_14026a8d0_0 *a1, void *a2, struct s_145f03540_2 *a3, struct s_145f03540_2 *a4)
{
    void *v1;
    v256_t v2, v3, v4;
    uint128_t local_48;

    v1 = (void *)a4 + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0 && (a4->f0x50_16 & 0xe4) == 32) {
        local_48 = *(uint128_t *)v1;
        if ((uint8_t)sub_14385eb90(sub_14026a8d0(a1, 0, 0, ((uint64_t)a4 & 0xffffffffffffff00) | 1), &local_48) == 0) {
            a4->f0x51_8 = a4->f0x51_8 | 0x10;
            goto L_b3;
        }
    }
    a4 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a3 + 16))) & 7) != 0 ? a3 : a4;
L_b3:
    v2 = *(v256_u *)a4;
    v3 = *(v256_u *)((void *)a4 + 32);
    v4 = *(v256_u *)((void *)a4 + 64);
    *(v256_u *)(a2 + 80) = *(v256_u *)&a4->f0x50_16;
    *(v256_u *)(a2 + 64) = v4;
    *(v256_u *)(a2 + 32) = v3;
    *(v256_u *)a2 = v2;
    return;
}
