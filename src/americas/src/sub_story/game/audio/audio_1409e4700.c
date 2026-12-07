#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409e4700.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/audio/audio_14112e6c0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"

void sub_1409e4700(void *a1, struct s_1409e4700_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v7, v8;
    uint32_t v3;
    int64_t v6;
    uint64_t local_18;

    local_18 = a3;
    a2->f0x0_64 = 0;
    v1 = VCALL(a1, 2)(a1,   &v2);
    if ((uint32_t)v1 == 0) {
        sub_1409e4820(a2, &local_18);
        return;
    }
    v3 = (uint32_t)v1 - 1;
    if (v3 > 7) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(&local_18,   &v4);
        v5 = insert128(v4, as_u32(as_f32((uint32_t)v4) * 0.0006213712f), 0, 32);
        if ((uint32_t)(a3 >> 32) != 2) {
            v6 = f32_to_i64_trunc(as_f32((uint32_t)v5));
            sub_1412d0510(a2, v6); return;
        }
        sub_14112e6c0(a2, v5); return;
    case 1:
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(&local_18,   &v7);
        v5 = insert128(v7, as_u32(as_f32((uint32_t)v7) * 3.28084f), 0, 32);
        if ((uint32_t)(a3 >> 32) != 2) {
            v6 = f32_to_i64_trunc(as_f32((uint32_t)v5));
            sub_1412d0510(a2, v6); return;
        }
        sub_14112e6c0(a2, v5); return;
    case 2: case 6:
        sub_1409e4820(a2, &local_18);
        return;
    case 3:
        v6 = (uint32_t)sub_144f260b0(&local_18) / 1000;
        break;
    case 4:
        v6 = (uint32_t)sub_144f260b0(&local_18) / 0xea60;
        break;
    case 5:
        v6 = (uint32_t)sub_144f260b0(&local_18) / 0x36ee80;
        break;
    case 7:
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(&local_18,   &v8);
        v5 = insert128(v8, as_u32(as_f32((uint32_t)v8) * 2.2046225f), 0, 32);
        if ((uint32_t)(a3 >> 32) != 2) {
            v6 = f32_to_i64_trunc(as_f32((uint32_t)v5));
            sub_1412d0510(a2, v6); return;
        }
        sub_14112e6c0(a2, v5); return;
    default:
        __unreachable();
    }
    if ((uint32_t)(a3 >> 32) != 2) {
        sub_1412d0510(a2, v6); return;
    }
    v5 = insert128(v2, as_u32((float)(int32_t)v6), 0, 32);
    sub_14112e6c0(a2, v5); return;
}
