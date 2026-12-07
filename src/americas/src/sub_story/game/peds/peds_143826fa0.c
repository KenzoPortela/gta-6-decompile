#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143826fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_140133970.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/animation/animation_140a57af0.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/frontend/frontend_143827820.h"
#include "americas/src/sub_story/game/scene/scene_1438e5d50.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_14524fbf0.h"
#include "americas/src/sub_story/game/audio/audio_145334cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145334d00.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"

void sub_143826fa0(struct class_1465121d0 *a1, float a2, float a3)
{
    uint32_t v1, v4, v9, v16, v18, v19, v20, v24;
    struct s_144ec2da0_0 *v2;
    struct s_143826fa0_32 *v3;
    int32_t v5, v6;
    uint128_t v7, v15, v17;
    bool v8;
    struct s_143826fa0_33 *v10;
    struct s_143826fa0_34 *v11;
    struct s_143826fa0_35 *v12;
    struct s_1438272e0_0 *v13;
    uint64_t v14, v23;
    struct s_143826fa0_36 *v21;
    struct s_143826fa0_37 *v22;
    uint8_t v25;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint8_t local_f8[80];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (struct s_143826fa0_32 *)sub_14515d910(v1);
    if (v3 == NULL) {
        v4 = v1;
        v5 = 0;
        v6 = 1;
    } else {
        v5 = (uint32_t)sub_14519bff0(v3, 0);
        v4 = a1->f0x9c_32;
        v6 = f32_to_i32_trunc((float)(int32_t)v3->f0x94_32 * 0.5f) + 1;
    }
    sub_144e40a00(sub_1450bb780(v4), &local_108);
    if (v5 >= v6) {
        ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v2,   &v7);
        v8 = f32_unordered(as_f32((uint32_t)v7), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f) && !v8) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(local_108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000))) & 7) == 0) {
                return;
            }
        }
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_143826fa0_33 *)sub_1450572a0(v9);
    if (v10 == NULL) {
        return;
    }
    if ((v10->f0x10_8 & 4) == 0) {
        return;
    }
    v11 = (struct s_143826fa0_34 *)sub_145057780(v9);
    if (v11 == NULL) {
        return;
    }
    if (0.0f >= a2) {
        return;
    }
    if (v11->f0x310_64 == 0) {
        return;
    }
    v12 = (struct s_143826fa0_35 *)sub_144eb3750(v9);
    if (v12 == NULL) {
        local_128 = 0;
        v13 = NULL;
    } else {
        v14 = sub_144e238f0(v12->f0x9c_32);
        if ((uint8_t)v14 == 0) {
            local_128 = 0;
            v13 = NULL;
        } else {
            local_128 = (v14 & 0xffffffffffffff00) | 1;
            v13 = (struct s_1438272e0_0 *)sub_1450718b0(v12, 1);
        }
    }
    local_10c = (uint32_t)sub_1450487e0(v2);
    local_110 = (uint32_t)sub_145334cd0(v2);
    local_114 = (uint32_t)sub_145334d00(v2) ^ 0x80000000;
    ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v2,   &v15);
    local_118 = v15;
    sub_1438272e0(v13, &local_10c, &local_110, &local_114, &local_118);
    v16 = local_118;
    v17 = sub_143827610(a1, v16);
    v18 = local_114;
    v19 = local_10c;
    v20 = local_110;
    local_11c = 0;
    local_120 = 0;
    sub_143827680(a1, &local_11c, &local_120);
    v21 = (struct s_143826fa0_36 *)sub_144db7a10(a1->f0x9c_32);
    v22 = (struct s_143826fa0_37 *)v11->f0x310_64;
    v22->f0x58_32 = v21->f0x448_32;
    v22->f0x3c_32 = (uint32_t)sub_1438277d0(v16);
    v23 = sub_1438277f0(a1);
    v24 = local_11c;
    v25 = local_128;
    *(uint32_u *)local_f8 = v16;
    *(uint32_u *)&local_f8[4] = 0;
    *(uint32_u *)&local_f8[8] = v20;
    *(uint32_u *)&local_f8[12] = v18;
    *(uint32_u *)&local_f8[16] = v19;
    *(uint128_u *)&local_f8[20] = 0;
    *(uint32_u *)&local_f8[36] = v24;
    *(uint32_u *)&local_f8[40] = 0;
    *(float_u *)&local_f8[44] = a3;
    *(uint64_u *)&local_f8[48] = 0;
    *(uint32_u *)&local_f8[56] = 0;
    *(uint8_t *)&local_f8[60] = v25;
    *(uint8_t *)&local_f8[61] = 0;
    *(uint128_t *)&local_f8[64] = 0;
    sub_1438e6e40(v11->f0x310_64, a1, local_f8, v17, (uint8_t)v23, local_120);
    return;
}

void sub_1438272e0(struct s_1438272e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    float v1, v3, v6, v9, v12, v20, v21;
    bool v2, v4, v7, v11, v13, v22;
    uint32_t v5, v8, v14, v23;
    void *v10;
    uint128_t v15, v24;
    uint16_t v16;
    uint8_t v17, v19;
    uint64_t v18;
    uint64_t local_58;
    uint64_t local_50;

    v1 = *(float_u *)a3;
    v2 = f32_unordered(v1, -9999.99f);
    if (!f32_lessgreater(v1, -9999.99f) && !v2) {
        *(uint32_u *)a3 = 0;
        if (a1 == NULL) {
            v3 = *(float_u *)a4;
            v4 = f32_unordered(v3, -9999.99f);
            if (f32_lessgreater(v3, -9999.99f) || v4) goto L_b11;
            *(uint32_u *)a4 = 0;
            goto L_b11;
        }
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_58, a1->f0x2dd0_16, a1->f0x2dd2_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        *(uint32_u *)a3 = (uint32_t)sub_14501bc80(sub_14501bc50(local_58), v5);
    }
    v6 = *(float_u *)a4;
    v7 = f32_unordered(v6, -9999.99f);
    if (!f32_lessgreater(v6, -9999.99f) && !v7) {
        *(uint32_u *)a4 = 0;
        if (a1 != NULL) {
            sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_58, a1->f0x2db8_16, a1->f0x2dba_8);
            v8 = *(uint32_u *)&g_14a9b3f50;
            *(uint32_u *)a4 = (uint32_t)sub_14501bc80(sub_14501bc50(local_58), v8);
        }
    }
L_b11:
    v9 = *(float_u *)a2;
    v10 = (void *)a5;
    v11 = f32_unordered(v9, -9999.99f);
    if (!f32_lessgreater(v9, -9999.99f) && !v11) {
        *(uint32_u *)a2 = 0;
        if (a1 == NULL) {
            v12 = *(float_u *)v10;
            v13 = f32_unordered(v12, -9999.99f);
            if (f32_lessgreater(v12, -9999.99f) || v13) {
                return;
            }
            *(uint32_u *)v10 = 0;
            return;
        }
        sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_58, a1->f0x2cd0_16, a1->f0x2cd2_8);
        v14 = *(uint32_u *)&g_14a9b3f50;
        v15 = sub_14501bc80(sub_14501bc50(local_58), v14);
        v16 = a1->f0x2cd0_16;
        v17 = a1->f0x2cd2_8;
        v18 = a1->f0x308_64;
        v19 = a1->f0x2a45_8;
        if (!(0.0f > as_f32((uint32_t)v15))) {
            sub_14501bda0(v18, v19, &local_50, v16, v17);
            v20 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_50), v14));
        } else {
            sub_14501bda0(v18, v19, &local_50, v16, v17);
            v20 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_50), v14) ^ 0x80000000);
        }
        if (v20 > 0.008f) {
            sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_58, a1->f0x2cd0_16, a1->f0x2cd2_8);
            *(uint32_u *)a2 = (uint32_t)sub_14501bc80(sub_14501bc50(local_58), v14);
        }
    }
    v21 = *(float_u *)v10;
    v22 = f32_unordered(v21, -9999.99f);
    if (f32_lessgreater(v21, -9999.99f) || v22) {
        return;
    }
    *(uint32_u *)v10 = 0;
    if (a1 == NULL) {
        return;
    }
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_58, a1->f0x2d18_16, a1->f0x2d1a_8);
    v23 = *(uint32_u *)&g_14a9b3f50;
    v24 = sub_140133970(sub_14501bc50(local_58), v23);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_50, a1->f0x2d1c_16, a1->f0x2d1e_8);
    *(float_u *)v10 = as_f32((uint32_t)v24) - as_f32((uint32_t)sub_140133970(sub_14501bc50(local_50), v23));
    return;
}

uint128_t sub_143827610(struct class_1465121d0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;

    v1 = f32_fma(as_f32((uint32_t)a2), -0.7f, 1.0f);
    v2 = insert128(0xbf333333, as_u32(v1), 0, 32);
    if ((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)a1, 1) == 0) {
        v2 = insert128(0xbf333333, as_u32(v1 * 0.5f), 0, 32);
    }
    return v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)a2), 0.5f, 1.5f)), 0, 32), v2);
}

void sub_143827680(struct class_1465121d0 *a1, void *a2, void *a3)
{
    float v1, v2;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v23;
    struct s_143827680_32 *v4;
    void *v11, *v15;
    uint128_t v12, v16, v22;
    struct s_143827680_33 *v21;

    if ((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)a1, 1) == 0) {
        return;
    }
    if ((uint8_t)sub_143827820(a1, 1) == 0) {
        if ((uint8_t)sub_143827820(a1, 0) != 0) {
            v1 = 1.5f;
            *(float_u *)a2 = v1 + *(float_u *)a2;
        }
    } else {
        v2 = -1.5f;
        *(float_u *)a2 = v2 + *(float_u *)a2;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_143827680_32 *)sub_144fe37f0(v3);
    v5 = v4->f0x30_32;
    if (v5 == 0) {
        return;
    }
    v6 = v5 - 1;
    v7 = *(uint32_u *)(*(uint64_u *)&g_146c4e310 + 104);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (void *)v4->f0x38_64;
    v12 = (uint8_t)v10 & 0x7f;
    v13 = v10 >> 7;
    for (;;) {
        v14 = v13 & v6;
        v15 = v11 + (uint64_t)v14 * 144;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = (uint16_t)v17;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_14382776b;
                v20 = (v14 << 4) | v19;
                if (v20 == -1) {
                    return;
                }
                v21 = *(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                if (v21 == NULL) {
                    return;
                }
                ((void (*)(FD_ANYARGS))sub_14524fbf0)(v3,   &v22);
                *(float_u *)a3 = as_f32((uint32_t)v22) * v21->f0x90_f32;
                return;
            continue_14382776b:
                v23 = (v18 - 1) & v18;
                v18 = v23;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    return;
}

float sub_1438277d0(float a1)
{
    return f32_max_x86(-0.3f, a1 * 0.2f) + 0.3f;
}

int8_t sub_1438277f0(struct class_1465121d0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (!(a1->f0x68_f32 > 0.0f)) {
        v1 = 0;
    } else {
        v2 = sub_140a57af0(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
