#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b4540.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

uint128_t sub_1404b4540(struct s_1404b4540_0 *a1, uint32_t a2)
{
    float v1, v2, v6;
    uint128_t v3;
    uint64_t v4, v5, v7;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0xbf800000;
    }
    if ((int32_t)a2 < 0 || a1->f0x24_32 <= a2) {
        v1 = a1->f0x10_f32;
        if (v1 >= 0.0f) {
            v2 = a1->f0x14_f32;
            if (v2 >= 0.0f) {
                v3 = (uint128_t)as_u32(v2);
                v4 = *(uint64_u *)&g_146df5b88;
                v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                *(uint64_u *)&g_146df5b88 = v5;
                return insert128(v3, as_u32(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (as_f32((uint32_t)v3) - v1) * 3.051851e-5f, v1)), 0, 32);
            }
        }
        v6 = a1->f0x0_f32;
        return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v6), u128(0x40a0000040a00000, 0x40a0000040a00000), (uint128_t)as_u32(v6));
    }
    v7 = a1->f0x28_64 + ((uint64_t)a2 << 4);
    v3 = *(uint32_u *)(v7 + 4);
    v1 = *(float_u *)v7;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    return insert128(v3, as_u32(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (as_f32((uint32_t)v3) - v1) * 3.051851e-5f, v1)), 0, 32);
}
