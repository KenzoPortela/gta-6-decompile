#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d55c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14497a4c0.h"

int32_t sub_1455d55c0(struct s_1455d55c0_0 *a1, struct s_1455d55c0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = a2->f0x20_64;
    a1->f0x4c_64 = ((uint64_t)(uint32_t)v2 << 32) | (uint32_t)(v2 >> 32);
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x54_32 = 0;
    a1->f0x58_32 = a3;
    a1->f0x5c_32 = a4;
    a1->f0x60_32 = v1;
    return v1;
}
