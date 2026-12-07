#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e51d20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"

int8_t sub_142e51d20(uint32_t a1, uint32_t a2)
{
    struct s_1451ba5a0_0 *v1;
    struct s_144eb5520_1 *v2;
    struct s_144eb5520_2 *v3;
    struct s_142e51d20_32 *v4;
    uint128_t v5, v13, v14, v15, v16, v17, v20, v21, v22, v23;
    struct s_142e51d20_33 *v6;
    float v7, v8, v9, v12, v24;
    uint8_t v10, v11;
    int64_t v18;
    uint32_t v19, v25;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1451ba5a0_0 *)sub_144f85630(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144eb5520_1 *)sub_1451ba5a0(v1);
    v3 = (struct s_144eb5520_2 *)sub_145229d80(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    v4 = (struct s_142e51d20_32 *)sub_14515d910(a2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v_fsub32x4(*(uint128_u *)v3, *(uint128_u *)v2);
    v6 = (struct s_142e51d20_33 *)sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v2, v3);
    if (v6 == NULL) {
        v7 = 0.0f;
        v8 = 0.0f;
    } else {
        if ((v6->f0x14_8 & 0x20) != 0) {
            v7 = v6->f0x8_f32 * 0.5f;
        } else {
            v9 = v6->f0x8_f32;
            v10 = v6->f0x1b_8;
            v11 = v6->f0x1a_8;
            if (v10 == 0) {
                v6 = (struct s_142e51d20_33 *)(uint64_t)v11;
            } else {
                if (v11 != 0) {
                    v12 = v6->f0xc_f32 * 0.5f;
                    v7 = f32_fma(v9, (float)(int32_t)(uint32_t)v10, v12);
                    v8 = f32_fma(v9, (float)(int32_t)(uint32_t)v11, v12);
                    v6 = (struct s_142e51d20_33 *)(uint64_t)v10;
                    goto L_b15;
                }
                v6 = (struct s_142e51d20_33 *)(uint64_t)v10;
            }
            v7 = (float)(int32_t)(uint64_t)v6 * 0.5f * v9;
        }
        v8 = v7;
    }
L_b15:
    if ((int32_t)v4->f0x94_32 < 1) {
        return 1;
    }
    v13 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), 0x3f800000));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = 0;
    v19 = 0;
    do {
        sub_14051b850(*(uint64_u *)(v4->f0x98_64 + (v18 << 3)), &local_b8);
        local_c8 = v5;
        v20 = *(uint128_u *)v2;
        local_e8 = local_b8;
        local_d8 = v20;
        v21 = sub_140ce7420(&local_d8, &local_c8, &local_e8, &local_a8);
        v22 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), local_a8), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v24 = v7;
        } else {
            v24 = v8;
        }
        v18 = v18 + 1;
        v25 = v19 + (v24 > as_f32((uint32_t)v21));
        v19 = v25;
    } while (v18 < (int32_t)v4->f0x94_32);
    return v25 < 2;
}
