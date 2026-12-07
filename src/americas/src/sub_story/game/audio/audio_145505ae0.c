#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145505ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_140de89e0.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145505ae0(void *a1)
{
    uint64_t v1, v3, v4, v7, v8, v9, v10, v11;
    uint32_t v2, v6;
    uint8_t v5;
    uint8_t local_50[16];

    if (*(uint32_u *)&g_147bc4e34 == 0) {
        return 0;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v2 = 0;
    do {
        v3 = (uint64_t)v2 * 24;
        v4 = *(uint64_u *)&g_147bc4e38 + v3;
        v5 = *(uint8_t *)(v4 + 20);
        v6 = *(uint32_u *)(v4 + 16);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            *(ptr_u *)&local_50[8] = a1;
            sub_1455db994();
            a1 = *(ptr_u *)&local_50[8];
        }
        if ((int32_t)v6 > -1) {
            v7 = 0;
        } else {
            v8 = *(uint64_u *)v1 + ((v6 & 0xf) << 6);
            v7 = *(uint64_u *)(*(uint64_u *)(v8 + 5520) + ((v6 >> 4) & 0xffff) * *(uint32_u *)(v8 + 5532)) & 0xffffffffffffff;
        }
        v9 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)local_50 = v7;
        if (((v9 + 0x1fffff >= v7) & (v9 <= v7)) == 1) {
            v10 = *(uint64_u *)&g_14abce1e8;
            v11 = (uint64_t)local_50 - v10;
            if (((v11 > 0xffffff) | ((uint64_t)local_50 < v10)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                v7 = *(uint64_u *)local_50;
            }
        }
        if (v5 != (uint8_t)(v7 != 0)) {
            sub_1429d4d20(v3 + *(uint64_u *)&g_147bc4e38);
        } else {
            if (*(uint32_u *)v4 == *(uint32_u *)a1) {
                return *(uint32_u *)(v4 + 12);
            }
            v2 = v2 + 1;
        }
    } while (v2 < *(uint32_u *)&g_147bc4e34);
    return 0;
}
