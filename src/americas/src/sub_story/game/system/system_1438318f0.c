#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438318f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/audio/audio_142b86770.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1438318f0(struct s_1438318f0_0 *a1, struct s_1438318f0_1 *a2)
{
    uint32_t v1, v2;
    struct s_145415650_0 *v3;
    struct s_1438318f0_32 *v4;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_14525ef70(v1) == 0) {
        v2 = v1;
    } else {
        if (a1->f0x1558_f32 > 0.0f) {
            v3 = (struct s_145415650_0 *)sub_144ec2d10(v1);
            sub_145415650(v3, a1->f0x1554_32, 0);
            a1->f0x1558_f32 = a1->f0x1558_f32 - *(float_u *)&g_14abbef4c;
        }
        sub_1438319b0(a1, a2);
        sub_143831ab0(a1, a2);
        v2 = a2->f0x9c_32;
    }
    v4 = (struct s_1438318f0_32 *)sub_144dd1230(v2);
    if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
        sub_143831bb0(a1, a2);
    }
    sub_143831ec0(a1->f0xb0_32, a1->f0xb8_32, a2); return;
}

void sub_1438319b0(struct s_1438319b0_0 *a1, struct s_1438319b0_1 *a2)
{
    float v1, v9, v10, v11, v12;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint128_t local_58;

    v1 = a1->f0x64_f32;
    v2 = a2->f0x9c_32;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v2, a2->f0xfa_8,   &v3);
    v4 = *(uint128_t *)((void *)a2 + 80);
    sub_144e40a00(sub_1450bb780(v2), &local_58);
    v5 = v_shuffle32x4(v_fmul32x4(v4, local_58), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = exp2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000));
    v9 = a1->f0x230_f32;
    v10 = *(float_u *)&g_14abbef4c;
    v11 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v7)), 0, 32), v8, u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v3) * v1, -v9);
    v12 = v10 * -2.0f;
    a1->f0x230_f32 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v11 < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v10 + v10, v11)))) + v9;
    return;
}

void sub_143831ab0(struct s_143831ab0_0 *a1, struct s_143831ab0_1 *a2)
{
    float v1, v9, v10, v11, v12;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint128_t local_58;

    v1 = a1->f0x44_f32;
    v2 = a2->f0x9c_32;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v2, a2->f0xfa_8,   &v3);
    v4 = *(uint128_t *)((void *)a2 + 80);
    sub_144e40a00(sub_1450bb780(v2), &local_58);
    v5 = v_shuffle32x4(v_fmul32x4(v4, local_58), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = exp2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000));
    v9 = a1->f0x234_f32;
    v10 = *(float_u *)&g_14abbef4c;
    v11 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v7)), 0, 32), v8, u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v3) * v1, -v9);
    v12 = v10 * -2.0f;
    a1->f0x234_f32 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v11 < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v10 + v10, v11)))) + v9;
    return;
}

void sub_143831bb0(struct s_143831bb0_0 *a1, struct s_143831bb0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21, v33;
    struct s_143831bb0_33 *v2;
    void *v9, *v13;
    uint128_t v10, v14, v27;
    struct s_143831bb0_35 *v19;
    struct s_143831bb0_36 *v20;
    struct s_143831bb0_37 *v22;
    struct s_143831bb0_38 *v23;
    struct s_143831bb0_41 *v24;
    uint64_t v25;
    float v26, v28, v30, v31;
    struct s_143831bb0_42 *v29;
    bool v32;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143831bb0_33 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c4e598 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_143831c64;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return;
                }
                v20 = (struct s_143831bb0_36 *)sub_144f1bf10(v1);
                if (v20 == NULL || v20->f0x24_32 == 0) {
                    v21 = v1;
                } else {
                    v22 = (struct s_143831bb0_37 *)v20->f0x30_64;
                    v23 = (struct s_143831bb0_38 *)sub_144dd1230(v1);
                    if (v23 == NULL) {
                        v21 = v1;
                    } else if ((((uint8_t)((v22->f0x58_32 >> 18) & 1) | *(uint8_t *)(v22->f0x8_64 + 24)) & 1) == 0) {
                        v21 = v1;
                    } else if (!(v23->f0x44_f32 > a1->f0x1550_f32)) {
                        v21 = v1;
                    } else {
                        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(&g_14ab767a8, 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        sub_142b86770(a2, 64, 0, &g_14ab767a0);
                        v21 = a2->f0x9c_32;
                    }
                }
                v24 = (struct s_143831bb0_41 *)sub_144e98ba0(v21);
                if ((uint8_t)sub_144dd0a60(v21) != 0) {
                    if ((a1->f0x1568_8 & 1) != 0) {
                        if ((a1->f0x108_8 & 1) != 0) {
                            sub_14193a2e0((void *)a1 + 192, 0, 0);
                            v21 = a2->f0x9c_32;
                        }
                        v25 = sub_144dd0a10(v21);
                        if (v25 == 0) {
                            return;
                        }
                        sub_1402cbb80(v25 + 5520, a2, *(uint32_u *)&g_14abbef4c); return;
                    }
                }
                if (v24 == NULL) {
                    return;
                }
                v26 = v24->f0x4c_f32;
                if ((uint8_t)sub_14505a9f0(v21) == 0) {
                    v27 = 0x3f800000;
                    v28 = f32_fma(as_f32((uint32_t)v27) - v26, *(float_u *)&g_14abbef4c, v26);
                    v24->f0x4c_32 = ~insert128(v27, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32);
                    return;
                }
                v29 = (struct s_143831bb0_42 *)sub_144dd1230(v21);
                if (v29 == NULL) {
                    v30 = a1->f0x84_f32;
                } else {
                    v31 = v29->f0x44_f32;
                    v32 = f32_unordered(v31, 1.0f);
                    v30 = a1->f0x84_f32;
                    if (!f32_lessgreater(v31, 1.0f) && !v32) {
                        v27 = (uint128_t)as_u32(f32_fma(v30, v19->f0x34_f32, v19->f0x38_f32));
                        v28 = f32_fma(as_f32((uint32_t)v27) - v26, *(float_u *)&g_14abbef4c, v26);
                        v24->f0x4c_32 = ~insert128(v27, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32);
                        return;
                    }
                }
                if (0.0f > v30 || 0.0f > a1->f0x44_f32) {
                    v27 = (uint128_t)as_u32(f32_fma(v30, v19->f0x34_f32, v19->f0x38_f32));
                } else {
                    v27 = 0x3f800000;
                }
                v28 = f32_fma(as_f32((uint32_t)v27) - v26, *(float_u *)&g_14abbef4c, v26);
                v24->f0x4c_32 = ~insert128(v27, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32);
                return;
            continue_143831c64:
                v33 = (v16 - 1) & v16;
                v16 = v33;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_143831ec0(float a1, uint32_t a2, struct s_143831ec0_2 *a3)
{
    float v1, v3;
    struct s_144ec2da0_0 *v2;

    if (a2 == 0) {
        v1 = 1.0f - a1;
    } else {
        if (a2 == 6) {
            return;
        }
        if (a2 != 4) {
            v1 = 1.0f;
        } else {
            v1 = 1.0f - a1;
        }
    }
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(a3->f0x9c_32);
    v3 = v1 * v1 * as_f32((uint32_t)sub_144ec2d60(v2));
    sub_145415650(v2, v3, 0); return;
}
