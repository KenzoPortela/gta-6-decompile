#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140930920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/audio/audio_140931060.h"
#include "americas/src/sub_story/game/peds/peds_140c7c1c0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/animation/animation_14521f580.h"
#include "americas/src/sub_story/game/animation/animation_14521fe90.h"
#include "americas/src/sub_story/game/animation/animation_14521ff00.h"

void sub_140930920(struct s_140930920_0 *a1, float a2, uint32_t a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    float v2, v3, v4, v5, v7, v13, v14;
    uint128_t v6, v8, v9, v10, v12;
    uint8_t v11, v19, v20, v23, v27;
    uint64_t v15, v17, v18, v22, v25, v28;
    struct s_140930920_33 *v16;
    uint32_t v21;
    struct s_140930920_34 *v24;
    bool v26;
    uint8_t local_b8[12];
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = (void *)a6;
    if ((uint8_t)a3 != 0) {
        v2 = 0.4f;
    } else {
        v2 = 0.2f;
    }
    v3 = v2 * *(float_u *)(a1->f0x1170_64 + 420);
    v4 = v3 * v3;
    local_98 = 0;
    sub_140930c90(a1, v1, &local_98);
    sub_14521f580(a1, v1, local_a8, local_b8);
    v5 = *(float_u *)&local_b8[8];
    v6 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = f32_max_x86(as_f32((uint32_t)v6), v5);
    v8 = insert128(v6, as_u32(v7), 0, 32);
    v9 = local_98;
    v10 = v_fmul32x4(v9, v9);
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= v4), 0)) {
        if (!(as_f32((uint32_t)(v_shuffle32x4(v9, v9, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.05f)) {
            v11 = 0;
        } else {
            v11 = (uint32_t)v_fcmp_olt32x4(0x41700000, v8) | (uint32_t)v_fcmp_olt32x4(0x3d4ccccd, v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        }
    } else {
        v11 = 0;
    }
    v12 = sub_140930c70((uint8_t)a3, *(uint32_u *)(a1->f0x1170_64 + 424));
    v13 = a1->f0x12ac_f32;
    v14 = a1->f0x1308_f32 - a2;
    a1->f0x1308_f32 = v14;
    if (__builtin_expect(!!(0.0f >= v14), 0)) {
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = (struct s_140930920_33 *)(v15 >> 32);
        v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (uint64_t)v16;
        *(uint64_u *)&g_146df5b88 = v17;
        a1->f0x1308_f32 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), 5.340739e-5f, 0.25f);
        v18 = a1->f0x1190_64;
        v19 = !((v18 >> 29) & 1);
    } else {
        v18 = a1->f0x1190_64;
        v16 = (struct s_140930920_33 *)285;
        v19 = ((uint32_t)v18 >> 29) & 1;
    }
    if (__builtin_expect(!!((a1->f0x1198_8 & 0x10) == 0), 0)) {
        v20 = 0;
    } else {
        v16 = (struct s_140930920_33 *)a1->f0x1160_64;
        if (__builtin_expect(!!(v16 == NULL), 0)) {
            v20 = 0;
        } else {
            v21 = v16->f0x9c_32;
            v22 = sub_144eb3780(v21);
            v23 = 1;
            if (v22 != 0) {
                v24 = (struct s_140930920_34 *)sub_144eb37f0(v22 + 64);
                if (v24 != NULL) {
                    v25 = sub_144e52860(v24->f0x9c_32);
                    v23 = (uint8_t)v25 ^ 1;
                }
            }
            v16 = (struct s_140930920_33 *)sub_1450572a0(v21);
            if (v23 == 0 || v16 == NULL) {
                v20 = 0;
            } else {
                v20 = v16->f0x11_8 & 1;
            }
        }
    }
    v26 = ((v11 | v20 | (v7 >= as_f32((uint32_t)v12))) & 1) != 0;
    if (__builtin_expect(!!(v26), 0)) {
        if (a4 != 0) goto L_140930c30;
        v27 = 0;
    } else {
        v27 = !(v13 >= 0.4f) | (uint8_t)a3;
    }
    if (__builtin_expect(!!(v27 != 0), 1)) {
        v28 = v18 & 0xffffffffdfffffff;
        goto L_b20;
    }
    if (v19 != 1) {
        v28 = v18 & 0xffffffffdfffffff;
        goto L_b20;
    }
L_140930c30:
    if (__builtin_expect(!!((v18 >> 9) & 1), 1)) {
        v28 = v18 & 0xffffffffdfffffff;
    } else {
        a1->f0x130c_32 = a5;
        v28 = v18 | 0x20000000;
    }
L_b20:
    if (v26) {
        if (a4 != 0 || (v28 & 0x2000000000) != 0) {
            a1->f0x130c_32 = 0x3f800000;
            a1->f0x1190_64 = v28 | 0x2000000000;
        } else {
            a1->f0x1190_64 = v28 & 0xffffffdfffffffff;
        }
    } else {
        a1->f0x1190_64 = v28 & 0xffffffdfffffffff;
    }
    if ((uint8_t)sub_140931060(a1->f0x1160_64) != 0) {
        a1->f0x1193_8 = a1->f0x1193_8 | 0x20;
    }
    return;
}

float sub_140930c70(uint8_t a1, float a2)
{
    float v1;

    if (a1 != 0) {
        v1 = 45.0f;
    } else {
        v1 = 20.0f;
    }
    return v1 * a2;
}

void sub_140930c90(struct s_140930c90_0 *a1, void *a2, void *a3)
{
    struct s_140930c90_33 *v1;
    struct s_140930c90_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_78[48];

    if (a1->f0x135c_16 == 0xffff || a1->f0x135e_16 == 0xffff) {
        if (__builtin_expect(!!((uint8_t)sub_140930e40(a1, a2) == 0), 1)) {
            return;
        }
    }
    v1 = (struct s_140930c90_33 *)sub_144e98ae0(*(uint64_u *)(sub_144e258f0(a1->f0x1160_64) + 368));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140930c90_34 *)v1->f0x78_64;
    sub_144e76940(v2->f0x30_64, v2->f0x60_64, v1->f0x140_64, (void *)a1 + 4896, 0, local_78);
    v3 = *(uint128_t *)&local_78[32];
    v4 = *(uint128_t *)&local_78[16];
    v5 = *(uint128_t *)local_78;
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = rsqrtps(v12);
    v16 = rsqrtps(v14);
    v17 = rsqrtps(v13);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v14);
    *(uint128_t *)a3 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128(v_shuffle32x4(v18, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), 0, 4, 1, 5), (uint64_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v12), 64, 64), v18, 0, 1, 2, 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return;
}

int8_t sub_140930e40(struct s_140930e40_0 *a1, void *a2)
{
    struct s_140930e40_33 *v1;
    bool v2;
    void *v3, *v23;
    struct s_140930e40_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v24;
    uint64_t v17, v19;
    struct s_144da5a50_0 *v18;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = (struct s_140930e40_33 *)sub_144e98ae0(*(uint64_u *)(sub_144e258f0(a1->f0x1160_64) + 368));
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = (void *)a1 + 3072;
        v4 = (struct s_140930e40_34 *)sub_14521fe90(v3, 0);
        v5 = v4->f0x34_32;
        v6 = v4->f0x38_32;
        v7 = v4->f0x0_32;
        v8 = v4->f0x4_32;
        v9 = v4->f0x8_32;
        v10 = v4->f0x10_32;
        v11 = v4->f0x14_32;
        v12 = v4->f0x18_32;
        v13 = v4->f0x20_32;
        v14 = v4->f0x24_32;
        v15 = v4->f0x28_32;
        v16 = v4->f0x30_32;
        local_168 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        local_158 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v17 = sub_144f53320(v3, 0);
        v18 = *(ptr_u *)a2;
        v19 = sub_144e2c200(v18, (uint32_t)v17);
        sub_14521ff00(v18, (uint32_t)v19, local_108);
        v20 = *(uint128_t *)local_108;
        v21 = *(uint128_t *)&local_108[16];
        v22 = *(uint128_t *)&local_108[32];
        v23 = (void *)a1 + 4896;
        v24 = v_fmuladd32x4(v22, local_158, v_fmuladd32x4(v21, local_168, v_fmuladd32x4(v20, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_108[48])));
        *(uint128_t *)local_148 = v_fmuladd32x4(v22, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v20)));
        *(uint128_t *)&local_148[16] = v_fmuladd32x4(v22, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v20)));
        *(uint128_t *)&local_148[32] = v_fmuladd32x4(v22, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v20)));
        *(uint128_t *)&local_148[48] = v24;
        sub_140c7c1c0(v1->f0x78_64, v1->f0x98_16, local_148, v23);
    } else {
        a1->f0x135c_32 = 0xffffffff;
    }
    return v2;
}
