#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e50a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_142e50a10(void *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v7, v11, v14, v15, v16, v20;
    struct s_142e50a10_32 *v2;
    void *v4, *v17, *v21;
    uint128_t v5, v6, v12, v13, v22, v23, v24, v25, v26, v27, v28, v29, v31, v33, v35;
    struct s_142e50a10_33 *v8;
    uint64_t v9, v10;
    uint8_t v18;
    struct s_142e50a10_34 *v19;
    bool v30;
    float v32, v34;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (uint32_t)sub_14064b4a0(a1, 0);
    if (__builtin_expect(!!(v1 == -1), 0)) {
        return 0;
    }
    local_f8 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_f8, &local_108);
    v2 = *(ptr_u *)(g_14a4b9c78 + (((uint64_t)v1 << 7) + ((uint64_t)v1 << 3)));
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = v2->f0x344_32;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14a4b9c6c == 0), 0)) {
        v4 = NULL;
    } else {
        v5 = *(uint64_u *)a2;
        v6 = local_108;
        v7 = *(uint32_u *)a3;
        v8 = *(ptr_u *)&g_14abbe8c8;
        local_12c = v3;
        local_130 = v7;
        v9 = 0;
        v10 = (uint64_t)g_14a4b9c78;
        v11 = v7;
        v4 = NULL;
        v12 = 0x3f5db3d7;
        v13 = 0x4cbebc20;
        do {
            if (v1 == v9) goto continue_b26;
            v14 = *(uint32_u *)(v10 - 8);
            if (v14 == 0x1ffff) goto continue_b26;
            v15 = v14 & 0x1ffff;
            v16 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v8->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b26;
            v17 = (void *)v8->f0x0_64;
            if (v17 == NULL) goto continue_b26;
            if (__builtin_expect(!!(((v4 != NULL) | (v11 == 0)) != 0), 0)) {
                v18 = 0;
            } else {
                v19 = *(ptr_u *)v10;
                if (v19 == NULL) {
                    v18 = 0;
                } else {
                    v20 = v19->f0x344_32;
                    if (v3 == v20) {
                        v18 = 0;
                    } else if ((int32_t)v3 < 1 || (int32_t)v20 < 1) {
                        v18 = 0;
                    } else {
                        if (__builtin_expect(!!(v3 > v20), 1)) {
                            v4 = NULL;
                            goto continue_b26;
                        }
                        v18 = v3 == v20 + v11;
                    }
                }
            }
            v21 = v17 + v15 * v8->f0x8_32;
            local_128 = *(uint128_t *)(v21 + 112);
            sub_144dc3790(&local_128, &local_118);
            v22 = v_fsub32x4(local_118, v6);
            v23 = v_fmul32x4(v22, v22);
            v24 = v_shuffle32x4(v23, 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v_fmul32x4(v22, v5));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v18 != 0;
            if (__builtin_expect(!!(v30 || !(0.0f > as_f32((uint32_t)v29))), 0)) {
                v31 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v3 = local_12c;
                v11 = local_130;
                v32 = as_f32(rsqrtss((uint32_t)v31));
                v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31)), 0, 32) & insert128(v31, as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * as_f32((uint32_t)v31), 0.5f), v32, v32) * as_f32((uint32_t)v31)), 0, 32);
                if (!v30) {
                    v34 = as_f32((uint32_t)v29) - as_f32((uint32_t)v12);
                    v35 = insert128(v29, as_u32(v34), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                    if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v12, v29) & (uint32_t)v_fcmp_uge32x4(insert128(v35, as_u32(f32_max_x86(as_f32((uint32_t)v35), v34)), 0, 32), 0x3e4ccccd)) & 1) != 0 || ((uint8_t)((uint32_t)v_fcmp_uge32x4(v13, 0) & (uint32_t)v_fcmp_uge32x4(insert128(v33, as_u32(as_f32((uint32_t)v33) - as_f32((uint32_t)v13)), 0, 32), 0x3f800000)) & 1) != 0) goto continue_b26;
                }
                v4 = v21;
                v12 = v29;
                v13 = v33;
            } else {
                v11 = local_130;
                v3 = local_12c;
            }
        continue_b26:
            v9 = v9 + 1;
            v10 = v10 + 136;
        } while (v9 < *(uint32_u *)&g_14a4b9c6c);
    }
    return (uint64_t)v4;
}
