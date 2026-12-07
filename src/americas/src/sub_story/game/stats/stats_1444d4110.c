#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d4110.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"

int8_t sub_1444d4110(struct s_1407cd3d0_1 *a1, struct s_1444d4110_1 *a2, struct s_1444d4110_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_20;
    uint8_t local_18[5];

    *(uint32_u *)local_18 = a2->f0x8_32;
    *(uint8_t *)&local_18[4] = a2->f0xc_8;
    sub_1407cd3d0(&local_20, a1, local_18);
    v1 = local_20;
    a3->f0x8_64 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&a3->f0x8_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    a3->f0x0_32 = 0x18cd99ff;
    return 1;
}
