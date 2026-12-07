#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fd890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140133970.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/camera/camera_140603260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/audio/audio_145334cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145334d00.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"

void sub_1417fd890(struct s_1417fd890_0 *a1, struct s_1417fd890_1 *a2)
{
    uint32_t v1, v4, v11, v12, v13, v14, v15, v16, v19, v20, v23, v24, v25, v26, v33, v35, v37, v41, v42,
        v43, v44, v45;
    struct s_1417fd890_32 *v2;
    uint64_t v3;
    struct s_1417fdc50_1 *v5;
    struct s_1417fd890_33 *v6;
    float v7, v28, v30, v31, v39;
    struct s_144ec2da0_0 *v8;
    uint128_t v9, v18, v22, v29, v32, v38;
    struct s_1417fd890_34 *v10;
    void *v17, *v21;
    struct s_1417fd890_38 *v27;
    struct s_1417fd890_36 *v34;
    struct s_1417fd890_37 *v36;
    bool v40;
    uint8_t local_9c[12];
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[12];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1417fd890_32 *)sub_144eb3750(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = sub_144e238f0(v2->f0x9c_32);
        if ((uint8_t)v3 == 0) {
            *(uint64_u *)&local_9c[4] = 0;
            v4 = v1;
            v5 = NULL;
        } else {
            *(uint64_u *)&local_9c[4] = (v3 & 0xffffffffffffff00) | 1;
            v5 = (struct s_1417fdc50_1 *)sub_1450718b0(v2, 1);
            v4 = a1->f0x9c_32;
        }
    } else {
        *(uint64_u *)&local_9c[4] = 0;
        v4 = v1;
        v5 = NULL;
    }
    v6 = (struct s_1417fd890_33 *)sub_145148c90(v4);
    v7 = v6->f0x344_f32;
    *(ptr_u *)&local_84[4] = v6;
    v8 = (struct s_144ec2da0_0 *)sub_144ec2d10(v4);
    *(uint32_u *)local_84 = (uint32_t)sub_145334cd0(v8);
    *(uint32_u *)local_9c = (uint32_t)sub_1450487e0(v8);
    local_88 = (uint32_t)sub_145334d00(v8);
    local_8c = (uint32_t)sub_140603260(v8);
    ((void (*)(FD_ANYARGS))sub_1417fdc10)(a1->f0x9c_32,   &v9);
    local_90 = v9;
    sub_1417fdc50(a1, v5, local_9c, local_84, &local_88, &local_90, &local_8c);
    v10 = (struct s_1417fd890_34 *)sub_144fe37f0(a1->f0x9c_32);
    if (v10 != NULL) {
        v11 = v10->f0x30_32;
        if (v11 != 0) {
            v12 = v11 - 1;
            v13 = *(uint32_u *)(*(uint64_u *)&g_146c4c510 + 104);
            v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (void *)v10->f0x38_64;
            v18 = (uint8_t)v16 & 0x7f;
            v19 = v16 >> 7;
            for (;;) {
                v20 = v19 & v12;
                v21 = v17 + (uint64_t)v20 * 144;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = (uint16_t)v23;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(v21 + ((uint64_t)v25 << 3) + 16) != v13) goto continue_1417fda18;
                        v26 = (v20 << 4) | v25;
                        if (v26 == -1) goto break_b12;
                        v27 = *(ptr_u *)(v10->f0x28_64 + ((uint64_t)*(uint32_u *)(v17 + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20) << 3));
                        if (v27 == NULL) goto break_b12;
                        v28 = v27->f0x18_f32;
                        v29 = sub_1402cec10(a1);
                        v30 = *(float_u *)local_9c;
                        if (!(v30 * as_f32((uint32_t)v29) >= 0.0f)) goto break_b12;
                        v31 = v30 + as_f32((uint32_t)v29);
                        v32 = (uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000);
                        *(uint32_u *)local_9c = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 < as_f32((uint32_t)v32)), v32, (uint128_t)as_u32(f32_min_x86(v28, v31)));
                        goto break_b12;
                    continue_1417fda18:
                        v33 = (v24 - 1) & v24;
                        v24 = v33;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                v19 = v20 + 1;
            }
        }
    }
break_b12:
    v34 = *(ptr_u *)&local_84[4];
    v35 = v34->f0x334_32;
    v36 = (struct s_1417fd890_37 *)sub_140575280(a1->f0x9c_32);
    if (v36 == NULL) {
        v37 = 0x3f800000;
    } else {
        v37 = v36->f0x3c_32;
    }
    v38 = sub_144ec2f00(v8);
    v39 = v34->f0x31c_f32;
    v40 = f32_unordered(v39, 0.0f);
    if (f32_lessgreater(v39, 0.0f) || v40) {
        v41 = 0;
        v42 = 0;
    } else if (v34->f0x31b_8 != 0) {
        v41 = 0;
        v42 = 0;
    } else {
        v41 = *(uint32_u *)local_84;
        v42 = local_88;
    }
    v43 = local_90;
    v44 = local_8c;
    a2->f0x20_64 = 0;
    a2->f0x28_32 = 0;
    a2->f0x38_32 = 0;
    a2->f0x0_32 = v43;
    a2->f0x4_32 = v44;
    a2->f0x8_32 = v41;
    v45 = *(uint32_u *)local_9c;
    a2->f0xc_32 = v42;
    a2->f0x10_32 = v45;
    a2->f0x14_32 = v35;
    a2->f0x18_32 = v37;
    a2->f0x1c_32 = v38;
    a2->f0x2c_f32 = 1.0f - v7;
    a2->f0x30_32 = 0;
    a2->f0x3c_8 = *(uint64_u *)&local_9c[4];
    a2->f0x34_32 = v43;
    a2->f0x3d_8 = 0;
    *(uint128_t *)((void *)a2 + 64) = 0;
    return;
}

void sub_1417fdc10(uint32_t a1)
{
    struct s_1417fdc10_32 *v1;
    struct s_144ec2da0_0 *v2;

    v1 = (struct s_1417fdc10_32 *)sub_1450572a0(a1);
    if (v1 != NULL && (v1->f0x10_8 & 4) != 0) {
        v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(a1);
        if (v2 != NULL) {
            sub_145334d30(v2); return;
        }
    }
    return;
}

void sub_1417fdc50(struct class_1461f7650 *a1, struct s_1417fdc50_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v3, v7, v11, v12, v13, v14;
    void *v2, *v9, *v10;
    bool v4;
    uint128_t v5, v16;
    uint32_t v6, v8, v15;
    uint64_t local_58;
    uint64_t local_50;

    v1 = *(float_u *)a3;
    v2 = (void *)a5;
    if (__builtin_expect(!!(v1 == -9999.99f), 0)) {
        *(uint32_u *)a3 = 0;
        if (a2 == NULL) {
            v3 = *(float_u *)a4;
            v4 = f32_unordered(v3, -9999.99f);
            if (f32_lessgreater(v3, -9999.99f) || v4) {
                v5 = (uint128_t)as_u32(v3);
                goto L_b4;
            }
            v5 = 0;
            goto L_b4;
        }
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_58, a2->f0x2db8_16, a2->f0x2dba_8);
        v6 = *(uint32_u *)&g_14a9b3f50;
        *(uint32_u *)a3 = (uint32_t)sub_14501bc80(sub_14501bc50(local_58), v6);
    }
    v7 = *(float_u *)a4;
    if (__builtin_expect(!!(v7 != -9999.99f), 1)) {
        v5 = (uint128_t)as_u32(v7);
    } else {
        *(uint32_u *)a4 = 0;
        if (a2 == NULL) {
            v5 = 0;
        } else {
            sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_58, a2->f0x2dd0_16, a2->f0x2dd2_8);
            v8 = *(uint32_u *)&g_14a9b3f50;
            v5 = sub_14501bc80(sub_14501bc50(local_58), v8);
        }
    }
L_b4:
    v9 = (void *)a7;
    v10 = (void *)a6;
    *(uint32_u *)a4 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    class_1461f7650__vf144(a1, 1);
    v11 = *(float_u *)v2;
    if (__builtin_expect(!!(v11 == -9999.99f), 0)) {
        *(uint32_u *)v2 = *(uint32_u *)a3;
    }
    v12 = *(float_u *)v9;
    *(uint32_u *)v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < -5.0f), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), insert128(0x40a00000, as_u32(f32_min_x86(5.0f, v12)), 0, 32));
    v13 = *(float_u *)v10;
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < -10.0f), u128(0xc1200000c1200000, 0xc1200000c1200000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v13)), 0, 32)));
    *(float_u *)v10 = v14;
    if (__builtin_expect(!!(v14 == -9999.99f), 0)) {
        *(uint32_u *)v10 = 0;
        if (a2 != NULL) {
            sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_58, a2->f0x2d18_16, a2->f0x2d1a_8);
            v15 = *(uint32_u *)&g_14a9b3f50;
            v16 = sub_140133970(sub_14501bc50(local_58), v15);
            sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_50, a2->f0x2d1c_16, a2->f0x2d1e_8);
            *(float_u *)v10 = as_f32((uint32_t)v16) - as_f32((uint32_t)sub_140133970(sub_14501bc50(local_50), v15));
        }
    }
    return;
}
