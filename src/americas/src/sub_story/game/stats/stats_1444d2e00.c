#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d2e00.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/script/script_1444d3710.h"

int32_t sub_1444d2e00(struct s_1407cd3d0_1 *a1, struct s_1444d2e00_1 *a2, struct s_1444d2e00_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_38;
    uint8_t local_30[16];

    *(uint32_u *)&local_30[8] = 0;
    v1 = sub_1444d3710((void *)a2 + 16, local_30);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    *(uint64_u *)&local_30[8] = a2->f0x20_64;
    sub_1407cd3d0(&local_38, a1, local_30);
    v2 = local_38;
    a3->f0x8_64 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&a3->f0x8_64 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    a3->f0x0_32 = 0xcc554aff;
    return (uint64_t)(uint32_t)v1;
}
