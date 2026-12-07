#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/peds/peds_1402252c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/physics/physics_14032c310.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/renderer/renderer_140938530.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1443651b0.h"
#include "americas/src/sub_story/game/peds/peds_1448fab30.h"
#include "americas/src/sub_story/game/animation/animation_144913510.h"
#include "americas/src/sub_story/game/animation/animation_144913590.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/scene/scene_145269d20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"

void sub_1414897c0(struct s_1414897d0_0 *a1, uint32_t a2, void *a3)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return;
    }
    sub_1414897d0(a1, *(uint32_u *)a3); return;
}

void sub_1414897d0(struct s_1414897d0_0 *a1, uint32_t a2)
{
    struct s_1414897d0_34 *v1;
    struct s_144e4e250_0 *v2;
    struct s_144f62a80_2 *v3;
    void *v4, *v7;
    uint64_t v5;
    struct s_144f62a80_2 *v6;
    uint8_t local_3b68[16];
    uint8_t local_3b58[15168];

    __chkstk();
    if (__builtin_expect(!!(a2 > 6), 1)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = (struct s_1414897d0_34 *)a1->f0x20_64;
        v2 = (struct s_144e4e250_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144ffb190(v2, 0x52409de5, ((struct s_140034e90_1 *)(a1->f0x130_64)), 1);
        sub_144e4e150(v2, 0x6c6392b4, v1->f0x9a_8);
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        sub_14148c6b0(a1, ((struct class_1466998a0 *)(local_3b68)));
        sub_14148c360(a1);
        v5 = (uint64_t)local_3b68;
        break;
    case 1:
        v6 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6);
        sub_141489f40(a1, ((struct class_1466998a0 *)(local_3b68)));
        v5 = (uint64_t)local_3b68;
        break;
    case 2:
        sub_141489960(a1); return;
    case 3: case 5:
        return;
    case 4:
        VCALL(a1, 20)(a1, a1->f0x130_64, g_14676eb50); return;
    case 6:
        sub_1448fab30(a1); return;
    default:
        __unreachable();
    }
    *(ptr_u *)v5 = (void *)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

uint64_t sub_141489960(struct s_141489960_0 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v6, *v7, *v10;
    struct s_141489960_34 *v3;
    uint128_t v4, v5, v8, v9;
    uint8_t local_3bd0[24];
    uint8_t local_3bb8[40];
    uint64_t local_3b88;
    uint8_t local_3b78[15168];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = (struct s_141489960_34 *)a1->f0x20_64;
    VCALL(a1, 26)(a1, local_3bd0, &local_3b88, 0);
    if (v3->f0x98_8 == 1) {
        v4 = a1->f0x138_32;
        v5 = v_fmul32x4((uint128_t)v3->f0x40_64, v_shuffle32x4(v4, v4, 0, 0, 0, 0));
        v6 = (void *)sub_1415fd050(a1, 0);
        *(ptr_u *)local_3bb8 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_3bb8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_3bb8[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_3bb8[32] = v5;
        sub_1415fd0e0(v6, ((struct class_14669edf0 *)(local_3bd0)), ((uint64_t)(local_3bb8)), 1.0f);
    }
    v7 = ((char *)((void *)v3)) + 80;
    if (v3->f0x99_8 == 1) {
        VCALL(a1, 26)(a1, local_3bb8, &local_3b88, 0);
        sub_141489c90(((void *)(sub_1415fd050(a1, 1))), ((struct s_140fea4a0_35 *)(local_3bb8)), 0x4d7a5337, v7, 0x3f800000, 0x3f800000);
    }
    VCALL(a1, 26)(a1, local_3bd0, &local_3b88, 1);
    if (v3->f0x98_8 == 1) {
        v8 = a1->f0x13c_32;
        v9 = v_fmul32x4((uint128_t)v3->f0x40_64, v_shuffle32x4(v8, v8, 0, 0, 0, 0));
        v10 = (void *)sub_1415fd050(a1, 2);
        *(ptr_u *)local_3bb8 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_3bb8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_3bb8[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_3bb8[32] = v9;
        sub_1415fd0e0(v10, ((struct class_14669edf0 *)(local_3bd0)), ((uint64_t)(local_3bb8)), 1.0f);
    }
    if (v3->f0x99_8 == 1) {
        VCALL(a1, 26)(a1, local_3bb8, &local_3b88, 1);
        sub_141489c90(((void *)(sub_1415fd050(a1, 3))), ((struct s_140fea4a0_35 *)(local_3bb8)), 0x4d7a5337, v7, 0x3f800000, 0x3f800000);
    }
    local_3b88 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b78);
}

struct class_1462feb60 *class_14669c750__vf26(uint64_t a1, struct class_1462feb60 *a2, struct class_1466998a0 *a3, uint32_t a4)
{
    uint8_t v1, v3;
    uint64_t v2;
    uint8_t local_40[17];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(a4 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_40))->ctor_2(a3, v1, a4);
    v2 = *(uint64_u *)&local_40[8];
    v3 = *(uint8_t *)&local_40[16];
    a2->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
    a2->f0x8_64 = v2;
    a2->f0x10_8 = v3;
    return a2;
}

struct class_1462feb60 *class_14669c640__vf26(uint64_t a1, struct class_1462feb60 *a2, struct class_1466998a0 *a3, uint32_t a4)
{
    uint8_t v1, v3;
    uint64_t v2;
    uint8_t local_40[17];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(a4 + 2) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_40))->ctor_2(a3, v1, a4);
    v2 = *(uint64_u *)&local_40[8];
    v3 = *(uint8_t *)&local_40[16];
    a2->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
    a2->f0x8_64 = v2;
    a2->f0x10_8 = v3;
    return a2;
}

uint64_t sub_141489c90(void *a1, struct s_141489c90_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v17, *v19, *v20, *v23;
    uint64_t v2, v14, v16, v21, v22, v24;
    struct s_141489c90_33 *v3;
    struct class_1465e2470 *v4;
    struct class_14633d7c0 *v5;
    struct class_14633d7c0 *v6;
    uint32_t v7, v8, v18;
    struct s_141489c90_34 *v9;
    uint16_t v10;
    float v11, v12, v26;
    struct s_141489c90_35 *v13, *v15;
    uint8_t v25;
    uint64_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[112];

    v1 = (void *)a2->f0x8_64;
    v2 = VCALL(v1, 26)(v1);
    v3 = (struct s_141489c90_33 *)sub_145269d20(((void *)(*(uint64_u *)(*(uint64_u *)v2 + 88))), a2->f0x10_8);
    if (v3->f0x8_8 != 1) {
        return (uint64_t)v3;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149fee3e0 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (*(uint8_t *)&g_149fee3e0 == 0) {
            v4 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                ((struct class_1465e2470 *)(v4))->ctor();
                v5 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v5 != NULL) {
                    v5->f0x8_64 = 0x100000001;
                    v5->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v5->f0x10_64 = (uint64_t)v4;
                }
            }
            v6 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                if (v7 == 1) {
                    v6->vt->vf1(v6);
                    v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                    if (v8 == 1) {
                        v6->vt->vf2(v6);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v4;
            *(ptr_u *)&g_149fee410 = v5;
            *(uint8_t *)&g_149fee3e0 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
    }
    v9 = ((struct s_141489c90_34 *)(*(ptr_u *)&g_149fee408));
    v10 = v9->f0x30_16;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        return v10;
    }
    v11 = as_f32(a6);
    v12 = as_f32(a5);
    v13 = (struct s_141489c90_35 *)v9->f0x28_64;
    v14 = v10;
    v15 = v13;
    do {
        v16 = v14 >> 1;
        v17 = ((char *)((void *)v15)) + (v16 << 4);
        v18 = *(uint32_u *)v17;
        v14 = v18 >= a3 ? v16 : ~v16 + v14;
        v15 = (struct s_141489c90_35 *)(v18 < a3 ? (uint64_t)v17 + 16 : (uint64_t)v15);
    } while ((int64_t)v14 > 0);
    v3 = (struct s_141489c90_33 *)(uint64_t)((uint32_t)v10 << 4);
    if ((uint64_t)v15 == (uint64_t)v13 + (uint64_t)v3 || v15->f0x0_32 != a3) {
        return (uint64_t)v3;
    }
    v19 = (void *)v15->f0x8_64;
    if (v19 == NULL) {
        return (uint64_t)v3;
    }
    sub_140553550(local_c8);
    v20 = (void *)a2->f0x8_64;
    local_e0 = (uint64_t)v20;
    if (__builtin_expect(!!(v20 == NULL), 0)) {
        v21 = 26;
    } else {
        VCALL(v20, 51)(v20, a2->f0x10_8, v14, v16,   &v22);
        v21 = (uint32_t)v22;
    }
    v3 = (struct s_141489c90_33 *)VCALL(v19, 2)(v19, v21, a4, &local_e0, local_c8);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v23 = (void *)a2->f0x8_64;
        v24 = VCALL(v23, 26)(v23);
        v25 = a2->f0x10_8;
        v3 = (struct s_141489c90_33 *)sub_145269d20(((void *)(*(uint64_u *)(*(uint64_u *)v24 + 88))), v25);
        if (v3->f0x8_8 == 1) {
            v3 = (struct s_141489c90_33 *)VCALL(a1, 21)(a1, v25);
            local_d8 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
            sub_1443651b0(&local_d8, ((struct s_1443651b0_1 *)(((char *)((void *)v3)) + 32)), ((struct s_1443651b0_1 *)(local_c8)));
            v26 = *(float_u *)(((char *)((void *)v3)) + 144);
            *(float_u *)(((char *)((void *)v3)) + 144) = f32_min_x86(f32_max_x86(f32_fma(f32_min_x86(f32_max_x86(v11, 0.0f), 1.0f), f32_min_x86(f32_max_x86(v12, 0.0f), 1.0f) - v26, v26), 0.0f), 1.0f);
        }
    }
    return (uint64_t)v3;
}

void sub_141489f40(struct s_141489f40_0 *a1, struct class_1466998a0 *a2)
{
    struct s_141489f40_32 *v1;
    void *v2;
    float v3, v4, v5, v6, v7;
    uint64_t v8;
    uint8_t v9;
    uint128_t v10, v11;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[56];

    v1 = (struct s_141489f40_32 *)a1->f0x20_64;
    sub_14148a850(a1);
    sub_14148a5e0(a1);
    v2 = (void *)a1->f0x148_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2));
    } else {
        v3 = a1->f0x150_f32;
    }
    v4 = a1->f0x140_f32;
    v5 = a1->f0x40_f32;
    v6 = f32_fma(v5, f32_fma(v3, a1->f0x144_f32 - v4, v4), a1->f0x190_f32);
    a1->f0x190_f32 = v6;
    if (v6 > 6.2831855f) {
        v7 = -6.2831855f;
    } else {
        if (!(-6.2831855f > v6)) goto L_b3;
        v7 = 6.2831855f;
    }
    a1->f0x190_f32 = v6 + v7;
    a1->f0x18c_32 = a1->f0x18c_32 + 1;
L_b3:
    v8 = VCALL(a1, 22)(a1, v6, v5, v4);
    v9 = (uint8_t)v8 & v1->f0x9b_8;
    sub_14148bdc0(a2, local_78, v9);
    VCALL(a1, 25)(a1, &local_a8, a2, 0);
    VCALL(a1, 24)(a1, &local_b8, 0);
    v10 = local_a8;
    local_e8 = local_b8;
    local_f8 = v10;
    sub_14148ac20(a1, a2, local_78, 0, ((uint64_t)(&local_e8)), ((uint64_t)(&local_f8)));
    local_d8 = local_a8;
    sub_14148a350(a1, &local_c8, &local_d8, local_78, 0);
    local_98 = local_c8;
    VCALL(a1, 25)(a1, &local_a8, a2, 1);
    VCALL(a1, 24)(a1, &local_b8, 1);
    v11 = local_a8;
    local_108 = local_b8;
    local_118 = v11;
    sub_14148ac20(a1, a2, local_78, 1, ((uint64_t)(&local_108)), ((uint64_t)(&local_118)));
    local_d8 = local_a8;
    sub_14148a350(a1, &local_c8, &local_d8, local_78, 1);
    local_88 = local_c8;
    VCALL(a1, 21)(a1, &local_88, &local_98);
    return;
}

void *sub_14148a1a0(void *a1, void *a2, int32_t a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + ((int64_t)a3 << 4) + 416);
    return a2;
}

void *class_14669c750__vf25(uint64_t a1, void *a2, struct class_1466998a0 *a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2, v6;
    struct s_14148a1c0_35 *v3;
    uint32_t v4;
    uint128_t v5;
    uint8_t local_68[32];
    uint8_t local_40[28];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(a4 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_40))->ctor_2(a3, v1, a4);
    *(ptr_u *)local_40 = (void *)&g_14669b0e0;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_40[8] + 0x3b30) + 8))));
    v3 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_40[8]));
    v4 = *(uint32_u *)(v2 + ((int64_t)*(int32_u *)&local_40[24] << 2) + 60);
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v5 = 0;
    } else {
        v6 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 33)(v3, (uint32_t)v6, local_68);
        v5 = *(uint128_t *)&local_68[16];
    }
    *(uint128_t *)a2 = v5;
    return a2;
}

void *class_14669c640__vf25(uint64_t a1, void *a2, struct class_1466998a0 *a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2, v6;
    uint32_t v3;
    struct s_14148a280_35 *v4;
    uint128_t v5;
    uint8_t local_48[32];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(a4 + 2) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_48))->ctor_2(a3, v1, a4);
    *(ptr_u *)local_48 = (void *)&g_14669b000;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_48[8] + 0x3b30) + 8))));
    v3 = *(uint32_u *)(v2 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_48, 1))(local_48)   << 2) + 92);
    v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_48[8]));
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        v5 = 0;
    } else {
        v6 = VCALL(v4, 30)(v4, v3);
        VCALL(v4, 33)(v4, (uint32_t)v6, local_48);
        v5 = *(uint128_t *)&local_48[16];
    }
    *(uint128_t *)a2 = v5;
    return a2;
}

void sub_14148a350(struct s_14148a350_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4, v7;
    void *v5, *v6, *v12;
    uint128_t v8, v9, v10;
    float v11, v13, v14, v15;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = a5;
    local_e8 = *(uint128_t *)a3;
    sub_14148b750(a1, a4, local_d8, (uint32_t)v1, ((uint64_t)(&local_e8)));
    v2 = *(uint8_t *)(a1->f0x20_64 + 155);
    v3 = VCALL(a1, 22)(a1);
    v4 = a1->f0x17c_32;
    v5 = (void *)a1->f0x120_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = *(ptr_u *)v5;
        v7 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v6, 1))(v5, v6);
        v3 = (uint32_t)v3;
    } else {
        v7 = a1->f0x128_32;
    }
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    v10 = *(uint128_t *)a3;
    v11 = a1->f0x190_f32;
    v12 = (void *)a1->f0x160_64;
    if (v12 != NULL) {
        v13 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12));
        v3 = (uint32_t)v3;
    } else {
        v13 = a1->f0x168_f32;
    }
    v14 = a1->f0x158_f32;
    local_f8 = v10;
    v15 = a1->f0x15c_f32;
    local_108 = v_fmuladd32x4(v_fsub32x4(v9, v8), v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), v8);
    sub_14148b190(a2, local_d8, (uint32_t)v1, f32_fma(f32_fma(v13, v15 - v14, v14), (float)v1 * 6.2831855f, v11), ((uint64_t)(&local_f8)), ((uint64_t)(&local_108)), v4, (uint8_t)v3, v2);
    return;
}

uint64_t class_14669c750::vf21(void *a2, void *a3)
{
    struct s_144e4df70_0 *v1;

    v1 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
    sub_144fe4690(v1, 0x4bb6c3c9, a3);
    sub_144fe4690(v1, 0x3ac8fcc7, a2);
    sub_144e4df00(v1, 0x48c6e71d, this->f0x138_32);
    sub_144e4df00(v1, 0x5a458a0e, this->f0x13c_32);
    sub_144e4df00(v1, 0x2c895e7, (uint128_t)this->f0x180_32 ^ u128(0x8000000080000000, 0x8000000080000000));
    return sub_144e4df00(v1, 0xdf25cea6, this->f0x184_32);
}

void sub_14148a5e0(struct s_14148a5e0_0 *a1)
{
    float v1, v2, v7, v8, v9, v10, v14, v15, v16;
    void *v3, *v4, *v6;
    uint128_t v5, v11, v12, v13;

    v1 = a1->f0x188_f32;
    if (__builtin_expect(!!(!(v1 > 0.0f)), 0)) {
        v2 = a1->f0x128_f32;
        if (v2 >= 0.0f) {
            v3 = (void *)a1->f0x120_64;
            if (v3 != NULL) {
                v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, v2, 0.0));
                v1 = a1->f0x188_f32;
            }
            v4 = ((char *)((void *)a1)) + 256;
            v5 = *(uint128_t *)v4;
            v6 = ((char *)((void *)a1)) + 272;
            *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v6, v5), v5);
            *(uint128_t *)v6 = 0;
        } else {
            *(v256_u *)(((char *)((void *)a1)) + 256) = v256(0, 0, 0, 0);
        }
        a1->f0x128_32 = 0;
        v7 = as_f32(as_u32(v1) ^ 0x80000000) * a1->f0x174_f32;
        v8 = 0.0f;
    } else {
        v8 = a1->f0x128_f32;
        v7 = v1 * a1->f0x174_f32;
    }
    a1->f0x12c_f32 = v7;
    v9 = a1->f0x40_f32;
    if (0.0f >= v9) {
        return;
    }
    if (!(v8 >= 0.0f)) {
        return;
    }
    if (0.0f >= v7) {
        v10 = 1.0f;
    } else {
        v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 256), *(uint128_u *)(((char *)((void *)a1)) + 272));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)) / v7;
        if (!(v16 > 0.0f)) {
            v10 = 1.0f;
        } else {
            v10 = f32_min_x86(v9 / v16 + v8, 1.0f);
        }
    }
    a1->f0x128_f32 = v10;
    return;
}

uint64_t class_14669c640::vf21(void *a2, void *a3)
{
    struct s_14148a790_32 *v1;
    struct s_144e4df70_0 *v2;
    uint128_t v3;

    v1 = (struct s_14148a790_32 *)this->f0x20_64;
    v2 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
    sub_144fe4690(v2, 0x78cd9325, a2);
    sub_144fe4690(v2, 0x93774878, a3);
    v3 = this->f0x184_32;
    if (v1->f0x9b_8 != 0) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_144e4df00(v2, 0xda50f1af, v3);
    sub_144e4df00(v2, 0xa5210734, this->f0x180_32);
    sub_144e4df00(v2, 0xeb774450, this->f0x13c_32);
    return sub_144e4df00(v2, 0xa184b070, this->f0x138_32);
}

void sub_14148a850(struct s_14148a850_0 *a1)
{
    float v1, v2, v4, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16;
    void *v3, *v6;
    bool v10;

    v1 = a1->f0x188_f32;
    if (__builtin_expect(!!(!(v1 > 0.0f)), 0)) {
        v2 = a1->f0x150_f32;
        if (v2 >= 0.0f) {
            v3 = (void *)a1->f0x148_64;
            if (v3 != NULL) {
                v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3));
            }
            v4 = a1->f0x140_f32;
            a1->f0x140_f32 = f32_fma(v2, a1->f0x144_f32 - v4, v4);
        } else {
            a1->f0x140_32 = 0;
        }
        a1->f0x144_32 = 0;
        a1->f0x150_32 = 0;
        v5 = a1->f0x168_f32;
        if (v5 >= 0.0f) {
            v6 = (void *)a1->f0x160_64;
            if (v6 != NULL) {
                v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6));
            }
            v7 = a1->f0x158_f32;
            a1->f0x158_f32 = f32_fma(v5, a1->f0x15c_f32 - v7, v7);
        } else {
            a1->f0x158_32 = 0;
        }
        a1->f0x15c_32 = 0;
        a1->f0x168_32 = 0;
        v1 = as_f32(a1->f0x188_32 ^ 0x80000000);
    }
    v8 = v1 * a1->f0x170_f32;
    a1->f0x154_f32 = v8;
    v9 = a1->f0x40_f32;
    v10 = 0.0f >= v9;
    if (!v10) {
        v11 = a1->f0x150_f32;
        if (v11 >= 0.0f) {
            v12 = as_f32((uint32_t)-(int32_t)!(v8 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x140_f32 - a1->f0x144_f32) & 0x7fffffff) / v8));
            if (!(v12 > 0.0f)) {
                v13 = 1.0f;
            } else {
                v13 = f32_min_x86(v9 / v12 + v11, 1.0f);
            }
            a1->f0x150_f32 = v13;
        }
    }
    a1->f0x16c_f32 = v8;
    if (v10) {
        return;
    }
    v14 = a1->f0x168_f32;
    if (!(v14 >= 0.0f)) {
        return;
    }
    v15 = as_f32((uint32_t)-(int32_t)!(v8 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x158_f32 - a1->f0x15c_f32) & 0x7fffffff) / v8));
    if (__builtin_expect(!!(!(v15 > 0.0f)), 0)) {
        v16 = 1.0f;
    } else {
        v16 = f32_min_x86(v9 / v15 + v14, 1.0f);
    }
    a1->f0x168_f32 = v16;
    return;
}

uint64_t class_14669c750::vf20(struct s_140034e90_1 *a2)
{
    void *v1;
    uint8_t v2, v8;
    uint64_t v3, v7, v9, v13;
    struct s_14148aa60_38 *v4;
    uint32_t v5, v11;
    uint128_t v6, v12;
    struct s_14148aa60_43 *v10;
    uint8_t local_3bc8[32];
    uint8_t local_3ba8[28];
    uint64_t local_3b88;
    uint8_t local_3b78[15144];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), a2);
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3ba8))->ctor_2(&local_3b88, v2, 0);
    *(ptr_u *)local_3ba8 = (void *)&g_14669b0e0;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[8] + 0x3b30) + 8))));
    v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ba8[8]));
    v5 = *(uint32_u *)(v3 + ((int64_t)*(int32_u *)&local_3ba8[24] << 2) + 76);
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        v6 = 0;
    } else {
        v7 = VCALL(v4, 30)(v4, v5);
        VCALL(v4, 33)(v4, (uint32_t)v7, local_3bc8);
        v6 = *(uint128_t *)&local_3bc8[16];
    }
    *(uint128_t *)(((char *)((void *)this)) + 416) = v6;
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3ba8))->ctor_2(&local_3b88, v8, 1);
    *(ptr_u *)local_3ba8 = (void *)&g_14669b0e0;
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[8] + 0x3b30) + 8))));
    v10 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ba8[8]));
    v11 = *(uint32_u *)(v9 + ((int64_t)*(int32_u *)&local_3ba8[24] << 2) + 76);
    if (v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v10->f0x8_64)))) {
        v12 = 0;
    } else {
        v13 = VCALL(v10, 30)(v10, v11);
        VCALL(v10, 33)(v10, (uint32_t)v13, local_3bc8);
        v12 = *(uint128_t *)&local_3bc8[16];
    }
    *(uint128_t *)(((char *)((void *)this)) + 432) = v12;
    local_3b88 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b78);
}

void sub_14148ac20(struct s_14148ac20_0 *a1, struct class_1466998a0 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    float v1, v25, v41, v46, v47, v48, v52, v53, v54;
    uint64_t v2, v16, v29, v30;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v18, v20, v21, v23, v24, v26, v27, v32, v35,
        v36, v38, v39, v43, v45, v49, v50, v51;
    void *v5, *v6, *v19, *v33, *v40, *v44;
    uint8_t v15, v17, v28, v31;
    uint32_t v22, v34, v37;
    bool v42;
    uint8_t local_128[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x188_f32;
    v2 = a4;
    v3 = *(uint128_t *)a5;
    v4 = *(uint128_t *)a6;
    v5 = ((char *)((void *)a1)) + v2 * 48;
    v6 = ((char *)(v5)) + 144;
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 155) == 1), 0)) {
        if (__builtin_expect(!!(!(v1 > 0.0f)), 0)) {
            v7 = *(uint128_t *)a3;
            v8 = *(uint128_t *)(((char *)(a3)) + 32);
            v9 = *(uint128_t *)(((char *)(a3)) + 16);
            v10 = v_fsub32x4(v3, v4);
            v11 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
            v12 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
            v13 = (uint32_t)v10;
            local_a8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v11, v12, 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
            sub_1408c80d0(local_128, &local_a8);
            v14 = *(uint128_t *)local_128;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1)   == 0) {
                v15 = *(uint8_t *)(v2 + sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_128))->ctor_2(a2, v15, a4);
                v16 = (uint64_t)&g_14669b000;
            } else {
                v17 = *(uint8_t *)(v2 + sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_128))->ctor_2(a2, v17, a4);
                v16 = (uint64_t)&g_14669b0e0;
            }
            *(uint64_u *)local_128 = v16;
            sub_144e48af0(((struct s_14212dc80_1 *)(local_128)), &local_108);
            v18 = local_108;
            v19 = *(ptr_u *)(((char *)(v5)) + 176);
            v20 = rcpps(v18);
            v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20);
            v22 = *(uint32_u *)(((char *)(v5)) + 184);
            if (v19 != NULL) {
                v22 = ((uint32_t (*)(FD_ANYARGS))VCALL(v19, 1))(v19, v22, v21);
            }
            v23 = *(uint128_t *)v6;
            v24 = *(uint128_t *)(((char *)(v5)) + 160);
            local_b8 = v_shuffle32x4(v14, v_fmul32x4(v21, v14), 0, 1, 6, 3);
            local_c8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0), v_fsub32x4(v24, v23), v23);
            sub_144913590(local_128, ((struct s_140014c20_0 *)(&local_b8)), &local_c8);
            v25 = as_f32((uint32_t)*(uint128_u *)&a1->f0x178_32 ^ 0x80000000) * a1->f0x188_f32;
            v3 = *(uint128_t *)local_128;
        } else {
            v26 = *(uint128_t *)&a1->f0xf0_32;
            VCALL(a1, 23)(a1, &local_78, &local_88);
            v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v26, local_78), local_88);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1)   == 0) {
                v28 = *(uint8_t *)(v2 + sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_128))->ctor_2(a2, v28, a4);
                v29 = (uint64_t)local_128;
                v30 = (uint64_t)&g_14669b000;
            } else {
                v31 = *(uint8_t *)(v2 + sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_128))->ctor_2(a2, v31, a4);
                v29 = (uint64_t)local_128;
                v30 = (uint64_t)&g_14669b0e0;
            }
            *(uint64_u *)v29 = v30;
            sub_144e48af0(((struct s_14212dc80_1 *)(v29)), &local_f8);
            v32 = v_shuffle32x4(v27, v_fmul32x4(v27, local_f8), 0, 1, 6, 3);
            if (a4 == 0) {
                local_98 = v32;
                sub_144913510(a1, local_128, &local_98);
                v32 = *(uint128_t *)local_128;
            }
            v33 = *(ptr_u *)(((char *)(v5)) + 176);
            if (v33 == NULL) {
                v34 = *(uint32_u *)(((char *)(v5)) + 184);
            } else {
                v34 = ((uint32_t (*)(FD_ANYARGS))VCALL(v33, 1))(v33);
            }
            v35 = *(uint128_t *)v6;
            v36 = *(uint128_t *)(((char *)(v5)) + 160);
            local_d8 = v32;
            local_e8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0), v_fsub32x4(v36, v35), v35);
            sub_144913590(local_128, ((struct s_140014c20_0 *)(&local_d8)), &local_e8);
            v25 = a1->f0x188_f32 * a1->f0x178_f32;
            v3 = *(uint128_t *)local_128;
        }
    } else if (!(v1 > 0.0f)) {
        v25 = as_f32(as_u32(v1) ^ 0x80000000) * a1->f0x178_f32;
    } else {
        if (__builtin_expect(!!(a4 == 0), 0)) {
            v37 = a1->f0xf0_32 ^ 0x80000000;
        } else {
            v37 = *(uint128_t *)&a1->f0xf0_32;
        }
        v38 = a1->f0xf4_32;
        v39 = a1->f0xf8_32;
        v25 = v1 * a1->f0x178_f32;
        v3 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16), v_fmuladd32x4(v_shuffle32x4((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0), *(uint128_u *)a3, v4)));
    }
    v40 = ((char *)(v5)) + 184;
    v41 = *(float_u *)v40;
    if (__builtin_expect(!!(!(v41 >= 0.0f)), 1)) {
        *(uint128_t *)v6 = v3;
        v42 = !(v25 >= 0.0f);
        v43 = v3;
    } else {
        v44 = *(ptr_u *)(((char *)(v5)) + 176);
        if (v44 != NULL) {
            v41 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v44, 1))(v44));
        }
        v45 = *(uint128_t *)v6;
        v43 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v5)) + 160), v45), v45);
        *(uint128_t *)v6 = v43;
        v42 = !(v25 >= 0.0f);
    }
    *(uint128_t *)(((char *)(v5)) + 160) = v3;
    *(uint32_u *)v40 = 0;
    if (!v42) {
        *(float_u *)(((char *)(v5)) + 188) = v25;
    }
    v46 = a1->f0x40_f32;
    if (0.0f >= v46) {
        return;
    }
    v47 = *(float_u *)(((char *)(v5)) + 188);
    if (0.0f >= v47) {
        v48 = 1.0f;
    } else {
        v49 = v_fsub32x4(v43, v3);
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
        v53 = as_f32(rsqrtss(as_u32(v52)));
        v54 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v52) & as_u32(f32_fma(f32_fma(v53 * v53 * v52, -0.5f, 0.5f), v53, v53) * v52)) / v47;
        if (!(v54 > 0.0f)) {
            v48 = 1.0f;
        } else {
            v48 = f32_min_x86(v46 / v54, 1.0f);
        }
    }
    *(float_u *)v40 = v48;
    return;
}

void sub_14148b190(void *a1, void *a2, uint64_t a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint128_t v1, v3, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73;
    void *v2, *v52;
    uint8_t v4, v5;
    float v12, v53;
    bool v49;
    uint32_t v50;
    uint64_t v51;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = (uint128_t)as_u32(a4);
    v2 = (void *)a5;
    v3 = *(uint128_t *)(((char *)(a2)) + 48);
    v4 = a9;
    v5 = a8;
    local_108 = u128(0x100000001, 0x100000001);
    v6 = (uint128_t)as_u32(a4 * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v9, v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = as_f32(a7);
    v13 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v8 & u128(0x100000001, 0x100000001);
    v16 = *(uint128_t *)v2;
    v17 = v_select32x4(v_eq32x4(v15, 0), v13, v14);
    v18 = v_select32x4(v_sub32x4(0, v15), v13, v14);
    v19 = v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0);
    v20 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), 4, 1, 2, 3), v_select32x4(v19, v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), *(uint128_u *)a6);
    if (__builtin_expect(!!(((v4 ^ 1) | v5) == 0), 0)) {
        v21 = *(uint128_t *)(((char *)(a2)) + 32);
        v22 = *(uint128_t *)(((char *)(a2)) + 16);
        local_158 = v_fsub32x4(v3, v16);
        v23 = *(uint128_t *)a2;
        local_118 = v21;
        local_128 = v22;
        local_138 = v23;
        local_148 = v_shuffle32x4(v23, v21, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
        v25 = local_148;
        v26 = local_158;
        v27 = (uint32_t)v26;
        local_158 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v25, v24, 2, 6, 3, 7), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v24, 0, 4, 1, 5), v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
        local_f8 = v20;
        sub_1413400e0(local_e8, &local_f8);
        v28 = local_158;
        v29 = *(uint128_t *)local_e8;
        v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v31 = v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7));
        v32 = v_fmuladd32x4(v31, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v30));
        v33 = v_fadd32x4(v32, v32);
        v34 = *(uint32_u *)&local_e8[12];
        v35 = v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v28), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)));
        v36 = (uint32_t)v35;
        v37 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), local_118, v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), local_128, v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), local_138, v16)));
        a3 = (uint32_t)a3;
        *(uint128_t *)a1 = v37;
    } else {
        v38 = (uint32_t)v20;
        v37 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)a2, v3)));
        *(uint128_t *)a1 = v37;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v39 = v_fsub32x4(v37, v16);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_fsub32x4(v3, v16);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = rsqrtps(v47);
            v37 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47), v16);
            *(uint128_t *)a1 = v37;
        }
    }
    v49 = f32_unordered(v12, 0.0f);
    if (!f32_lessgreater(v12, 0.0f) && !v49) {
        return;
    }
    v50 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v4 == 0) {
        v51 = (uint32_t)(v5 ^ 1) << 5;
        if ((uint32_t)a3 == 1) {
            v12 = as_f32(v50);
        }
        v52 = ((char *)(a2)) + v51;
    } else {
        if (v5 != 0) {
            v53 = v12;
        } else {
            v53 = as_f32(v50);
        }
        if ((uint32_t)a3 == 1) {
            v12 = v53;
        }
        v52 = ((char *)(a2)) + 32;
    }
    v54 = (uint128_t)as_u32(v12 * 0.31830987f);
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v_ftosi_rtz32x4(v_fadd32x4(v55, (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v57 = v_sitof32x4(v56);
    v58 = (uint128_t)as_u32(v12 * 0.5f);
    v59 = v_fmuladd32x4(v57, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v57, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
    v60 = v_fmul32x4(v59, v59);
    v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v62 = v_eq32x4(v56 & u128(0x200000002, 0x200000002), 0);
    v63 = v_fmuladd32x4(v_fmul32x4(v59, v60), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
    v64 = v56 & local_108;
    v65 = v_select32x4(v_eq32x4(v64, 0), v63, v61);
    v66 = v_select32x4(v_sub32x4(0, v64), v63, v61);
    v67 = v_select32x4(v_eq32x4(v_sub32x4(v56, v_eq32x4(v62, v62)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
    v68 = v_fsub32x4(v37, v3);
    v69 = v_shuffle32x4(v_fmul32x4(v_select32x4(v62, v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)v52), v67, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v71 = v_fneg32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7));
    v72 = v_fmuladd32x4(v71, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v70, v_shuffle32x4(v68, v68, 2, 0, 5, 7)));
    v73 = v_fadd32x4(v72, v72);
    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v73, v_shuffle32x4(v67, v67, 3, 3, 7, 7), v37), v_fmuladd32x4(v71, v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v70)));
    return;
}

void sub_14148b750(struct s_14148b750_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v3, *v4, *v5, *v11, *v12, *v52, *v53, *v54, *v56, *v108, *v110;
    uint128_t v2, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107;
    uint32_t v6, v55, v109;
    uint64_t v50, v51;
    uint128_t local_a8;
    uint8_t local_98[12];

    v1 = (void *)a5;
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 155) == 1), 0)) {
        v2 = *(uint128_t *)v1;
        v3 = ((char *)((void *)a1)) + (uint64_t)a4 * 48;
        v4 = ((char *)(v3)) + 144;
        v5 = *(ptr_u *)(((char *)(v3)) + 176);
        if (v5 == NULL) {
            v6 = *(uint32_u *)(((char *)(v3)) + 184);
        } else {
            v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5);
        }
        v7 = *(uint128_t *)v4;
        local_a8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v3)) + 160), v7), v7);
        sub_1408c95f0(local_98, ((struct s_1403bc1c0_2 *)(&local_a8)));
        v8 = *(uint32_u *)local_98;
        v9 = *(uint32_u *)&local_98[4];
        v10 = *(uint32_u *)&local_98[8];
        v11 = ((char *)(a2)) + 16;
        v12 = ((char *)(a2)) + 32;
        v13 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)a2, v2)));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, &local_a8)   == 0) {
            v14 = v_fsub32x4(*(uint128_t *)v1, v13);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
            v20 = *(uint128_t *)v12;
            if (a4 != 1) {
                v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                v22 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                v23 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
                v29 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v22));
            } else {
                v30 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                v31 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                v32 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_fmul32x4(v30, v_shuffle32x4(v20, v20, 1, 2, 4, 7)));
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = rsqrtps(v35);
                v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
                v29 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v31));
            }
        } else {
            v37 = *(uint128_t *)v11;
            v38 = v_fsub32x4(*(uint128_t *)v1, v13);
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
            v43 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
            v44 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
            v45 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v43, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v19 = v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
            v29 = v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v44));
        }
    } else {
        v50 = VCALL(a1, 22)(a1);
        v51 = a4;
        v52 = ((char *)((void *)a1)) + v51 * 48;
        v53 = ((char *)(v52)) + 144;
        v54 = ((char *)((void *)a1)) + 144;
        v55 = *(uint32_u *)(((char *)(v52)) + 184);
        v56 = *(ptr_u *)(((char *)(v52)) + 176);
        if ((uint8_t)v50 == 0) {
            if (__builtin_expect(!!(v56 != NULL), 0)) {
                v55 = ((uint32_t (*)(FD_ANYARGS))VCALL(v56, 1))(v56);
            }
            v57 = *(uint128_t *)v53;
            v58 = *(uint128_t *)(((char *)(v52)) + 160);
            v59 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)v55, (uint128_t)v55, 0, 0, 0, 0)), v_fsub32x4(v58, v57), v_fneg32x4(v57)), *(uint128_u *)v1);
            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = rsqrtps(v62);
            v19 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59), u128(0x3f800000, 0x0));
            v64 = *(uint128_t *)(((char *)(a2)) + 32);
            if (__builtin_expect(!!(a4 != 1), 0)) {
                v65 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                v66 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                v67 = v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v64, v64, 2, 0, 5, 7)));
                v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = rsqrtps(v70);
                v72 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v70);
                v28 = v_select32x4(v72, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v67), 0x3f800000);
                v73 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                v74 = v_fmul32x4(v66, v_shuffle32x4(v28, v28, 1, 2, 4, 7));
                v29 = v_fmuladd32x4(v_fneg32x4(v65), v73, v74);
            } else {
                v75 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                v76 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                v77 = v_fmuladd32x4(v_fneg32x4(v76), v_shuffle32x4(v64, v64, 2, 0, 5, 7), v_fmul32x4(v75, v_shuffle32x4(v64, v64, 1, 2, 4, 7)));
                v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = rsqrtps(v80);
                v72 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v80);
                v28 = v_select32x4(v72, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v77), 0x3f800000);
                v82 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                v83 = v_fmul32x4(v76, v_shuffle32x4(v28, v28, 2, 0, 5, 7));
                v51 = 1;
                v29 = v_fmuladd32x4(v_fneg32x4(v75), v82, v83);
            }
        } else {
            if (v56 != NULL) {
                v55 = ((uint32_t (*)(FD_ANYARGS))VCALL(v56, 1))(v56);
            }
            v57 = *(uint128_t *)v53;
            v58 = *(uint128_t *)(((char *)(v52)) + 160);
            v84 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)v55, (uint128_t)v55, 0, 0, 0, 0)), v_fsub32x4(v58, v57), v_fneg32x4(v57)), *(uint128_u *)v1);
            v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = rsqrtps(v87);
            v28 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v87), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v84), 0x3f800000);
            v89 = *(uint128_t *)(((char *)(a2)) + 16);
            if (a4 != 1) {
                v90 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                v91 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                v92 = v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v90, v_shuffle32x4(v89, v89, 2, 0, 5, 7)));
                v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = rsqrtps(v95);
                v72 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v95);
                v19 = v_select32x4(v72, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v92), u128(0x3f800000, 0x0));
                v97 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                v98 = v_fmul32x4(v91, v_shuffle32x4(v19, v19, 1, 2, 4, 7));
                v29 = v_fmuladd32x4(v_fneg32x4(v90), v97, v98);
            } else {
                v99 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                v100 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                v101 = v_fmuladd32x4(v_fneg32x4(v100), v_shuffle32x4(v89, v89, 2, 0, 5, 7), v_fmul32x4(v99, v_shuffle32x4(v89, v89, 1, 2, 4, 7)));
                v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = rsqrtps(v104);
                v72 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v104);
                v19 = v_select32x4(v72, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v101), u128(0x3f800000, 0x0));
                v106 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                v107 = v_fmul32x4(v100, v_shuffle32x4(v19, v19, 2, 0, 5, 7));
                v51 = 1;
                v29 = v_fmuladd32x4(v_fneg32x4(v99), v106, v107);
            }
        }
        v108 = ((char *)(v54)) + v51 * 48;
        v109 = *(uint32_u *)(((char *)(v108)) + 40);
        v110 = *(ptr_u *)(((char *)(v108)) + 32);
        if (v110 != NULL) {
            v109 = ((uint32_t (*)(FD_ANYARGS))VCALL(v110, 1))(v110, v109, v58, v72);
            v58 = *(uint128_t *)(((char *)(v108)) + 16);
            v57 = *(uint128_t *)v108;
        }
        v13 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v109, (uint128_t)v109, 0, 0, 0, 0), v_fsub32x4(v58, v57), v57);
    }
    *(uint128_t *)a3 = v28;
    *(uint128_t *)(((char *)(a3)) + 16) = v29;
    *(uint128_t *)(((char *)(a3)) + 32) = v19;
    *(uint128_t *)(((char *)(a3)) + 48) = v13;
    return;
}

void sub_14148bdc0(struct class_1466998a0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_144e05fa0_0 *v2, *v25;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24,
        v26, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v40;
    uint64_t v4, v11, v17, v27, v34, v39;
    uint128_t local_b8;

    v1 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 56);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = (struct s_144e05fa0_0 *)a1->f0x8_64;
        if (v1 == (uint32_t)sub_144e05fa0(v2)) {
            v3 = u128(0x3f80000000000000, 0x0);
        } else {
            v4 = a1->vt->vf30(a1, v1);
            a1->vt->vf33(a1, (uint32_t)v4, &local_b8);
            v3 = local_b8;
            v2 = (struct s_144e05fa0_0 *)a1->f0x8_64;
        }
        v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v7 = v_fmuladd32x4(v6, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v5, 0x3f800000));
        v8 = v_fadd32x4(v7, v7);
        v9 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        if (v1 == (uint32_t)sub_144e05fa0(v2)) {
            v10 = u128(0x3f80000000000000, 0x0);
        } else {
            v11 = a1->vt->vf30(a1, v1, v9);
            a1->vt->vf33(a1, (uint32_t)v11, &local_b8);
            v10 = local_b8;
            v2 = (struct s_144e05fa0_0 *)a1->f0x8_64;
        }
        v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v13, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v12, u128(0x3f800000, 0x0)));
        v15 = v_fadd32x4(v14, v14);
        if (v1 == (uint32_t)sub_144e05fa0(v2)) {
            v16 = u128(0x3f80000000000000, 0x0);
        } else {
            v17 = a1->vt->vf30(a1, v1, v13, v15);
            a1->vt->vf33(a1, (uint32_t)v17, &local_b8);
            v16 = local_b8;
        }
        v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v20 = u128(0x8000000080000000, 0x8000000080000000);
        v21 = v_fmuladd32x4(v19, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v18, 0x3f80000000000000));
        v22 = 0x3f800000;
        v23 = v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v12)));
        v24 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v3, v3, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v9, v5)));
    } else {
        v25 = (struct s_144e05fa0_0 *)a1->f0x8_64;
        if (v1 == (uint32_t)sub_144e05fa0(v25)) {
            v26 = u128(0x3f80000000000000, 0x0);
        } else {
            v27 = a1->vt->vf30(a1, v1);
            a1->vt->vf33(a1, (uint32_t)v27, &local_b8);
            v26 = local_b8;
            v25 = (struct s_144e05fa0_0 *)a1->f0x8_64;
        }
        v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v29 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v30 = v_fmuladd32x4(v29, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v28, 0x3f80000000000000));
        v31 = v_fadd32x4(v30, v30);
        v32 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
        if (v1 == (uint32_t)sub_144e05fa0(v25)) {
            v33 = u128(0x3f80000000000000, 0x0);
        } else {
            v34 = a1->vt->vf30(a1, v1, v32);
            a1->vt->vf33(a1, (uint32_t)v34, &local_b8);
            v33 = local_b8;
            v25 = (struct s_144e05fa0_0 *)a1->f0x8_64;
        }
        v35 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v36 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
        v37 = v_fmuladd32x4(v36, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v35, u128(0x3f800000, 0x0)));
        v38 = v_fadd32x4(v37, v37);
        if (v1 == (uint32_t)sub_144e05fa0(v25)) {
            v16 = u128(0x3f80000000000000, 0x0);
        } else {
            v39 = a1->vt->vf30(a1, v1, v36, v38);
            a1->vt->vf33(a1, (uint32_t)v39, &local_b8);
            v16 = local_b8;
        }
        v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v20 = u128(0x8000000080000000, 0x8000000080000000);
        v21 = v_fmuladd32x4(v19, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v18, 0x3f800000));
        v22 = u128(0x3f800000, 0x0);
        v23 = v_fadd32x4(v_fmuladd32x4(v38, v_shuffle32x4(v33, v33, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v35)));
        v24 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v26, v26, 3, 3, 7, 7), u128(0x8000000080000000, 0x80000000bf800000)), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v32, v28))));
    }
    v40 = v_fadd32x4(v21, v21);
    *(uint128_t *)a2 = v_fmuladd32x4(v19 ^ v20, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmuladd32x4(v18, v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_fmuladd32x4(v40, v_shuffle32x4(v16, v16, 3, 3, 7, 7), v22)));
    *(uint128_t *)(((char *)(a2)) + 16) = v23;
    *(uint128_t *)(((char *)(a2)) + 32) = v24;
    return;
}

uint64_t class_14669c640::vf20(struct s_140034e90_1 *a2)
{
    void *v1;
    uint8_t v2, v8;
    uint64_t v3, v7, v9, v13;
    uint32_t v4, v10;
    struct s_14148c190_38 *v5;
    uint128_t v6, v12;
    struct s_14148c190_43 *v11;
    uint8_t local_3bc8[32];
    uint8_t local_3ba8[16];
    uint64_t local_3b88;
    uint8_t local_3b78[15144];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), a2);
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3ba8))->ctor_2(&local_3b88, v2, 0);
    *(ptr_u *)local_3ba8 = (void *)&g_14669b000;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[8] + 0x3b30) + 8))));
    v4 = *(uint32_u *)(v3 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3ba8, 1))(local_3ba8)   << 2) + 108);
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ba8[8]));
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v6 = 0;
    } else {
        v7 = VCALL(v5, 30)(v5, v4);
        VCALL(v5, 33)(v5, (uint32_t)v7, local_3bc8);
        v6 = *(uint128_t *)&local_3bc8[16];
    }
    *(uint128_t *)(((char *)((void *)this)) + 416) = v6;
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_3ba8))->ctor_2(&local_3b88, v8, 1);
    *(ptr_u *)local_3ba8 = (void *)&g_14669b000;
    v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[8] + 0x3b30) + 8))));
    v10 = *(uint32_u *)(v9 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3ba8, 1))(local_3ba8)   << 2) + 108);
    v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3ba8[8]));
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
        v12 = 0;
    } else {
        v13 = VCALL(v11, 30)(v11, v10);
        VCALL(v11, 33)(v11, (uint32_t)v13, local_3bc8);
        v12 = *(uint128_t *)&local_3bc8[16];
    }
    *(uint128_t *)(((char *)((void *)this)) + 432) = v12;
    local_3b88 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b78);
}

void sub_14148c360(struct s_14148c360_0 *a1)
{
    struct s_14148c360_32 *v1;
    struct class_1465e2ae0 *v2;
    struct class_1465e3520 *v3;
    struct class_1465e2ae0 *v4;
    struct class_1465e3520 *v5;

    v1 = (struct s_14148c360_32 *)a1->f0x20_64;
    if (v1->f0x98_8 == 1) {
        v2 = (struct class_1465e2ae0 *)sub_1411b2910(a1, 0, 0);
        v2->f0x28_32 = v1->f0x90_32;
        v2->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v2)));
        v2->f0x2c_32 = v1->f0x94_32;
        v2->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v2)));
    }
    if (v1->f0x99_8 == 1) {
        v3 = (struct class_1465e3520 *)sub_14148c4c0(a1, 1, 0);
        v3->f0x28_32 = v1->f0x90_32;
        v3->f0x30_32 = (uint32_t)sub_1407f4f10(v3);
        v3->f0x2c_32 = v1->f0x94_32;
        v3->f0x30_32 = (uint32_t)sub_1407f4f10(v3);
    }
    if (v1->f0x98_8 == 1) {
        v4 = (struct class_1465e2ae0 *)sub_1411b2910(a1, 2, 0);
        v4->f0x28_32 = v1->f0x90_32;
        v4->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v4)));
        v4->f0x2c_32 = v1->f0x94_32;
        v4->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v4)));
    }
    if (v1->f0x99_8 == 1) {
        v5 = (struct class_1465e3520 *)sub_14148c4c0(a1, 3, 0);
        v5->f0x28_32 = v1->f0x90_32;
        v5->f0x30_32 = (uint32_t)sub_1407f4f10(v5);
        v5->f0x2c_32 = v1->f0x94_32;
        v5->f0x30_32 = (uint32_t)sub_1407f4f10(v5);
    }
    return;
}

struct class_1465e3520 *sub_14148c4c0(struct s_140b98260_0 *a1, uint32_t a2, struct s_140004b40_0 *a3)
{
    struct class_1465e3520 *v1;
    uint8_t local_30[12];

    v1 = (struct class_1465e3520 *)sub_1407f2880(1200);
    if (v1 != NULL) {
        *(ptr_u *)local_30 = a1;
        *(uint32_u *)&local_30[8] = a2;
        ((struct class_1465e3520 *)(v1))->ctor(((struct s_140014c20_0 *)(local_30)));
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_140004b40(a3);
        sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
        sub_144d9dab0(a3);
    } else {
        sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    }
    return v1;
}

struct class_1465e3520 *class_1465e3520::ctor(struct s_140014c20_0 *a2)
{
    ((struct class_1465e2030 *)((struct class_1465e2030 *)this))->ctor(a2->f0x8_32);
    sub_140553550(((char *)((void *)this)) + 96);
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0xd0_32 = 0;
    this->vt = ((struct class_1465e3520_vtbl *)((void *)&g_1465e3520));
    sub_140553550(((char *)((void *)this)) + 272);
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x180_32 = 0;
    sub_140553550(((char *)((void *)this)) + 432);
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 408) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    this->f0x220_32 = 0;
    sub_140553550(((char *)((void *)this)) + 592);
    *(uint64_u *)(((char *)((void *)this)) + 560) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 568) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 576) = 0;
    this->f0x2c0_32 = 0;
    sub_140553550(((char *)((void *)this)) + 752);
    *(uint64_u *)(((char *)((void *)this)) + 720) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 728) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    this->f0x360_32 = 0;
    sub_140553550(((char *)((void *)this)) + 912);
    *(uint64_u *)(((char *)((void *)this)) + 880) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 888) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    this->f0x400_32 = 0;
    sub_140553550(((char *)((void *)this)) + 1072);
    *(uint64_u *)(((char *)((void *)this)) + 1040) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1048) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 1056) = 0;
    this->f0x4a0_32 = 0;
    this->vt->vf18(this);
    return this;
}

void sub_14148c680(struct class_1465e35e0 *a1)
{
    a1->f0xe0_32 = 0;
    a1->f0x38_32 = 26;
    sub_14148c6a0(a1, 0); return;
}

void sub_14148c6a0(struct s_14148c6a0_0 *a1, uint8_t a2)
{
    a1->f0xe4_8 = a2;
    return;
}

void sub_14148c6b0(struct s_14148c6b0_0 *a1, struct class_1466998a0 *a2)
{
    uint64_t v1, v15;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v22, v23,
        v24, v28, v29, v30, v31, v32, v33, v35, v36, v37, v39, v42, v46;
    uint8_t v21, v34;
    float v25, v38, v43;
    void *v26, *v27, *v40, *v41, *v44, *v45;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_c8;
    uint8_t local_b8[48];

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 155) != 0), 0)) {
        v1 = VCALL(a1, 22)(a1);
        sub_14148bdc0(a2, local_b8, (uint8_t)v1);
        VCALL(a1, 23)(a1, &local_158, &local_168);
        v2 = *(uint128_t *)local_b8;
        v3 = *(uint128_t *)&local_b8[32];
        v4 = *(uint128_t *)&local_b8[16];
        v5 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
        v6 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v7 = v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v8 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
        v9 = v_shuffle32x4(v5, v6, 2, 6, 3, 7);
        VCALL(a1, 24)(a1, &local_f8, 0, v5);
        VCALL(a1, 25)(a1, &local_108, a2, 0);
        v10 = v_fsub32x4(local_f8, local_108);
        v11 = (uint32_t)v10;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
        v14 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v9, v13, v_fmul32x4(v8, v12)));
        v15 = VCALL(a1, 22)(a1, v12, v13);
        v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        if ((uint8_t)v15 == 0) {
            v17 = v_shuffle32x4(v14, v16, 4, 1, 2, 3);
        } else {
            v17 = v_shuffle32x4(v14, v16, 0, 1, 6, 3);
        }
        v18 = local_168;
        v19 = local_158;
        local_128 = v17;
        sub_1408c80d0(&local_118, &local_128);
        local_c8 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_118, v19), v18);
        sub_144913510(a1, local_e8, &local_c8);
        v20 = *(uint128_t *)local_e8;
        v21 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_e8))->ctor_2(a2, v21, 0);
        *(ptr_u *)local_e8 = (void *)&g_14669b000;
        sub_144e48af0(((struct s_14212dc80_1 *)(local_e8)), &local_138);
        v22 = local_138;
        v23 = rcpps(v22);
        v24 = v_shuffle32x4(v20, v_fmul32x4(v20, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23)), 0, 1, 6, 3);
        v25 = a1->f0xb8_f32;
        if (v25 >= 0.0f) {
            v26 = (void *)a1->f0xb0_64;
            if (v26 != NULL) {
                v25 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v26, 1))(v26));
            }
            v27 = ((char *)((void *)a1)) + 144;
            v28 = *(uint128_t *)v27;
            *(uint128_t *)v27 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 160), v28), v28);
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 144) = v24;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 160) = v24;
        a1->f0xb8_32 = 0;
        VCALL(a1, 24)(a1, &local_f8, 1);
        VCALL(a1, 25)(a1, &local_108, a2, 1);
        v29 = v_fsub32x4(local_f8, local_108);
        v30 = (uint32_t)v29;
        v31 = local_158;
        v32 = local_168;
        local_128 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v7, v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v9, v_fmul32x4(v8, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
        sub_1408c80d0(&local_118, &local_128);
        v33 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_118, v31), v32);
        v34 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_e8))->ctor_2(a2, v34, 0);
        *(ptr_u *)local_e8 = (void *)&g_14669b000;
        sub_144e48af0(((struct s_14212dc80_1 *)(local_e8)), &local_138);
        v35 = local_138;
        v36 = rcpps(v35);
        v37 = v_shuffle32x4(v33, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v33), 0, 1, 6, 3);
    } else {
        VCALL(a1, 24)(a1, &local_148, 0);
        v38 = a1->f0xb8_f32;
        v39 = local_148;
        if (__builtin_expect(!!(v38 >= 0.0f), 0)) {
            v40 = (void *)a1->f0xb0_64;
            if (v40 != NULL) {
                v38 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v40, 1))(v40));
            }
            v41 = ((char *)((void *)a1)) + 144;
            v42 = *(uint128_t *)v41;
            *(uint128_t *)v41 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 160), v42), v42);
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 144) = v39;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 160) = v39;
        a1->f0xb8_32 = 0;
        VCALL(a1, 24)(a1, &local_148, 1);
        v37 = local_148;
    }
    v43 = a1->f0xe8_f32;
    if (__builtin_expect(!!(v43 >= 0.0f), 0)) {
        v44 = (void *)a1->f0xe0_64;
        if (v44 != NULL) {
            v43 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v44, 1))(v44));
        }
        v45 = ((char *)((void *)a1)) + 192;
        v46 = *(uint128_t *)v45;
        *(uint128_t *)v45 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 208), v46), v46);
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 192) = v37;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v37;
    a1->f0xe8_32 = 0;
    return;
}
