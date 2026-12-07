#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int8_t class_1464fa250::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142045b40_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint8_t v8, v9;
    uint128_t local_28;

    v1 = (struct s_142045b40_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144e409c0)(sub_144db7a10(v1->f0x9c_32), &local_28,   &v2);
        v3 = local_28;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = this->f0x18_f32 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) * 0.033333335f;
        v9 = this->f0x14_8;
        if (v8 == v9) {
            return this->f0x15_8;
        }
        v1 = (struct s_142045b40_32 *)((v2 & 0xffffffffffffff00) | (v8 ^ v9));
    }
    return this->f0x15_8 == 0;
}
