#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144305c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/network/network_140289390.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb440.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t sub_144305c90(struct s_144305c90_0 *a1)
{
    struct s_144305c90_32 *v1;
    uint64_t v2, v7, v8, v11, v16;
    struct s_144305c90_33 *v3;
    struct s_144305c90_34 *v4;
    uint32_t v5, v10, v13, v14, v17;
    void *v6, *v15, *v18, *v20;
    struct s_144305c90_35 *v9;
    struct s_144305c90_36 *v12;
    uint8_t v19;
    uint128_t v21, v32, v33, v35, v36;
    float v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144305c90_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_144305c90_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (((a1 == NULL) | ((v3->f0x565_8 & 2) >> 1)) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_144305c90_34 *)a1->f0x20_64;
    for (;;) {
        v5 = v4->f0xc_32;
        if (v5 != 0) {
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v6 + v8);
                if (v9 == NULL) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x1da56761)   == 0) goto continue_b10;
                v10 = v9->f0x48_32;
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 == 0x1ffff) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                if (v12 == NULL) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v16 = (uint32_t)v11 * v12->f0x8_32;
                v17 = v1->f0x9c_32;
                if ((uint8_t)sub_144dd11b0(v17) == 0) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v18 = v15 + v16;
                v19 = *(uint8_t *)(v18 + 48);
                if ((uint8_t)sub_144da28f0(v17) == 0 || v19 != 3) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                if (!(*(float_u *)&g_14abbef4c > 1e-6f)) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                sub_144e40a00(sub_1450bb780(*(uint32_u *)(v18 + 156)), &local_68);
                local_78 = local_68;
                v20 = v18 + 56;
                v21 = sub_144305f40(&local_78, *(uint64_u *)v20);
                v22 = *(float_u *)&g_146dd88f0;
                v23 = *(float_u *)&g_146dd88f4;
                v24 = *(float_u *)&g_146dd88f8;
                v25 = *(float_u *)&g_146dd88fc;
                v26 = *(float_u *)&g_146dd8900;
                v27 = *(float_u *)&g_146dd8904;
                v28 = *(float_u *)&g_146dd8908;
                if (*(uint32_u *)&g_14ab778b0 == 0) {
                    v29 = f32_min_x86(v28, f32_min_x86(v27, f32_min_x86(v26, f32_min_x86(v25, f32_min_x86(v24, f32_min_x86(v23, v22))))));
                } else {
                    v29 = f32_max_x86(v28, f32_max_x86(v27, f32_max_x86(v26, f32_max_x86(v25, f32_max_x86(v24, f32_max_x86(v23, v22))))));
                }
                v30 = *(float_u *)&g_14abbe124;
                v31 = f32_fma(v29, 1.6666666f, -0.6666667f);
                v32 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3fd55555, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v31)), 0, 32))), *(float_u *)&g_14abbe120 - v30, v30));
                sub_141ceb440(&local_88, *(uint64_u *)v20);
                v33 = local_88;
                v34 = *(float_u *)&g_14abbe128;
                v35 = v_fmul32x4(v33, v33);
                v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v2 = (uint32_t)(v_fcmp_olt32x4(v32, v21) & v_fcmp_ole32x4((uint128_t)as_u32(v34 * v34), v_shuffle32x4(v36, v36, 0, 0, 0, 0)));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            continue_b10:
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        v4 = (struct s_144305c90_34 *)v4->f0x28_64;
        if (v4 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
}

float sub_144305f40(void *a1, struct s_141ceb440_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    float v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_68;

    sub_141ceb440(&local_68, a2);
    v1 = local_68;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        return 0.0f;
    }
    v2 = *(uint128_t *)a1;
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = rsqrtps(v6);
    v11 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6));
    v12 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8));
    if (!(v11 > v12)) {
        return 0.0f;
    }
    v13 = *(float_u *)&g_14abbef54;
    v14 = *(float_u *)&g_146dd88f0;
    v15 = *(float_u *)&g_146dd88f4;
    v16 = *(float_u *)&g_146dd88f8;
    v17 = *(float_u *)&g_146dd88fc;
    v18 = *(float_u *)&g_146dd8900;
    v19 = *(float_u *)&g_146dd8904;
    v20 = *(float_u *)&g_146dd8908;
    if (*(uint32_u *)&g_14ab778b0 == 0) {
        v21 = f32_min_x86(v20, f32_min_x86(v19, f32_min_x86(v18, f32_min_x86(v17, f32_min_x86(v16, f32_min_x86(v15, v14))))));
    } else {
        v21 = f32_max_x86(v20, f32_max_x86(v19, f32_max_x86(v18, f32_max_x86(v17, f32_max_x86(v16, f32_max_x86(v15, v14))))));
    }
    return v13 * v21 * (v11 - v12);
}
