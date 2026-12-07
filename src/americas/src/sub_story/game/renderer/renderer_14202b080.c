#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202b080.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14202b080(struct s_14202b080_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5;
    float v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a2 & a1->f0x24a0_8) != 1) {
        return;
    }
    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == 0 || a1->f0x276d_8 != 0) {
        a1->f0x24a2_8 = 0;
    } else {
        v2 = (uint32_t)sub_1402648b0(sub_144e6e9f0(v1), 0x6e2a4a53);
        if ((v2 > 4 || v2 == 3) && v2 != 8192 && v2 != 0x4000) {
            a1->f0x24a2_8 = 1;
        } else {
            v3 = (void *)a1 + 9104;
            local_58 = *(uint128_t *)(a1->f0x0_64 + 112);
            sub_144dc3790(&local_58, &local_38);
            sub_14022bfc0(v3, &local_48);
            v4 = v_fsub32x4(local_38, local_48);
            v5 = v_fmul32x4(v4, v4);
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            a1->f0x24a2_8 = 1.25f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
        }
    }
    return;
}
