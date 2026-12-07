#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038c7c0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038c8f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"

int8_t sub_14038c7c0(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2;
    float v3;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint8_t local_b8[8];
    uint8_t local_a8[16];
    uint8_t local_98[88];

    *(uint32_u *)a3 = 0x41700000;
    *(uint64_u *)local_b8 = 4;
    *(v256_u *)&local_98[56] = *(v256_u *)&g_14a94ff30;
    *(uint64_u *)&local_98[48] = 0x4040000041700000;
    VCALL(a2, 138)(a2, local_a8, 1);
    v1 = a2 + 112;
    local_f8 = *(uint128_t *)v1;
    sub_144dc3790(&local_f8, local_98);
    *(uint32_u *)&local_b8[4] = 2;
    VCALL(a2, 138)(a2, local_e8, 0);
    v2 = *(uint128_t *)local_e8;
    *(uint32_u *)&local_b8[4] = 3;
    *(uint128_t *)&local_98[16] = v2;
    *(uint32_u *)&local_98[68] = *(uint32_u *)&local_98[68] | 0x1000014;
    sub_14038c8f0(local_e8);
    local_108 = *(uint128_t *)v1;
    sub_144dc3790(&local_108, local_d8);
    *(uint32_u *)&local_d8[16] = 0x41700000;
    *(ptr_u *)local_e8 = (void *)sub_14522b6e0;
    *(ptr_u *)&local_d8[24] = local_b8;
    sub_14522b4e0(a1, local_e8);
    v3 = *(float_u *)&local_98[48];
    *(float_u *)a3 = v3;
    return 0.0f >= v3;
}
