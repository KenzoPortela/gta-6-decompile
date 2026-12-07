#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c43bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc70.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/scene/scene_1406f0340.h"
#include "americas/src/sub_story/game/control/control_140be1200.h"
#include "americas/src/sub_story/game/camera/camera_1417898e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

void sub_140c43bc0(void)
{
    int32_t v1, v3, v4, v6, v8, v9, v11, v28, v43, v44, v45, v46, v49, v51, v52;
    struct s_140c43bc0_32 *v2;
    struct s_140c43bc0_33 *v5;
    struct s_1406f0340_0 *v7;
    struct s_140c43bc0_34 *v10;
    struct s_144e40a00_0 *v12;
    uint128_t v13, v14, v15, v16, v19, v22, v24, v29;
    float v17, v18, v20, v21, v23, v25, v26, v27, v30;
    uint8_t v31, v33, v34, v35, v37, v40;
    uint64_t v32, v42, v47, v48;
    void *v36, *v41;
    struct s_140c43bc0_35 *v38;
    struct s_140c43bc0_36 *v39;
    struct s_1417898e0_0 *v50;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_147b97aa8;
    v2 = *(ptr_u *)&g_14ab56e38;
    v3 = *(uint32_u *)&g_14ab5d014;
    v4 = (v1 & 0xfffffffd) + ((uint64_t)(v2 != NULL) << 1);
    *(uint32_u *)&g_147b97aa8 = v4;
    *(uint32_u *)&g_147b97aa4 = 0;
    if (v2 == NULL || (uint8_t)(v1 >> 8) == (uint8_t)v3) {
        *(uint32_u *)&g_147b97aa8 = (v4 & 0xffff00ff) | (uint16_t)(v3 << 8);
        return;
    }
    v5 = (struct s_140c43bc0_33 *)sub_14504fd40(v2);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0;
    } else {
        v7 = (struct s_1406f0340_0 *)sub_144e737f0(v5->f0x70_64, v5->f0x78_64, 7);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v6 = (uint8_t)sub_1406f0340(v7);
            v4 = *(uint32_u *)&g_147b97aa8;
        } else {
            v6 = 0;
        }
    }
    v8 = (v4 & 0xfffffffe) | v6;
    *(uint32_u *)&g_147b97aa8 = v8;
    v9 = (v8 & 0xfffffffb) + ((uint64_t)(uint8_t)sub_144fa7490() << 2);
    *(uint32_u *)&g_147b97aa8 = v9;
    v10 = (struct s_140c43bc0_34 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = (uint32_t)(uint8_t)sub_144f14c70(v10->f0x14_32, 1) << 7;
    }
    *(uint32_u *)&g_147b97aa8 = (v9 & 0xffffff7f) | v11;
    v12 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        sub_144e40a00(v12, &local_88);
        v14 = local_88;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32);
        v13 = insert128(v19, as_u32(as_f32((uint32_t)v19) * 2.23694f), 0, 32);
    }
    v20 = *(float_u *)&g_147b957c4;
    v21 = (as_f32((uint32_t)v13) - v20) / (*(float_u *)&g_147b957c8 - v20);
    v22 = ~insert128(v13, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32);
    v23 = *(float_u *)&g_147b957b4;
    if (__builtin_expect(!!(v23 > 0.0f), 0)) {
        v24 = *(uint32_u *)&g_147b957d4;
        v25 = 1.0f - v23;
    } else {
        v26 = *(float_u *)&g_147b957d4;
        v27 = 1.0f - as_f32((uint32_t)as_u128(expf(as_f32((uint32_t)((uint128_t)*(uint32_u *)&g_14abbef4c ^ u128(0x8000000080000000, 0x8000000080000000))) / *(float_u *)(g_147b957cc + ((uint64_t)!(as_f32((uint32_t)v22) > v26) << 2)))));
        v24 = (uint128_t)as_u32(v26);
        v25 = as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27)));
    }
    v28 = *(uint32_u *)&g_147b97aa8;
    v29 = insert128(v24, as_u32(as_f32((uint32_t)v24) - as_f32((uint32_t)v22)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v30 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.001f), 0, 32), v22, insert128(v22, as_u32(f32_fma(v25, as_f32((uint32_t)v22) - as_f32((uint32_t)v24), as_f32((uint32_t)v24))), 0, 32)));
    *(float_u *)&g_147b957d4 = v30;
    *(uint32_u *)&g_147b97aa8 = (v28 & 0xffffffbf) | ((uint32_t)(v30 > 0.001f) << 6);
    *(uint32_u *)&g_147b97aa4 = v13;
    *(float_u *)&g_147b97aa0 = v30;
    if (__builtin_expect(!!((uint8_t)sub_145268800(v2) != 0), 0)) {
        v31 = *(uint8_t *)&g_14ab5cdb2 ^ 1;
        v32 = sub_144f3a1d0(v2->f0x9c_32);
        if (__builtin_expect(!!(v32 == 0), 0)) {
            v33 = 0;
            v34 = 0;
            v35 = v33 & v31 & (((uint8_t)v28 & 4) == 0);
        } else {
            v36 = (void *)sub_145097680(v32 + 5136, 0);
            if (__builtin_expect(!!(v36 == NULL), 1)) {
                v37 = 0;
                v34 = 0;
            } else {
                v38 = (struct s_140c43bc0_35 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v36, 0);
                if (v38 != NULL) {
                    v39 = (struct s_140c43bc0_36 *)sub_145050850(v38->f0x754_32, v38->f0x758_64, 0xa370096);
                    if (v39 != NULL) {
                        v40 = v39->f0x2c_8;
                    } else {
                        v40 = 0;
                    }
                    v41 = (void *)v38->f0x28_64;
                    if (__builtin_expect(!!((uint8_t)sub_1450e1330(v41, 243) != 0), 0)) {
                        v34 = 0;
                        v35 = v40 & v31 & (((uint8_t)v28 & 4) == 0);
                        goto L_b11;
                    }
                    if ((uint8_t)sub_1450e1330(v41, 44) != 0) {
                        v34 = 0;
                        v35 = v40 & v31 & (((uint8_t)v28 & 4) == 0);
                        goto L_b11;
                    }
                    if ((uint8_t)sub_1450e1330(v41, 213) != 0) {
                        v34 = 0;
                        v35 = v40 & v31 & (((uint8_t)v28 & 4) == 0);
                        goto L_b11;
                    }
                    v42 = sub_1450e1330(v41, 223);
                    v34 = (uint8_t)v42 ^ 1;
                    v35 = v40 & v31 & (((uint8_t)v28 & 4) == 0);
                    goto L_b11;
                }
                v37 = 0;
                v34 = 0;
            }
            v35 = v37 & v31 & (((uint8_t)v28 & 4) == 0);
        }
    } else {
        v34 = 0;
        v35 = 0;
    }
L_b11:
    v43 = *(uint32_u *)&g_147b97a8c;
    v44 = *(uint32_u *)&g_147b97a88;
    *(uint8_t *)&g_147b97aac = v34;
    sub_140c44090(&g_147b97aac, &g_147b97a80, &g_147b97a84, v44, v43);
    v45 = *(uint32_u *)&g_147b97a9c;
    v46 = *(uint32_u *)&g_147b97a98;
    *(uint8_t *)&g_147b97aad = v35;
    sub_140c44090(&g_147b97aad, &g_147b97a90, &g_147b97a94, v46, v45);
    v47 = sub_145073ad0(0, 1, 0);
    *(uint32_u *)&g_147b97aa8 = (*(uint32_u *)&g_147b97aa8 & 0xffffffef) | ((uint32_t)(uint8_t)v47 << 4);
    v48 = sub_140c44140(v2);
    v49 = (*(uint32_u *)&g_147b97aa8 & 0xffffffdf) | ((uint32_t)(uint8_t)v48 << 5);
    *(uint32_u *)&g_147b97aa8 = v49;
    v50 = (struct s_1417898e0_0 *)sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff);
    if (__builtin_expect(!!(v50 != NULL), 0)) {
        v51 = (uint32_t)(uint8_t)sub_1417898e0(v50, 0) << 3;
        v52 = *(uint32_u *)&g_147b97aa8;
    } else {
        v52 = v49;
        v51 = 0;
    }
    v4 = (v52 & 0xfffffff7) | v51;
    *(uint32_u *)&g_147b97aa8 = (v4 & 0xffff00ff) | (uint16_t)(v3 << 8);
    return;
}

void sub_140c44090(void *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    float v1, v3, v5;
    uint8_t v2, v4, v6, v7;

    v1 = as_f32(a5);
    v2 = *(uint8_t *)a2;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!(v2 == 3), 1)) {
            v3 = *(float_u *)&g_14abbef4c * -1000.0f / v1 + *(float_u *)a3;
            *(float_u *)a3 = v3;
            if (0.0f >= v3) {
                *(uint32_u *)a3 = 0;
                *(uint8_t *)a2 = 0;
                v4 = 0;
            } else {
                v4 = 3;
            }
            if (*(uint8_t *)a1 == 0) {
                *(uint8_t *)a1 = 1;
            }
        } else {
            if (v2 == 1) {
                v5 = *(float_u *)&g_14abbef4c * 1000.0f / a4 + *(float_u *)a3;
                *(float_u *)a3 = v5;
                if (!(v5 >= 1.0f)) goto L_b6;
                *(uint32_u *)a3 = 0x3f800000;
                v6 = 2;
                *(uint8_t *)a2 = v6;
                goto L_b6;
            }
            v4 = v2;
        }
        if ((uint8_t)(v4 - 1) > 1) {
            return;
        }
    } else {
        if (__builtin_expect(!!(*(uint8_t *)a1 == 0), 1)) {
            return;
        }
        v7 = 1;
        *(uint8_t *)a2 = v7;
    }
L_b6:
    if (*(uint8_t *)a1 != 0) {
        return;
    }
    *(uint8_t *)a2 = 3;
    *(uint8_t *)a1 = 1;
    return;
}

int32_t sub_140c44140(struct s_140c44140_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v6;
    uint32_t v2, v3;
    struct s_140c44140_32 *v4;
    struct s_140c44140_33 *v5;

    v1 = sub_14534c870(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_144f47340(a1) != 0) {
        return v2;
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_140c44140_32 *)sub_144da6540(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_140c44140_33 *)v4->f0x1078_64;
        if (v5 != NULL && v5->f0x1a0_32 + v5->f0x1ac_32 != 0) {
            return v2;
        }
    }
    v6 = sub_144fc0590(v3);
    if (v6 == 0 || (*(uint8_t *)(v6 + 581) == 0 && (*(uint8_t *)(v6 + 516) & 8) == 0)) {
        v2 = 0;
    }
    return v2;
}
