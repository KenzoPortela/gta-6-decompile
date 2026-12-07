#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142107350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"

__regs_t sub_142107350(struct s_1411b42f0_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3;
    float v4, v5;
    uint8_t local_28[16];
    uint128_t local_18;

    ((void (*)(FD_ANYARGS))sub_1411b42f0)(a1, &local_18, local_28, 1,   &v1);
    v2 = local_18;
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return __regs(  v1,   insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32));
}
