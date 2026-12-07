#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d31c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/script/script_140e5efb0.h"

int32_t sub_1444d31c0(struct s_1407cd3d0_1 *a1, void *a2, struct s_1444d31c0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t local_30[8];
    uint64_t local_28;

    v1 = sub_140e5efb0(a2 + 16, local_30);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_1407cd3d0(&local_28, a1, local_30);
    v2 = local_28;
    a3->f0x8_64 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&a3->f0x8_64 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    a3->f0x0_32 = 0x6e247bcb;
    return (uint64_t)(uint32_t)v1;
}
