#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140d9abd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

void sub_140d9abd0(struct s_140d9abd0_0 *a1, struct s_140d9abd0_1 *a2, float a3, struct s_140d9abd0_3 *a4)
{
    uint32_t v1, v14;
    struct s_140d9abd0_32 *v2;
    struct s_140d9abd0_33 *v3;
    struct s_140d9abd0_34 *v4;
    struct s_140d9abd0_35 *v5;
    struct s_14501ee50_0 *v6;
    uint8_t v7;
    uint128_t v8, v10, v11, v15, v16, v17, v18, v19, v24, v25;
    void *v9, *v30;
    float v12, v13, v20, v21, v22, v26, v27, v28, v29, v31, v32, v33;
    bool v23;
    uint64_t local_140;
    uint8_t local_138[92];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140d9abd0_32 *)sub_144dd7540(v1);
    if (v2 == NULL || (int8_t)v2->f0x38_8 > -1) {
        v3 = (struct s_140d9abd0_33 *)sub_144dd79f0(v1);
        if (v3 != NULL) {
            v4 = (struct s_140d9abd0_34 *)v3->f0x11e8_64;
            if (v4 != NULL) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_138))->ctor_5();
                if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_138[64], *(uint32_u *)&local_138[88]) != 0) {
                    return;
                }
            }
        }
        v5 = (struct s_140d9abd0_35 *)sub_144d9f7c0(v1);
        v6 = (struct s_14501ee50_0 *)sub_144da10f0(v1);
        v7 = (uint8_t)sub_14527f5c0(a1, 0, 0, 1);
        if (v7 != 0) {
            if (*(int8_t *)(sub_144fa1860(v1) + 3672) >= 0) {
                ((void (*)(FD_ANYARGS))sub_140be3690)(  &v8);
                sub_1406becf0();
                *(uint64_u *)&local_138[16] = 0x3f00000000000000;
                *(uint128_t *)local_138 = 0;
                *(uint8_t *)&local_138[24] = 2;
                sub_144e2d0f0(local_138, v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + 3.1415927f), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32)), insert128(v8, as_u32(as_f32((uint32_t)v8) + -6.2831855f), 0, 32)));
                sub_144e2c700(v5, ((struct s_144e2c710_1 *)(local_138)));
                v9 = (void *)sub_14501ee50(v6);
                if (v9 == NULL) {
                    v10 = 0;
                } else {
                    v11 = VCALL(v9, 138)(v9);
                    v10 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 5.0f), 0, 32);
                }
                v12 = as_f32((uint32_t)v10) * *(float_u *)&g_14abbef4c;
                v13 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v12 < -0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v12)), 0, 32)));
                if (!f32_unordered(v13, v13)) {
                    v5->f0x1654_f32 = v13;
                }
                if (a4 == NULL) {
                    return;
                }
                a4->f0x14_32 = 0x3f800000;
                return;
            }
        }
        if (((a2 == NULL) | (0.0f >= a3)) != 0) {
            return;
        }
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, local_138, a2->f0x2b58_16, a2->f0x2b5a_8);
        v14 = *(uint32_u *)&g_14a9b3f50;
        v15 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_138))))), v14) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_140, a2->f0x2b54_16, a2->f0x2b56_8);
        v16 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_140))))), v14);
        v17 = v_shuffle32x4(v_shuffle32x4(v16, v15, 0, 4, 1, 5), v16, 0, 1, -1, 4);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = f32_min_x86(1.0f, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32))));
        v23 = !(v22 > 0.01f);
        if (!v23) {
            ((void (*)(FD_ANYARGS))sub_140be3690)(  &v24);
            v25 = atan2f(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v15);
            v26 = f32_max_x86(as_f32((uint32_t)v25 ^ 0x80000000), as_f32((uint32_t)v25));
            if (!(1.5707964f > v26)) {
                v27 = as_f32((uint32_t)v25);
            } else {
                v28 = f32_fma(v26, 0.76394373f, -0.2f);
                v27 = as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28))) * as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) == 0.0f), 0, 32) & 0x3fc90fdb));
            }
            v29 = as_f32((uint32_t)v24) + v27;
            *(uint64_u *)&local_138[16] = 0x3f00000000000000;
            *(uint128_t *)local_138 = 0;
            *(uint8_t *)&local_138[24] = 2;
            sub_144e2d0f0(local_138, v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v29 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29 + 3.1415927f), insert128(v24, as_u32(v29), 0, 32), insert128(v24, as_u32(v29 + 6.2831855f), 0, 32)), insert128(v24, as_u32(v29 + -6.2831855f), 0, 32)));
            sub_144e2c700(v5, ((struct s_144e2c710_1 *)(local_138)));
        }
        if (a4 != NULL) {
            a4->f0x14_f32 = v22;
        }
        if ((v7 | v23) != 0) {
            return;
        }
        v30 = (void *)sub_14501ee50(v6);
        if (v30 == NULL) {
            v31 = 0.0f;
        } else {
            v31 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v30, 138))(v30));
        }
        v32 = v22 * a3 * v31 * *(float_u *)&g_14abbef4c;
        v33 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v32 < -0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v32)), 0, 32)));
        if (!f32_unordered(v33, v33)) {
            v5->f0x1654_f32 = v33;
        }
    }
    return;
}
