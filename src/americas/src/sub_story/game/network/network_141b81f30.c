#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b81f30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/peds/peds_1414bfe90.h"

int32_t sub_141b81f30(struct s_1407cd3d0_1 *a1, struct s_141b81f30_1 *a2, struct s_141b81f30_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_50;
    uint8_t local_48[36];

    a3->f0x8_32 = 0x1aecde4d;
    *(uint8_t *)&local_48[25] = a2->f0x39_8;
    *(uint8_t *)&local_48[24] = a2->f0x38_8;
    *(uint8_t *)&local_48[26] = a2->f0x3a_8;
    *(uint64_u *)&local_48[28] = a2->f0x3c_64;
    v1 = sub_1414bfe90((void *)a2 + 8, local_48);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_1407cd3d0(&local_50, a1, local_48);
    v2 = local_50;
    a3->f0x0_64 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (v3 <= v2 && v3 + 0x1fffff >= v2) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)a3 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)a3 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    return v1;
}
