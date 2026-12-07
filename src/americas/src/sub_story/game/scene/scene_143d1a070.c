#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d1a070.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"

void *sub_143d1a070(void *a1)
{
    uint128_t v1, v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v21, v22, v23, v24, v25, v26;
    int32_t v3;
    uint64_t v4, v6, v15, v17;
    float v16, v27;
    void *v18;
    uint32_t v19;
    struct s_140844db0_0 *v20;
    uint8_t local_308[48];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[480];

    local_2a8 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_2a8, &local_2b8);
    sub_1451fccf0(&local_298);
    v1 = *(uint128_t *)(a1 + 80);
    v2 = v_shuffle32x4(0, local_298, 4, 5, 2, 7);
    v3 = (uint32_t)sub_144f8d270(*(uint64_u *)&g_14ab72e08, &local_2b8, 40.0f, local_288, 30, 0);
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = local_2b8;
        v6 = (uint64_t)(uint32_t)v3 << 4;
        v7 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(rsqrtps(v13), v2), v_fmul32x4(v1, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)));
        v15 = 0;
        v16 = 1600.0f;
        v4 = 0;
        do {
            v17 = (uint64_t)local_308 + v15;
            v18 = (void *)(*(uint64_u *)(*(uint64_u *)(v17 + 128) - 32) & 0xfffffffffffffff0);
            if (((v18 == a1) | (v18 == NULL)) != 0) goto continue_b10;
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v18, 0)   == 0) {
                if (sub_1452e6fb0(v18, 0, 0) == 0) goto continue_b10;
            }
            v19 = *(uint32_u *)(v18 + 156);
            if ((uint8_t)sub_144e72530(v19) != 0) goto continue_b10;
            v20 = (struct s_140844db0_0 *)sub_144dd7540(v19);
            if (v20 != NULL) {
                if ((uint8_t)sub_140844db0(v20) != 0) goto continue_b10;
            }
            local_2d8 = *(uint128_t *)(v18 + 112);
            sub_144dc3790(&local_2d8, &local_2c8);
            v21 = v_shuffle32x4(v_fsub32x4(local_2c8, v5), 0, 0, 1, 6, 3);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_shuffle32x4(v_fmul32x4(v14, v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(rsqrtps(v24), v21), v14)), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v27 = *(float_u *)(v17 + 136);
                v4 = v16 > v27 ? (uint64_t)v18 : v4;
                v16 = f32_min_x86(v27, v16);
            }
        continue_b10:
            v15 = v15 + 16;
        } while (v6 != v15);
    }
    return (void *)v4;
}
