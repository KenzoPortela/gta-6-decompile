#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038beb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038c8f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb3e0.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"

int8_t sub_14038beb0(void *a1, struct s_144eb41a0_0 *a2, void *a3)
{
    float v1;
    uint128_t local_f8;
    uint64_t local_e8;
    uint8_t local_d8[32];
    uint64_t local_b8;
    uint8_t local_a8[104];

    *(uint32_u *)a3 = 0x41700000;
    local_b8 = 0x400000004;
    *(v256_u *)&local_a8[72] = *(v256_u *)&g_14a94ff30;
    *(uint64_u *)&local_a8[64] = 0x4040000041700000;
    *(uint8_t *)&local_a8[80] = *(uint8_t *)&local_a8[80] | 8;
    sub_1450cb3e0(a2, local_a8);
    sub_14038c8f0(&local_e8);
    local_f8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_f8, local_d8);
    *(uint32_u *)&local_d8[16] = 0x41700000;
    local_e8 = (uint64_t)sub_14522b6e0;
    *(ptr_u *)&local_d8[24] = &local_b8;
    sub_14522b4e0(a1, &local_e8);
    v1 = *(float_u *)&local_a8[64];
    *(float_u *)a3 = v1;
    return 0.0f >= v1;
}
