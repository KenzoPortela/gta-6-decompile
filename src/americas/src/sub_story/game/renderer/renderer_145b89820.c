#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89820.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1409f00c0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

void sub_145b89820(struct s_145b89820_0 *a1, void *a2)
{
    uint32_t v1, v3, v15, v18, v20;
    uint128_t v2, v9, v10, v11, v12, v13, v14, v16, v21, v22;
    struct s_145b89820_35 *v4;
    struct s_145b89820_33 *v5;
    struct s_145b89820_34 *v6;
    void *v7;
    uint64_t v8;
    struct s_145b89820_36 *v17;
    struct s_145b89820_38 *v19;
    float v23, v24, v25;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x18_8 != 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        v2 = 0;
        v3 = *(uint32_u *)a2;
        v4 = (struct s_145b89820_35 *)a1->f0x0_64;
    } else {
        v5 = (struct s_145b89820_33 *)sub_144da6540(v1);
        if (v5 == NULL) {
            v2 = 0;
            v3 = *(uint32_u *)a2;
            v4 = (struct s_145b89820_35 *)a1->f0x0_64;
        } else {
            v6 = (struct s_145b89820_34 *)v5->f0x10c8_64;
            if (v6 == NULL) {
                v2 = 0;
                v3 = *(uint32_u *)a2;
                v4 = (struct s_145b89820_35 *)a1->f0x0_64;
            } else if ((uint8_t)sub_14501bbd0(v6->f0xfc0_32, v6->f0x1010_8) != 0) {
                v7 = (void *)v6 + 3936;
                v8 = sub_145073c10();
                sub_141159b80(v7, &local_58);
                local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
                sub_144dc3790(&local_98, &local_68);
                v9 = v_fsub32x4(local_58, local_68);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                local_78 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0x3f800000);
                local_88 = *(uint128_t *)(v8 + 400);
                v14 = sub_1454a7a90(&local_88, &local_78);
                v15 = v6->f0xfc0_32;
                v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
                v2 = insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v14))), 0, 32);
                v17 = (struct s_145b89820_36 *)sub_144de7c70(v15);
                if (v17 == NULL) {
                    v3 = *(uint32_u *)a2;
                    v4 = (struct s_145b89820_35 *)a1->f0x0_64;
                } else if (v17->f0x30_8 != 4) {
                    v3 = *(uint32_u *)a2;
                    v4 = (struct s_145b89820_35 *)a1->f0x0_64;
                } else {
                    v18 = *(uint32_u *)(sub_144de7c70(v15) + 156);
                    v19 = (struct s_145b89820_38 *)sub_144fa0d70(v18);
                    if (v19 != NULL) {
                        v4 = (struct s_145b89820_35 *)a1->f0x0_64;
                        if (v19->f0x80_32 == 5) {
                            v3 = v4->f0x10_32;
                            v20 = v4->f0x14_32;
                            goto L_b7;
                        }
                        v3 = *(uint32_u *)a2;
                        v20 = v3;
                        goto L_b7;
                    }
                    v3 = *(uint32_u *)a2;
                    v4 = (struct s_145b89820_35 *)a1->f0x0_64;
                }
            } else {
                v2 = 0;
                v3 = *(uint32_u *)a2;
                v4 = (struct s_145b89820_35 *)a1->f0x0_64;
            }
        }
    }
    v20 = v3;
L_b7:
    v21 = v_fmul32x4((uint128_t)v4->f0x0_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v22 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
    v23 = as_f32((uint32_t)v22) - as_f32((uint32_t)v21);
    if (!(v23 >= 1e-6f)) {
        v24 = as_f32((uint32_t)(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) <= as_f32((uint32_t)v2)), 0, 32) & 0x3f800000));
    } else {
        v25 = (as_f32((uint32_t)v2) - as_f32((uint32_t)v21)) / v23;
        v24 = as_f32((uint32_t)(~insert128(v2, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32)));
    }
    *(uint32_u *)a2 = f32_to_i64_trunc(f32_fma(v24, (float)(int64_t)(uint64_t)(v20 - v3), (float)(int64_t)(uint64_t)v3));
    return;
}
