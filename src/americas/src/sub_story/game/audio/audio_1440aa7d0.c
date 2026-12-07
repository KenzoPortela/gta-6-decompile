#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440aa7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410934d0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa030.h"

uint128_t sub_1440aa7d0(struct s_1440aa030_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint8_t local_78[96];

    *(uint64_u *)&local_78[48] = 0;
    *(uint64_u *)&local_78[56] = 0x3f80000000000000;
    *(uint128_t *)&local_78[64] = 0;
    *(uint64_u *)&local_78[80] = 0x3f8000003f800000;
    *(uint64_u *)&local_78[88] = 0x3f8000003f800000;
    *(uint128_u *)local_78 = *(uint128_u *)&local_78[48];
    *(uint128_u *)&local_78[16] = *(uint128_u *)&local_78[64];
    *(uint128_u *)&local_78[16] = *(uint128_u *)&local_78[64];
    *(uint128_u *)&local_78[32] = *(uint128_u *)&local_78[80];
    sub_1440aa030(a1, local_78, a2, a3);
    v1 = v_fsub32x4(*(uint128_t *)&local_78[16], *(uint128_u *)&local_78[64]);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}
