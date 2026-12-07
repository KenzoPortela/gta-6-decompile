#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d3a20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"

int8_t sub_1444d3a20(struct s_1407cd3d0_1 *a1, void *a2, struct s_1444d3a20_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_t *)(a2 + 16);
    sub_1407cd3d0(&local_30, a1, &local_28);
    v1 = local_30;
    a3->f0x8_64 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&a3->f0x8_64 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    a3->f0x0_32 = 0x915361c0;
    return 1;
}
