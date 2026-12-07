#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587c0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_14451fc10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_14587c0e0(struct s_14132acb0_0 *a1, struct s_14587c0e0_1 *a2)
{
    int32_t v1, v9, v15, v16, v17;
    struct s_14587c0e0_32 *v2;
    struct s_14587c0e0_33 *v3, *v5;
    struct s_14587c0e0_34 *v4;
    float v6, v7;
    uint128_t v8, v19, v20, v21;
    uint64_t v10, v13;
    uint8_t v11, v12, v18;
    bool v14;
    struct s_14587c0e0_36 *v22;
    struct s_14587c0e0_37 *v23;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_14132acb0(a1, &g_1475a18a8, 0x1d632ba1);
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14587c0e0_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (struct s_14587c0e0_33 *)v2->f0x898_64;
        v4 = *(ptr_u *)&g_14aab7e28;
        v5 = (v2->f0x10_8 & 0x20) != 0 ? v3 : NULL;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            if (v5 == NULL) {
                v6 = 0.0f;
                goto L_b21;
            }
            v6 = 0.0f;
            v7 = 3.4028235e38f;
        } else {
            v6 = v4->f0xbea0_f32;
            if (v5 == NULL) goto L_b21;
            local_68 = *(uint128_t *)((void *)v5 + 112);
            sub_144dc3790(&local_68, &local_58);
            v8 = *(uint128_t *)((void *)v4 + 0xc4e0);
            local_88 = local_58;
            local_78 = v8;
            v9 = v4->f0xc4f0_32;
            v7 = as_f32((uint32_t)sub_14587c410(&local_78, v9, &local_88));
        }
        v10 = sub_14587c3b0(v3->f0x9c_32);
        if (!(v6 > *(float_u *)(g_1475a18d0 + ((uint64_t)*(uint8_t *)&g_1475a18dc << 2)))) {
            v11 = 1;
        } else {
            v11 = !(*(float_u *)(g_1475a18c0 + ((uint64_t)*(uint8_t *)&g_1475a18cc << 2)) > v7);
        }
        v12 = v3->f0xfa_8;
        if (v12 == 5) {
            v13 = 0xbebee520;
            sub_14132acb0(a1, &g_1475a18a8, v13); return;
        }
        if ((uint8_t)(v12 - 9) < 3) {
            v14 = v11 == 0;
            v15 = 0x792305a5;
            v16 = 0xcd682a6c;
            v17 = 0x9c3f1c24;
        } else {
            v18 = v3->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v18, v3->f0x9c_32, &local_8c) == 0) {
                v19 = 0;
            } else {
                v19 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v18 << 3)) + 8) + ((uint64_t)local_8c << 4));
            }
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (25.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
                v13 = (uint8_t)v10 != 0 ? (uint32_t)0xac411d57 : 0x1d632ba1;
                sub_14132acb0(a1, &g_1475a18a8, v13); return;
            }
            v14 = v11 == 0;
            v15 = 0x3f3afca8;
            v16 = 0xa658be16;
            v17 = 0x318ebe42;
        }
        v13 = (uint8_t)v10 != 0 ? (v14 ? v15 : v16) : v17;
        sub_14132acb0(a1, &g_1475a18a8, v13); return;
    }
    v22 = *(ptr_u *)&g_14aab7e28;
    if (v22 == NULL) {
        v6 = 0.0f;
    } else {
        v6 = v22->f0xbea0_f32;
    }
L_b21:
    v23 = (struct s_14587c0e0_37 *)sub_144d9f7c0(v1);
    if (v23 == NULL) {
        if (v6 > 0.5f) {
            v13 = 0x3ab2b5b9;
            sub_14132acb0(a1, &g_1475a18a8, v13); return;
        }
    } else {
        if (v6 > 0.5f) {
            v13 = 0x3ab2b5b9;
            sub_14132acb0(a1, &g_1475a18a8, v13); return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140b8ef00)(v23->f0x149c_32, v23->f0x14a0_32, 185)   != 0) {
            v13 = 0xaf6bb009;
            sub_14132acb0(a1, &g_1475a18a8, v13); return;
        }
    }
    v13 = 0x1d632ba1;
    sub_14132acb0(a1, &g_1475a18a8, v13); return;
}

int8_t sub_14587c3b0(uint32_t a1)
{
    void *v1, *v3, *v4;
    uint8_t v2, v5;

    v1 = (void *)sub_14506c3d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xac411d57);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (void *)sub_144da31b0(v3 + 144);
            v5 = v4 != NULL;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}

float sub_14587c410(void *a1, float a2, void *a3)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) - a2, 0.0f);
}
