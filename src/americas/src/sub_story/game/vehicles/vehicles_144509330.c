#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144509330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2d220.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144509330(struct s_144509330_0 *a1)
{
    struct s_144509330_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint128_t v3;
    uint64_t v7;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa12259a42077dd3a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144509330_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x18_32;
    v4 = v1->f0x40_32;
    v5 = v1->f0x30_32;
    v6 = v1->f0x28_32;
    v7 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x20_32 != 0);
    local_28 = *(uint128_u *)((void *)v1 + 8);
    sub_141c2d220(v1->f0x0_8, &local_28, v3, v7, v6 != 0, v5 != 0, v2 != 0, v4 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
