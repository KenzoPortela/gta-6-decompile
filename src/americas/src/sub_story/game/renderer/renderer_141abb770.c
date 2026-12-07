#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141abb770.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"

int8_t sub_141abb770(struct s_141abb770_0 *a1, struct class_146696f80 *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_18;

    if (*(uint8_t *)(a1->f0x20_64 + 632) != 1 || (a1->f0x1084_8 & 2) != 0 || ((uint32_t)a1->f0xf7a_16 & 0x1020) != 0) {
        v1 = 0;
    } else {
        sub_141b09c80(a1, &local_18, a2);
        v2 = local_18;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v1 = (v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5), u128(0x4120000041200000, 0x4120000041200000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v1;
}
