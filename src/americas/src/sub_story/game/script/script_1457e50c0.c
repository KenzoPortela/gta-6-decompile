#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457e50c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_142830350.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"

int32_t sub_1457e50c0(struct s_1457e50c0_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_1457e50c0_32 *v1;
    uint64_t v2, v15, v16, v18, v20, v43;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v12, v24, v25, v26, v28, v29, v32, v33, v34, v35, v36, v37,
        v38, v39, v41, v42;
    struct s_144e2d5a0_0 *v9;
    float v11, v17, v27, v30, v40;
    struct s_1400f70b0_0 *v13;
    int32_t v14;
    void *v19;
    uint32_t v21;
    struct s_1457e50c0_33 *v22;
    struct s_1457e50c0_34 *v23;
    struct s_1457e50c0_35 *v31;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[128];

    v1 = (struct s_1457e50c0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_198 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_198, &local_178);
        v3 = *(uint128_t *)((void *)a1 + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v9 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
        v10 = sub_144e2d5a0(v9, v1->f0x8_64 & 0xfffffffffffffff0, local_168, 0, 0);
        v11 = as_f32((uint32_t)a2) * 0.5f;
        v12 = local_178;
        v13 = *(ptr_u *)&g_14ab72e08;
        local_188 = v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v12);
        v14 = (uint32_t)sub_144f8d270(v13, &local_188, insert128(a2, as_u32(v11), 0, 32), local_168, 8, 0);
        if (v14 <= 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v15 = (uint64_t)local_168;
        v16 = (uint32_t)v14;
        v17 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3);
        v18 = 1;
        v2 = 1;
        for (;;) {
            v19 = *(ptr_u *)v15;
            v20 = *(uint64_u *)(v19 - 32) & 0xfffffffffffffff0;
            if (v20 != (uint64_t)a1 && (*(uint8_t *)(v19 - 20) & 1) == 0) {
                v21 = *(uint32_u *)(v20 + 156);
                v22 = (struct s_1457e50c0_33 *)sub_144e591d0(v21);
                if (v22 == NULL || v22->f0xb8_32 == 2) {
                    v23 = (struct s_1457e50c0_34 *)sub_144e23bb0(v21);
                    if (v23 == NULL || (v23->f0x10_8 & 3) == 0) {
                        v24 = *(uint128_t *)(v20 + 112);
                        local_1c0 = v16;
                        local_1c4 = as_u32(v17);
                        local_1b8 = v24;
                        sub_144dc3790(&local_1b8, &local_1a8);
                        v25 = local_1a8;
                        v26 = v_fsub32x4(v25, v12);
                        v27 = as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2));
                        if (!(f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27) > 2.0f)) {
                            v28 = v_shuffle32x4(v_fmul32x4(v8, v26), 0, 0, 1, 2, 7);
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                            if (!(0.0f > v30)) {
                                v31 = (struct s_1457e50c0_35 *)sub_144d9f7c0(v21);
                                if (v31 != NULL) {
                                    if ((uint8_t)sub_144dc2170(v31->f0xf04_32) == 0) {
                                        v32 = *(uint128_t *)(v20 + 80);
                                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                        v36 = rsqrtps(v35);
                                        v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
                                        v38 = v_shuffle32x4(v_fmul32x4(v8, v37), 0, 0, 1, 2, 7);
                                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                                        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) && (v40 = v31->f0xf08_f32 - as_f32((uint32_t)v10), !(f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40) > 0.2f))) {
                                            if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)a3))) break;
                                            v41 = v_fsub32x4(v_fmuladd32x4(v37, v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v12), v25);
                                            v42 = v_fmul32x4(v41, v41);
                                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > as_f32(local_1c4))) break;
                                        }
                                    }
                                }
                            }
                        }
                        v16 = local_1c0;
                        v17 = as_f32(local_1c4);
                    }
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v18 < v16);
            v43 = v18 + 1;
            v15 = v15 + 16;
            if (v18 == (uint32_t)v14) break;
            v18 = v43;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
