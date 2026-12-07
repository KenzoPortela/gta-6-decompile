#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fdb990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1452600f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fdb990(void *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_60[24];
    uint8_t local_48[28];

    v1 = a5;
    *(uint64_u *)local_60 = 0x4096b852c096b852;
    *(uint32_u *)&local_60[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint128_u *)&local_48[12] = 0;
    *(uint128_u *)local_48 = 0;
    *(uint32_u *)&local_60[16] = a3;
    *(uint32_u *)&local_60[20] = a4;
    *(uint32_u *)&local_60[12] = 6;
    sub_145260590(local_48, 4, a2);
    sub_145392fb0(a1 + 5968, local_60, v1);
    return;
}
