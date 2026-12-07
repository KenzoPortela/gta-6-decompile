#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535cee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/audio/audio_140676dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b76c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f7a870.h"
#include "americas/src/sub_story/game/peds/peds_144f7ab60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac70.h"
#include "americas/src/sub_story/game/audio/audio_144f7b3a0.h"

uint64_t sub_14535cee0(struct class_146476740 *a1, struct s_144f7b3a0_0 *a2, void *a3, struct s_14535cee0_3 *a4)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16;
    struct s_14535cee0_32 *v2;
    struct s_14535cee0_34 *v3;
    uint64_t v4, v18, v19, v20, v22;
    struct s_144f7ac70_0 *v5;
    uint8_t v15;
    uint32_t v17, v24;
    float v21, v25;
    struct s_14535cee0_33 *v23;
    uint8_t local_438[64];
    uint128_t local_3f8;
    uint8_t local_3e8[32];
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[8];

    v1 = *(uint128_t *)(a3 + 4080);
    v2 = (struct s_14535cee0_32 *)a1->f0x8_64;
    *(ptr_u *)&local_3e8[24] = a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        local_3b8 = *(uint128_t *)((void *)a4 + 112);
        sub_144dc3790(&local_3b8, &local_3f8);
        v3 = (struct s_14535cee0_34 *)sub_144d9f7c0(a4->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = sub_1406771d0(v3->f0x1d70_64, v3->f0x1d78_16);
        }
    } else {
        local_3f8 = v1;
        v4 = 0;
    }
    v5 = (struct s_144f7ac70_0 *)sub_140677150(a3);
    if ((uint8_t)sub_1407b76c0(a3 + 5728, local_3e8) == 0) {
        v6 = local_3f8;
    } else {
        v7 = *(uint128_t *)local_3e8;
        v6 = local_3f8;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v8 = v_fsub32x4(v7, v6);
            goto L_b6;
        }
    }
    v9 = *(uint128_t *)((void *)a4 + 80);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v2->f0x18_32;
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    *(uint128_t *)local_3e8 = v_fmuladd32x4(v8, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v6);
L_b6:
    *(uint64_u *)local_398 = 101;
    sub_144f7b3a0(a2, local_398);
    if (v5 == NULL) {
        v15 = 0;
    } else {
        local_3c8 = v6;
        sub_144f7ac70(v5, &local_3a8, &local_3c8);
        v16 = v_fmul32x4(v_fsub32x4(local_3a8, v6), v8);
        v15 = -0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    }
    v17 = *(uint32_u *)&local_398[4];
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 3;
        v19 = v4 == 0 ? v4 : (v15 != 0 ? v4 : 0);
        v20 = 0;
        v21 = -100000000.0f;
        v22 = (uint64_t)v5;
        for (;;) {
            v23 = *(ptr_u *)(local_438 + v20 + 168);
            if (v23 == NULL) goto continue_b15;
            v24 = v23->f0x8_32;
            if ((~v24 & 0x1ffff) != 0) {
                if (sub_144dd0bd0(v24) == 0) goto continue_b15;
            }
            if (v23->f0x50_32 == 0) {
                v25 = as_f32((uint32_t)sub_14535d190(*(uint64_u *)&local_3e8[24], v23, &local_3f8, local_3e8, v19, (void *)v5 == v23, 0));
                v22 = v25 > v21 ? (uint64_t)v23 : v22;
                v21 = f32_max_x86(v25, v21);
            }
        continue_b15:
            v20 = v20 + 8;
            if (v18 == v20) {
                return v22;
            }
        }
    }
    return (uint64_t)v5;
}

float sub_14535d190(struct class_146476740 *a1, struct s_144f7ab60_0 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1;
    struct s_14535d190_32 *v2;
    float v3, v5, v8, v10, v17, v18;
    uint128_t v4, v6, v7, v11, v12, v13, v14, v15, v16;
    uint64_t v9;
    uint128_t local_98;
    uint8_t local_88[8];
    uint128_t local_78;

    v1 = a7;
    v2 = (struct s_14535d190_32 *)a1->f0x8_64;
    if (((a6 ^ 1) | v1) == 0) {
        v3 = v2->f0x1c_f32;
    } else {
        if ((uint8_t)sub_144f7aac0(a2, a3) == 0) {
            return -100000000.0f;
        }
        v3 = 0.0f;
    }
    local_98 = *(uint128_t *)a3;
    sub_144f7ac70(a2, &local_78, &local_98);
    v4 = local_78;
    v5 = v2->f0x20_f32;
    v6 = v_fsub32x4(v4, *(uint128_u *)a3);
    v7 = v_fmul32x4(v6, v6);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (v8 > v5 * v5) {
        return -100000000.0f;
    }
    v9 = a5;
    v10 = v2->f0x24_f32 / (v8 + 1.0f);
    sub_144f7ab60(a2, local_88);
    v11 = v_fsub32x4(v4, *(uint128_u *)a4);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v17 = f32_fma(f32_fma(as_f32((uint32_t)v16), *(float_u *)local_88, as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) * *(float_u *)&local_88[4]), 0.5f, 0.5f) * v2->f0x28_f32;
    if (((v9 == 0) | v1) == 0) {
        v18 = as_f32((uint32_t)sub_140677200(a1, a2, v9, a4));
    } else {
        v18 = 0.0f;
    }
    return v17 + (v10 + v3 + v18);
}
