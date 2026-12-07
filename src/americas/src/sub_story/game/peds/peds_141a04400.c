#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a04400.h"

int8_t sub_141a04400(uint128_t a1, uint128_t a2, float a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t v6, v7;

    v1 = (uint128_t)as_u32(1.0f / a3);
    v2 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), v_shuffle32x4(v1, v1, 0, 0, 0, 0)), 0);
    if (__builtin_expect(!!(!(0.001f >= as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))) || 0.001f >= as_f32((uint32_t)v2)), 1)) {
        v3 = v_ftosi_rtz32x4(v_fmul32x4(v2, u128(0x40a0000040a00000, 0x40a0000040a00000)));
        if ((uint8_t)(v3 >> 32) == (uint8_t)v3) {
            return 0;
        }
        v4 = pshufb(v3, u128(0xc0804000c080400, 0xc0804000c080400));
        v5 = pshufb(v4, 1);
        v6 = movemask64x2(v_sext8to64x2((uint16_t)v_eq8x16(v5, v_umax8x16(v5, v4)) ^ (uint16_t)v_eq32x4(v5, v5)));
        v7 = ((v6 & 1) == 0 ? ((v6 & 2) != 0 ? (uint32_t)(uint8_t)(v3 >> 32) : 0) : (uint32_t)(uint8_t)((uint8_t)(v3 >> 32) + 1)) * 20;
    } else {
        v7 = 0;
    }
    *(uint8_t *)a4 = v7;
    return 1;
}
