#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14447cfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1440.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14447cfb0(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_141bd1440_1 *v2;
    struct s_141bd1440_0 *v3;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint8_t local_c8[160];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_c8 = v1;
        *(uint64_u *)&local_c8[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_141bd1440_1 *)sub_14526e340(local_c8);
        }
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    *(uint32_u *)local_e0 = 0;
    *(uint32_u *)&local_e0[4] = a2;
    sub_1450e1440(local_d8, 0);
    local_e8 = 0;
    *(ptr_u *)local_c8 = (void *)&g_1461c0200;
    *(uint64_u *)&local_c8[72] = 0xffffffff00000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_c8[96] = 0;
    }
    *(uint32_u *)&local_c8[32] = 0;
    *(uint128_u *)&local_c8[16] = 0;
    *(v256_u *)&local_c8[120] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[152] = 0;
    *(uint32_u *)&local_c8[8] = 384;
    *(uint64_u *)&local_c8[36] = 0x3f8000003f800000;
    *(uint128_u *)&local_c8[44] = 0;
    *(uint32_u *)&local_c8[60] = 0x3f800000;
    *(uint64_u *)&local_c8[80] = 0;
    *(uint16_u *)&local_c8[12] = 0;
    *(uint32_u *)&local_c8[88] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_c8[64] = 0;
    *(uint128_u *)&local_c8[108] = 0;
    *(uint128_u *)&local_c8[96] = 0;
    sub_141bd1440(v3, v2, local_c8, local_e0, &local_e8, 0, 0);
    return;
}
