#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b81e50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/script/script_140e5efb0.h"
#include "americas/src/sub_story/game/peds/peds_1414bfe90.h"

int8_t sub_141b81e50(struct s_1407cd3d0_1 *a1, struct s_141b81e50_1 *a2, struct s_141b81e50_2 *a3)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v4, v5;
    uint64_t local_60;
    uint8_t local_58[36];
    uint8_t local_30[20];

    a3->f0x8_32 = 0x27e1ed7a;
    *(uint8_t *)&local_58[25] = a2->f0x39_8;
    v1 = a2->f0x38_8;
    *(uint8_t *)&local_58[24] = v1;
    *(uint8_t *)&local_58[26] = v1;
    *(uint64_u *)&local_58[28] = a2->f0x3c_64;
    *(uint32_u *)&local_30[8] = a2->f0x58_32;
    *(uint8_t *)&local_30[12] = a2->f0x5c_8;
    *(uint32_u *)&local_30[16] = a2->f0x60_32;
    if ((uint8_t)sub_140e5efb0((void *)a2 + 72, local_30) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1414bfe90((void *)a2 + 8, local_58) == 0) {
        return 0;
    }
    sub_1407cd3d0(&local_60, a1, local_58);
    v2 = local_60;
    a3->f0x0_64 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (v3 <= v2 && v3 + 0x1fffff >= v2) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)a3 - v4;
        v6 = (uint64_t)a3 < v4;
        if (((v5 > 0xffffff) | v6) == 0) {
            v2 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v2 + (v5 >> 9)) = 1;
        } else {
            v2 = (v2 & 0xffffffffffffff00) | v6;
        }
    }
    return 1;
}
