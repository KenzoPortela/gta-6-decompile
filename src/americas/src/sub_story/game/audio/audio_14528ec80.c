#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14528ec80.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404621b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462220.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144f205e0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"

void sub_14528ec80(struct s_14528ec80_0 *a1)
{
    uint64_t v1, v2, v4, v7;
    struct s_14528ec80_33 *v3;
    uint32_t v5, v10;
    struct s_14528ec80_34 *v6;
    struct s_144e40a00_0 *v8;
    bool v9;
    uint128_t v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[57];

    if (a1->f0x1e0_8 != 0) {
        return;
    }
    v1 = a1->f0x8_64;
    if ((uint8_t)sub_144f205e0(v1) == 0) {
        return;
    }
    if ((a1->f0x10_8 & 4) != 0) {
        return;
    }
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (struct s_14528ec80_33 *)sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v2 + 32) + 648));
    if (v3 == NULL) {
        return;
    }
    v4 = sub_14528ee80(v3->f0xc_32);
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(v2 + 156);
    v6 = (struct s_14528ec80_34 *)sub_144dd1230(v5);
    if (v6 == NULL || (v6->f0x10_8 & 1) == 0) {
        return;
    }
    v7 = sub_144da28f0(v5);
    v8 = (struct s_144e40a00_0 *)sub_144e63d10(v5);
    v9 = v8 == NULL;
    if (v9) {
        v10 = 0;
    } else {
        sub_144e40a00(v8, local_98);
        v10 = *(uint32_u *)&local_98[8] ^ 0x80000000;
    }
    local_b8 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_b8, local_a8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_a8, 0,   &v11);
    if (v9) {
        *(uint128_t *)local_c8 = 0;
    } else {
        sub_144e40a00(v8, local_c8);
    }
    *(uint32_u *)&local_c8[8] = 0;
    v12 = *(uint128_t *)local_c8;
    *(uint64_u *)local_98 = v2;
    *(uint64_u *)&local_98[8] = v4;
    *(uint32_u *)&local_98[16] = v11;
    *(uint32_u *)&local_98[20] = v10;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
    *(uint128_t *)&local_98[32] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v17, v12), 0x3f80000000000000);
    *(uint32_u *)&local_98[48] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v15)), 0, 32);
    *(uint32_u *)&local_98[52] = a1->f0x234_32;
    *(uint8_t *)&local_98[56] = v7;
    sub_140462220(local_98);
    return;
}

uint64_t sub_14528ee80(uint32_t a1)
{
    if (a1 != 0) {
        return sub_1404621b0(a1);
    }
    return 0;
}
