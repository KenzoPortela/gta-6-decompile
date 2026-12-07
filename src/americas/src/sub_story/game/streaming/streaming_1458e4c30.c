#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4c30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/network/network_141bfdde0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f250.h"
#include "americas/src/sub_story/game/streaming/streaming_1457282b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457282f0.h"

void sub_1458e4c30(struct s_1458e4c30_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v7, v10;
    struct s_1458e4c30_32 *v6;
    v256_t v8, v9;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    sub_144f8c5c0(local_48);
    v1 = *(uint128_u *)((void *)a1 + 36);
    v2 = a1->f0x20_32;
    v3 = v_fsub32x4(*(uint128_t *)local_48, v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        v6 = (struct s_1458e4c30_32 *)sub_144f97130(128);
        sub_14552f250(v6);
        *(uint128_u *)v6 = *(uint128_u *)a1;
        sub_141bfdde0((void *)v6 + 16, (void *)a1 + 16);
        v7 = *(uint128_u *)&a1->f0x20_32;
        *(v256_u *)((void *)v6 + 32) = *(v256_u *)&a1->f0x20_32;
        v6->f0x40_32 = a1->f0x40_32;
        v8 = *(v256_u *)((void *)a1 + 68);
        v9 = *(v256_u *)((void *)a1 + 96);
        *(uint64_u *)local_48 = 0x400000049a;
        *(v256_u *)((void *)v6 + 96) = v9;
        *(v256_u *)((void *)v6 + 68) = v8;
        v10 = a1->f0x4c_32;
        local_38 = v_shuffle32x4(v7, v7, 0, 1, 2, 0);
        local_28 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        sub_141118a30(&local_38, &local_28, local_48, sub_1457282f0, sub_1457282b0, v6);
    }
    return;
}
