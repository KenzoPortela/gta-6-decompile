#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440f66b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"

void sub_1440f66b0(struct s_1440f66b0_0 *a1, uint64_t a2, void *a3, struct s_1440f66b0_3 *a4)
{
    struct s_14103ba50_0 *v1;
    uint32_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (struct s_14103ba50_0 *)a1->f0x8_64;
    local_b8 = a2;
    sub_14103ba50(v1, a4, local_98, local_88, 0);
    local_ac = 0;
    local_b0 = 0;
    sub_1419c46a0(v1, a4->f0x28_64, &local_ac, &local_b0);
    v2 = local_b0;
    v3 = local_ac;
    v4 = *(uint128_t *)a3;
    local_a8 = v4;
    ((void (*)(FD_ANYARGS))sub_1419c3eb0)(a1, a4, local_98, local_88, &local_a8, v3, v2, &local_78,   &v5);
    v6 = local_78;
    v7 = v_fsub32x4(v4, v6);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v5) * as_f32((uint32_t)v5) > as_f32((uint32_t)v10))) {
        v11 = rsqrtps(v10);
        v12 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.99f);
        *(uint128_t *)local_b8 = v_fmuladd32x4(v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6);
    } else {
        *(uint128_t *)local_b8 = *(uint128_t *)a3;
    }
    return;
}
