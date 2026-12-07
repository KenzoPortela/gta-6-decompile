#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a75ca0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_140e5efb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/script/script_1444d3710.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int32_t sub_145a75ca0(struct s_1407cd3d0_1 *a1, struct s_145a75ca0_1 *a2, struct s_145a75ca0_2 *a3)
{
    struct s_1451a42f0_0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_50[8];
    uint8_t local_48[20];
    uint64_t local_30;

    *(uint128_t *)local_48 = *(uint128_u *)((void *)a2 + 16);
    *(uint32_u *)&local_48[16] = a2->f0x20_32;
    sub_144f61f00(local_50);
    v1 = (struct s_1451a42f0_0 *)sub_141c03370(sub_144f61f30(*(uint32_u *)local_50), 0x68f1e1780364da45, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_30 = sub_140aeb590(0, a2->f0x30_16, v1);
        if ((uint8_t)sub_145a75da0(a2->f0x28_64, a2->f0x30_16, &local_30) == 0) {
            return 0;
        }
        sub_1407cd3d0(local_50, a1, local_48);
        v3 = *(uint64_u *)local_50;
        a3->f0x8_64 = v3;
        v4 = *(uint64_u *)&g_14abce178;
        if (v4 <= v3 && v4 + 0x1fffff >= v3) {
            v5 = *(uint64_u *)&g_14abce1e8;
            v6 = (uint64_t)&a3->f0x8_64 - v5;
            if (((v6 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v5)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            }
        }
        a3->f0x0_32 = 0x62b77c66;
        v2 = 1;
    }
    return v2;
}

int32_t sub_145a75da0(struct s_145a75da0_0 *a1, uint16_t a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    uint8_t local_60[12];
    uint8_t local_50[8];
    uint8_t local_48[12];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return v1;
    }
    v2 = (uint64_t)a2 * 56 + (uint64_t)a1;
    for (;;) {
        *(uint64_u *)local_60 = a1->f0x0_64;
        *(uint32_u *)&local_60[8] = a1->f0x8_32;
        if ((uint8_t)sub_140e5efb0((void *)a1 + 16, local_50) == 0) break;
        if ((uint8_t)sub_1444d3710((void *)a1 + 32, local_48) == 0) break;
        *(uint32_u *)&local_48[8] = a1->f0x30_32;
        sub_140e5eee0(*(uint64_u *)a3, local_60);
        a1 = (void *)a1 + 56;
        if ((uint64_t)a1 == v2) {
            return v1;
        }
    }
    return 0;
}
