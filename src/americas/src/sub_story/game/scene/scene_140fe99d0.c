#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140fe99d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/animation/animation_140e68860.h"
#include "americas/src/sub_story/game/scene/scene_140ec8580.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

void sub_140fe99d0(struct s_140fe99d0_0 *a1, struct s_140fe9c20_0 *a2, struct s_140fe9c20_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140fe99d0_32 *v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint128_t v6, v7, v8, v11;
    float v9, v10;
    struct s_140fe99d0_33 *v12;
    uint32_t v13;
    struct s_140fe99d0_34 *v14;
    struct s_140fe9c20_0 *v15;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14aab7e28;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a5;
    v3 = sub_140fe9c20(a2);
    v4 = sub_140fe9c20(a3);
    *(uint8_t *)v2 = v3;
    if (__builtin_expect(!!(((a3 == NULL) | (a2 != NULL)) == 0), 1)) {
        *(uint8_t *)a6 = v4;
    }
    if (*(uint32_u *)a4 == 0) {
        v5 = *(ptr_u *)&g_14ab56e38;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                local_b8 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_b8, &local_58);
                local_c8 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_c8, &local_68);
                v6 = v_fsub32x4(local_68, local_58);
            } else {
                if ((uint8_t)v4 == 0) goto L_b6;
                local_98 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_98, &local_78);
                local_a8 = *(uint128_t *)((void *)a3 + 112);
                sub_144dc3790(&local_a8, &local_88);
                v6 = v_fsub32x4(local_88, local_78);
            }
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
            if (as_f32((uint32_t)v11) > 0.0f) {
                if (__builtin_expect(!!(*(uint64_u *)&g_149d17418 == 0), 1)) {
                    v12 = (struct s_140fe99d0_33 *)v1->f0xb010_64;
                    if (v12 == NULL) goto L_b6;
                    sub_144dd3330(v12->f0x5c_32, &local_cc);
                    if ((uint8_t)sub_144f86e10(&g_149d173f8, local_cc) == 0) goto L_b6;
                }
                *(uint32_u *)a4 = f32_to_i64_trunc(as_f32((uint32_t)sub_144d9ff70(&g_149d173f8, v11)));
            }
        }
    }
L_b6:
    if (a1 == NULL || a1->f0x30_8 != 4) {
        return;
    }
    v13 = a1->f0x9c_32;
    if (__builtin_expect(!!(sub_144eaa5a0(v13) == 0), 1)) {
        return;
    }
    v14 = (struct s_140fe99d0_34 *)sub_144fc0920(v13);
    if (v14 != NULL) {
        v15 = (struct s_140fe9c20_0 *)sub_140113b30(v14->f0x14_32, v14->f0x18_64);
        if (v15 != NULL) {
            if ((uint8_t)sub_140fe9c20(v15) != 0) {
                *(uint8_t *)a7 = 1;
            }
        }
    }
    return;
}

int32_t sub_140fe9c20(struct s_140fe9c20_0 *a1)
{
    struct s_140fe9c20_32 *v1;
    uint32_t v2, v10;
    uint64_t v3, v5, v8, v9;
    bool v4;
    struct s_140fe9c20_33 *v6;
    struct s_144e40a00_0 *v7;
    uint8_t v11, v12, v13, v14, v15;
    uint128_t v16, v17, v19;
    float v18;
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint128_t local_58;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140fe9c20_32 *)sub_140fe9f50(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = sub_140fe9ed0(a1, v2);
    v4 = v1 != NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = (uint32_t)sub_140ec8710(v1->f0xc4_32, v2);
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!((uint8_t)v5 == 0 && (uint8_t)v3 == 1), 1)) {
        return 0;
    }
    v6 = (struct s_140fe9c20_33 *)sub_140fe9df0(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
    v8 = sub_140fe9e60(a1);
    if (__builtin_expect(!!(v4), 0)) {
        v9 = sub_140fe9eb0(v1->f0x7c_32);
        v10 = v1->f0x84_32;
        *(uint32_u *)local_5c = v9;
        *(uint32_u *)local_60 = (uint32_t)sub_140fe9e40(v10, v2);
        v11 = (uint8_t)sub_140fe9fd0(v1, v2);
    } else {
        *(uint32_u *)local_60 = 0;
        *(uint32_u *)local_5c = 0;
        v11 = 0;
    }
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v12 = (uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x8a_8);
        v13 = (uint8_t)sub_144131e90(v6->f0x74_32, v2);
    } else {
        v12 = 0;
        v13 = 0;
    }
    if (v4) {
        v14 = (uint8_t)sub_140fe9e20(v1->f0xb4_32, v2);
    } else {
        v14 = 0;
    }
    if (v7 == NULL) {
        v15 = 0;
    } else {
        sub_144e40a00(v7, &local_58);
        v16 = local_58;
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = *(float_u *)(g_1499fa218 + ((uint64_t)*(uint8_t *)&g_1499fa224 << 2));
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v18 * v18;
    }
    if (((v12 | v13 | v14 | (v11 | *(uint8_t *)local_60 | ((uint8_t)v8 | *(uint8_t *)local_5c))) & 1) != 0) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v15);
}

uint64_t sub_140fe9df0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0x8d9c7e3f);
}

uint64_t sub_140fe9e20(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fa1d8 + ((uint64_t)*(uint8_t *)&g_1499fa1e4 << 2))) + a1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 < a2);
}

uint64_t sub_140fe9e40(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499f78a8 + ((uint64_t)*(uint8_t *)&g_1499f78b4 << 2))) + a1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 > a2);
}

int8_t sub_140fe9e60(struct s_140fe9e60_0 *a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = sub_1450e52e0(v1 + 16, 227);
        v2 = v3 < f32_to_i32_trunc(*(float_u *)(g_1499fa238 + ((uint64_t)*(uint8_t *)&g_1499fa244 << 2))) + (uint32_t)v4;
    }
    return v2;
}

uint64_t sub_140fe9eb0(uint32_t a1)
{
    uint32_t v1;

    v1 = f32_to_i32_trunc(*(float_u *)(g_1499fa228 + ((uint64_t)*(uint8_t *)&g_1499fa234 << 2))) + a1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14abbef40 < v1);
}

int32_t sub_140fe9ed0(struct s_140fe9ed0_0 *a1, uint32_t a2)
{
    struct s_140fe9ed0_32 *v1;
    uint32_t v2;
    struct s_140fe9ed0_33 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140fe9ed0_32 *)sub_140fe9f50(class_1462e68f0__vf44((struct class_1462e68f0 *)a1));
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144fb28c0(v2) == 0) {
            return 0;
        }
        v3 = (struct s_140fe9ed0_33 *)(sub_144dd30d0(v2) + 200);
    } else {
        if ((uint8_t)sub_140fe9fa0(v1->f0xb8_32, a2) != 0) {
            return 0;
        }
        v3 = (void *)v1 + 104;
    }
    return sub_140fe9f80(v3->f0x24_32);
}

uint64_t sub_140fe9f50(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0x86618e11);
}

int8_t sub_140fe9f80(uint32_t a1)
{
    return (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fa158 + ((uint64_t)*(uint8_t *)&g_1499fa164 << 2))) <= a1;
}

uint64_t sub_140fe9fa0(uint32_t a1, uint32_t a2)
{
    return ((uint64_t)g_1499fa1f8 & 0xffffffffffffff00) | (uint8_t)((float)(int64_t)(uint64_t)a1 + *(float_u *)(g_1499fa1f8 + ((uint64_t)*(uint8_t *)&g_1499fa204 << 2)) > (float)(int64_t)(uint64_t)a2);
}

int8_t sub_140fe9fd0(struct s_140fe9fd0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_140fe9fa0(a1->f0xb8_32, a2) != 0), 0)) {
        if ((float)(int64_t)(uint64_t)a1->f0xbc_32 >= *(float_u *)(g_1499fa1e8 + ((uint64_t)*(uint8_t *)&g_1499fa1f4 << 2))) {
            return (float)(int64_t)(uint64_t)a2 > (float)(int64_t)(uint64_t)a1->f0xb0_32 + *(float_u *)(g_1499fa208 + ((uint64_t)*(uint8_t *)&g_1499fa214 << 2));
        }
    }
    return 0;
}
