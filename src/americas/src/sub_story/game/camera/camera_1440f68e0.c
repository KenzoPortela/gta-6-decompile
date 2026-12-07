#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f68e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/script/script_1416a9a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1440f68e0(void *a1, struct s_1440f68e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v7;
    uint8_t v3;
    void *v4, *v6;
    uint8_t local_70[64];

    if (*(uint64_u *)a1 == 0) {
        return 0;
    }
    *(ptr_u *)local_70 = (void *)&g_1465a7d80;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)&local_70[48] = 0;
    *(uint32_u *)&local_70[40] = a2->f0x50_32;
    *(v256_u *)&local_70[8] = *(v256_u *)((void *)a2 + 48);
    v1 = a2->f0x5c_32;
    if (v1 == 0) {
        v2 = sub_140577ab0(local_70, *(uint64_u *)a1);
        v3 = 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
    } else {
        v4 = (void *)a2->f0x60_64;
        v5 = (uint64_t)v1 << 2;
        v6 = (void *)sub_144d9c140(4, v5);
        *(ptr_u *)&local_70[56] = v6;
        *(uint32_u *)&local_70[48] = v1;
        memcpy(v6, v4, v5);
        *(uint32_u *)&local_70[52] = v1;
        v7 = sub_140577ab0(local_70, *(uint64_u *)a1);
        if (v6 == NULL) {
        } else {
            sub_144d9c130(v6);
        }
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    }
    return 0;
}
