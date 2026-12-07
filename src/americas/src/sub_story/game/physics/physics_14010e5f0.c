#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14010e5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14406f6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ed3810.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14010e5f0(struct class_1465a04e0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    uint16_t v4;
    void *v6;
    uint8_t local_48[36];

    *(uint16_u *)&local_48[24] = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint16_u *)&local_48[26] = 0;
    }
    *(uint32_u *)&local_48[32] = 0;
    if (a2 != NULL) {
        sub_144fb5b70(local_48, a2, 1);
        v1 = *(uint16_u *)&local_48[26];
    } else {
        v1 = 0;
    }
    *(uint16_u *)&local_48[26] = v1 | ((uint32_t)a3 << 4) | 8;
    v2 = a1->f0x28_64;
    v3 = a1->f0x30_64;
    if (v2 == 0) {
        ((fn_t)v3)(local_48, 1);
    } else {
        ((fn_t)v3)(v2, local_48, 1);
    }
    v4 = a1->f0x4a0_16;
    if (v4 == a1->f0x4a2_16) {
        sub_14406f6f0((void *)a1 + 1176, (uint64_t)v4 + 16, v4);
        v5 = a1->f0x4a0_16;
    } else {
        v5 = v4;
    }
    v6 = (void *)a1->f0x498_64;
    a1->f0x4a0_16 = v5 + 1;
    *(uint8_t *)(v6 + (uint16_t)v5) = ((a3 ^ 1) << 5) | 0x5d;
    ((void (*)(FD_ANYARGS))sub_144ed3810)(local_48, __noarg);
    return;
}
