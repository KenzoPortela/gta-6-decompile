#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143645c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_1407e69b0.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/system/system_1414a76d0.h"
#include "americas/src/sub_story/game/system/system_142105720.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/system/system_1450976b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1451e8a50.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df890.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/task/ai_1453e1710.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_1454045f0.h"
#include "americas/src/sub_story/game/control/control_14548c060.h"

void sub_143645c00(uint64_t a1, struct s_143645c00_1 *a2, uint64_t a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_143645c70(*(uint64_u *)v1, a3);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = v1 + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int8_t sub_143645c70(struct s_143645c70_0 *a1, uint64_t a2)
{
    struct s_144db7a60_0 *v1;
    struct s_143645c70_32 *v2;
    void *v3, *v15, *v40, *v47;
    float v4, v28, v29, v32, v35, v37, v54, v55, v56;
    uint32_t v5, v12, v16, v20, v23, v46, v48;
    struct s_143cac6a0_0 *v6;
    uint128_t v7, v8, v14, v18, v21, v24, v25, v26, v27, v30, v31, v33, v34, v36, v38, v39, v42, v51,
        v52, v53;
    struct s_143645c70_33 *v9;
    struct s_143645c70_34 *v10;
    struct s_143645c70_35 *v11;
    struct s_143645c70_36 *v13, *v17, *v19;
    struct s_143645c70_37 *v22;
    struct s_143645c70_38 *v41;
    struct s_143645c70_39 *v43;
    uint64_t v44, v50;
    uint8_t v45, v49;
    uint8_t local_1e8[48];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_143645c70_32 *)sub_144db7a60(v1);
    if (v2 != NULL) {
        *(uint64_u *)&local_1e8[40] = a2;
        v3 = (void *)a1->f0x8_64;
        v4 = *(float_u *)&g_14abbef4c;
        v5 = v2->f0x9c_32;
        if (*(uint8_t *)(v3 + 18) == 1) {
            if ((uint8_t)sub_144dd11b0(v5) != 0) {
                v6 = (struct s_143cac6a0_0 *)sub_144e63d10(v5);
                if (*(uint8_t *)(v3 + 17) != 1) {
                    v7 = 0;
                } else {
                    sub_1452df890(v5, &local_1a8);
                    v7 = local_1a8;
                }
                if (*(uint8_t *)(v3 + 16) != 1) {
                    v8 = 0;
                } else {
                    sub_145404590(v2->f0x9c_32, &local_1a8);
                    v8 = local_1a8;
                }
                local_168 = v7;
                local_158 = v8;
                ((uint64_t (*)(FD_ANYARGS))sub_143cac6a0)(v6, v4, &local_158, &local_168, 1, 0,   &v9);
                return (*(uint8_t *)(v3 + 16) | *(uint8_t *)(v3 + 17)) & 1;
            }
        }
        local_118 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_118, local_f8);
        v10 = (struct s_143645c70_34 *)sub_144d9f7c0(v5);
        v11 = (struct s_143645c70_35 *)sub_144ecfea0(v10);
        v12 = v11->f0x10_32;
        local_128 = *(uint128_t *)v11;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v12, 1,   &v13,   &v14);
        sub_1453e1710(&local_1a8, v14, v10->f0x1404_32, local_f8);
        v15 = v3 + 17;
        if (*(uint8_t *)v15 != 1) {
            *(uint64_u *)((void *)a1 + 64) = 0x7f8000007f800000;
            *(uint64_u *)((void *)a1 + 72) = 0x7f8000007f800000;
        } else {
            sub_143646290(v1, &local_1b8, &local_1a8, v4);
            *(uint128_t *)((void *)a1 + 64) = local_1b8;
            v16 = v2->f0x9c_32;
            v17 = (struct s_143645c70_36 *)sub_144e63d10(v16);
            if ((v17->f0xb79_8 & 8) != 0) {
                v13 = (struct s_143645c70_36 *)sub_1450021b0(v17->f0x688_64);
                v18 = local_1b8;
                if (v13 != NULL) {
                    v18 = v_fadd32x4(v18, *(uint128_u *)((void *)v17 + 2112));
                    v19 = (struct s_143645c70_36 *)sub_144dd11b0(v16);
                    if ((uint8_t)(uint64_t)v19 != 0) {
                        v13 = v19;
                    } else {
                        v20 = v11->f0x10_32;
                        local_138 = *(uint128_t *)v11;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v20, 1,   &v21);
                        v22 = (struct s_143645c70_37 *)sub_145033e90(v10);
                        v23 = v22->f0x10_32;
                        local_148 = *(uint128_t *)v22;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v23, 0,   &v24);
                        sub_144fe4920(sub_1450bb780(v13->f0x9c_32), &local_108);
                        v25 = v_shuffle32x4(v_fmul32x4(local_108, *(uint128_u *)((void *)v2 + 96)), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), 0x40490fdb, 0xc0490fdb));
                        v29 = f32_fma(v4, as_f32((uint32_t)v27), as_f32((uint32_t)v24));
                        v30 = insert128(v27, as_u32(v29), 0, 32);
                        v31 = fmodf(v28 + as_f32((uint32_t)v21), 6.2831855f);
                        v32 = as_f32((uint32_t)v31) - v28;
                        v33 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
                        v34 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v21)), v21, v33), v33);
                        v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, 0xc0490fdb));
                        v36 = fmodf(v35 + v29, 6.2831855f);
                        v37 = as_f32((uint32_t)v36) - v35;
                        *(uint128_t *)local_1e8 = 0;
                        *(uint64_u *)&local_1e8[16] = 0x3f00000000000000;
                        *(uint8_t *)&local_1e8[24] = 2;
                        v38 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
                        v39 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v29 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29 + 3.1415927f), v30, v38), v38);
                        sub_144e2d0f0(local_1e8, v34);
                        sub_1452216f0(v10, local_1e8);
                        *(uint128_t *)local_1e8 = 0;
                        *(uint64_u *)&local_1e8[16] = 0x3f00000000000000;
                        *(uint8_t *)&local_1e8[24] = 2;
                        sub_144e2d0f0(local_1e8, v39);
                        ((uint64_t (*)(FD_ANYARGS))sub_144e2c700)(v10, local_1e8,   &v13);
                    }
                }
            } else {
                v18 = local_1b8;
                v13 = v17;
            }
            *(uint128_t *)((void *)v17 + 1584) = v18;
        }
        v40 = v3 + 16;
        if (*(uint8_t *)v40 != 1) {
            *(uint64_u *)((void *)a1 + 80) = 0x7f8000007f800000;
            *(uint64_u *)((void *)a1 + 88) = 0x7f8000007f800000;
        } else {
            v41 = (struct s_143645c70_38 *)sub_14522c450(v2->f0x9c_32);
            if (v41 == NULL) {
                sub_143646580(a1, local_1e8, &local_1a8, v4);
                v42 = *(uint128_t *)local_1e8;
            } else if ((v2->f0xed_8 & 0x10) == 0) {
                sub_143646580(a1, local_1e8, &local_1a8, v4);
                v42 = *(uint128_t *)local_1e8;
            } else {
                v43 = (struct s_143645c70_39 *)v41->f0x10_64;
                if (v43 == NULL) {
                    sub_143646580(a1, local_1e8, &local_1a8, v4);
                    v42 = *(uint128_t *)local_1e8;
                } else if (v43->f0x137_8 != 1) {
                    sub_143646580(a1, local_1e8, &local_1a8, v4);
                    v42 = *(uint128_t *)local_1e8;
                } else if ((v43->f0x10_16 & 0xfffe) == 2 || (v43->f0x804_8 & 0x40) != 0) {
                    if ((v43->f0x5c4_8 & 4) != 0) {
                        v42 = 0;
                    } else {
                        sub_143646580(a1, local_1e8, &local_1a8, v4);
                        v42 = *(uint128_t *)local_1e8;
                    }
                } else {
                    sub_143646580(a1, local_1e8, &local_1a8, v4);
                    v42 = *(uint128_t *)local_1e8;
                }
            }
            *(uint128_t *)((void *)a1 + 80) = v42;
            v13 = (struct s_143645c70_36 *)sub_144e63d10(v2->f0x9c_32);
            *(uint128_t *)((void *)v13 + 1568) = v42;
            if ((int8_t)v13->f0x234_8 <= -1) {
                v44 = v13->f0x8_64 & 0xfffffffffffffff0;
                v45 = *(uint8_t *)(v44 + 48);
                v13 = (struct s_143645c70_36 *)sub_144dd12a0(v45, *(uint32_u *)(v44 + 156), local_1e8);
                if ((uint8_t)(uint64_t)v13 != 0) {
                    v46 = *(uint32_u *)local_1e8;
                    v13 = *(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v45 << 3)) + 16);
                    v47 = (void *)v13 + ((uint64_t)(v46 >> 5) << 2);
                    v48 = atomic_or32((uint64_t)v47, (uint32_t)1 << ((uint8_t)v46 & 0x1f));
                }
            }
        }
        v49 = *(uint8_t *)v15;
        v9 = (struct s_143645c70_33 *)(((uint64_t)v13 & 0xffffffffffffff00) | v49);
        if (v49 == 0) {
            if (*(uint8_t *)v40 == 0) {
                return (*(uint8_t *)(v3 + 16) | *(uint8_t *)(v3 + 17)) & 1;
            }
            if (*(uint8_t *)(v3 + 21) == 0) {
                v9 = *(ptr_u *)&local_1e8[40];
                v9->f0x4_8 = 1;
                return (*(uint8_t *)(v3 + 16) | *(uint8_t *)(v3 + 17)) & 1;
            }
        } else {
            if (*(uint8_t *)(v3 + 21) == 0) {
                v9 = *(ptr_u *)&local_1e8[40];
                v9->f0x4_8 = 1;
                return (*(uint8_t *)(v3 + 16) | *(uint8_t *)(v3 + 17)) & 1;
            }
            ((struct s_145404590_16 * (*)(FD_ANYARGS))sub_145404590)(v2->f0x9c_32, local_1e8,   &v50);
            v51 = *(uint128_t *)local_1e8;
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > 0.001f) {
                v9 = *(ptr_u *)&local_1e8[40];
                v9->f0x4_8 = 1;
                return (*(uint8_t *)(v3 + 16) | *(uint8_t *)(v3 + 17)) & 1;
            }
            v9 = (struct s_143645c70_33 *)((v50 & 0xffffffffffffff00) | *(uint8_t *)v15);
        }
        if (((uint8_t)(uint64_t)v9 & 1) == 0) {
            return (*(uint8_t *)(v3 + 16) | *(uint8_t *)(v3 + 17)) & 1;
        }
        ((struct s_1452df890_16 * (*)(FD_ANYARGS))sub_1452df890)(v2->f0x9c_32, local_1e8,   &v9);
        v54 = *(float_u *)local_1e8;
        if (f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54) > 0.001f || (v55 = *(float_u *)&local_1e8[4], f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55) > 0.001f)) {
            v9 = *(ptr_u *)&local_1e8[40];
            v9->f0x4_8 = 1;
            return (*(uint8_t *)(v3 + 16) | *(uint8_t *)(v3 + 17)) & 1;
        }
        v56 = *(float_u *)&local_1e8[8];
        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v56) ^ u128(0x8000000080000000, 0x8000000080000000))), v56) > 0.001f)) {
            return (*(uint8_t *)(v3 + 16) | *(uint8_t *)(v3 + 17)) & 1;
        }
        v9 = *(ptr_u *)&local_1e8[40];
        v9->f0x4_8 = 1;
        return (*(uint8_t *)(v3 + 16) | *(uint8_t *)(v3 + 17)) & 1;
    }
    return 0 & 1;
}

void sub_143646290(struct s_144db7a60_0 *a1, struct s_143646290_1 *a2, void *a3, float a4)
{
    struct s_143646290_32 *v1;
    uint32_t v2, v10, v30;
    struct s_143646290_33 *v3;
    float v4, v5, v6, v8, v12, v14, v16, v18, v20, v21, v25, v27, v28;
    uint128_t v7, v11, v13, v15, v17, v19, v22, v23, v24, v29;
    struct s_143646290_34 *v9;
    bool v26;
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint8_t local_c8[25];

    v1 = (struct s_143646290_32 *)sub_144db7a60(a1);
    v2 = v1->f0x9c_32;
    v3 = (struct s_143646290_33 *)sub_144d9f7c0(v2);
    v4 = *(float_u *)&g_14abbef4c;
    sub_1452df890(v2, local_e8);
    v5 = *(float_u *)&local_e8[8];
    if ((~v3->f0x170_32 & 0x80002) != 0) {
        v6 = v3->f0x1654_f32 / v4;
        v7 = v3->f0x1658_32;
        v8 = v3->f0x1404_f32;
    } else {
        v9 = (struct s_143646290_34 *)sub_144ecfea0(v3);
        v10 = v9->f0x10_32;
        local_d8 = *(uint128_t *)v9;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v10, 1,   &v11);
        v12 = f32_fma(v5, a4, as_f32((uint32_t)v11));
        v13 = insert128(v11, as_u32(v12), 0, 32);
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v15 = fmodf(v14 + v12, 6.2831855f);
        v16 = as_f32((uint32_t)v15) - v14;
        *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
        v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
        *(uint128_t *)local_c8 = 0;
        *(uint8_t *)&local_c8[24] = 2;
        sub_144e2d0f0(local_c8, v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v12), v13, v17), v17));
        sub_144e2c700(v3, local_c8);
        v8 = v3->f0x1404_f32;
        if ((int32_t)(as_u32(v8) & 0x7fffffff) <= 2139095039) {
            v3->f0x1408_f32 = v8;
        }
        v6 = 0.0f;
        v7 = 0;
    }
    v18 = v5 + v6;
    if ((uint8_t)sub_14548c060(v1) != 0) {
        v19 = u128(0x3f800000, 0x0);
    } else {
        v19 = *(uint128_t *)(a3 + 32);
    }
    v20 = as_f32((uint32_t)v7) / v4;
    v21 = v3->f0x1408_f32 - v8;
    v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21 + 3.1415927f), (uint128_t)as_u32(v21), (uint128_t)as_u32(v21 + 6.2831855f)), (uint128_t)as_u32(v21 + -6.2831855f));
    v23 = v_shuffle32x4(v22, insert128(v7, as_u32(v20), 0, 32), 0, 4, -1, -1);
    v24 = v_select32x4(v_fcmp_olt32x4(v23, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v23, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
    v26 = f32_unordered(as_f32((uint32_t)v24), v25);
    if (f32_lessgreater(as_f32((uint32_t)v24), v25) || v26) {
        v27 = 0.0f;
    } else {
        v28 = as_f32((uint32_t)v22) / a4;
        v27 = f32_min_x86(v20, f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28));
    }
    v29 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), *(uint128_u *)a3, v_fmul32x4(v19, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)));
    *(uint128_t *)a2 = v29;
    v30 = v3->f0x170_32;
    if ((v30 >> 21) & 1) {
        a2->f0x0_f32 = as_f32((uint32_t)v29) + *(float_u *)local_e8;
    }
    if ((v30 >> 22) & 1) {
        a2->f0x4_f32 = *(float_u *)&local_e8[4] + a2->f0x0_f32;
    }
    return;
}

void sub_143646580(struct s_143646580_0 *a1, void *a2, void *a3, float a4)
{
    struct s_143646580_32 *v1;
    uint32_t v2, v20, v24, v26;
    struct s_143646580_33 *v3;
    struct s_143646580_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22, v25, v27, v28, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint64_t v18, v43;
    struct s_143646580_35 *v19;
    struct s_143646580_36 *v23;
    uint8_t v29;
    void *v30;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = (struct s_143646580_32 *)sub_144db7a60(a1->f0x10_64);
    v2 = v1->f0x9c_32;
    v3 = (struct s_143646580_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_143646580_34 *)sub_144e63d10(v2);
    sub_145404590(v2, local_98);
    v5 = *(uint32_u *)local_98;
    v6 = *(uint32_u *)&local_98[4];
    v7 = *(uint128_t *)local_98;
    v8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a3));
    *(uint128_t *)a2 = v8;
    if (((v4->f0x220_32 & 0x1000) | (v4->f0x234_32 & 0x10000000)) != 0) {
        v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)(a3 + 32), v8);
        *(uint128_t *)a2 = v8;
    }
    v9 = *(uint128_t *)((void *)v4 + 1584);
    v10 = (uint128_t)as_u32(a4);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
        if ((v4->f0xb79_8 & 8) != 0) {
            if (sub_1450021b0(v4->f0x688_64) != 0) {
                v9 = v_fsub32x4(v9, *(uint128_u *)((void *)v4 + 2112));
            }
        }
        v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff), v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v15 = rsqrtps(v14);
            local_e8 = v8;
            v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
            v17 = rcpps(v16);
            local_108 = v_fmul32x4(v16, v11);
            local_f8 = v_fmul32x4(v9, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17));
            sub_14461bcb0(a2, &local_e8, &local_f8, &local_108);
        }
    }
    v18 = sub_1450976b0(v1, 0, 1);
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        if ((uint8_t)sub_14537e520(v3->f0x6e68_64) == 0) {
            v19 = (struct s_143646580_35 *)sub_144ecfea0(v3);
            v20 = v19->f0x10_32;
            local_118 = *(uint128_t *)v19;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v20, 1,   &v21);
            a1->f0x30_32 = v21;
            a1->f0x38_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    v22 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)((void *)v4 + 2096));
    if ((v4->f0xb79_8 & 8) != 0) {
        v23 = (struct s_143646580_36 *)sub_1450021b0(v4->f0x688_64);
        if (v23 != NULL) goto L_b16;
    }
    if ((*(uint8_t *)(sub_144fa1860(v1->f0x9c_32) + 3672) & 8) != 0) {
        v23 = (struct s_143646580_36 *)sub_1451e8a50(v4->f0x8_64, 0);
    } else {
        v23 = NULL;
    }
L_b16:
    v24 = v1->f0x9c_32;
    if (((uint8_t)sub_144e238f0(v24) != 0 && (v3->f0x1d14_8 != 0 || (v3->f0x1708_8 & 2) != 0)) || (v3->f0x16f_8 & 4) != 0) {
        if ((*(uint8_t *)(sub_144fa1860(v24) + 3648) & 0x20) == 0) {
            v25 = *(uint128_t *)((void *)v4 + 1696);
            v26 = v4->f0x234_32;
            if ((!((v26 >> 17) & 1) & (0.6428f > v4->f0x6a8_f32) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) != 0)) != 1) {
                if ((v26 >> 18) & 1) {
                    if ((uint8_t)sub_144fc6390(v4) == 0) {
                        *(uint128_t *)((void *)v3 + 7472) = 0;
                    } else {
                        v27 = v_shuffle32x4(v_fmul32x4(v25, v22), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v22 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), u128(0x80000000bf800000, 0x8000000080000000), v22);
                        *(uint128_t *)a2 = v22;
                        *(uint128_t *)((void *)v3 + 7472) = 0;
                    }
                } else {
                    *(uint128_t *)((void *)v3 + 7472) = 0;
                }
            } else {
                if (v23 != NULL && v23->f0x30_8 == 2) {
                    v29 = v23->f0xfa_8;
                    if ((uint32_t)((uint64_t)v29 - 9) < 6) {
                        *(uint128_t *)((void *)v3 + 7472) = 0;
                        goto L_b32;
                    }
                    if (v29 == 1) {
                        *(uint128_t *)((void *)v3 + 7472) = 0;
                        goto L_b32;
                    }
                }
                v30 = (void *)v3 + 7472;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v30)) & 7) != 0) {
                    v31 = v_shuffle32x4(0, *(uint128_u *)((void *)v4 + 1632), 4, 5, 2, 7);
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = rsqrtps(v34);
                    v36 = v_fcmp_olt32x4(0, v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
                    sub_1406e5a30((void *)v4 + 1600, &local_128);
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v_fsub32x4(local_128, *(uint128_u *)v30)), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    if (-0.2f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
                        v39 = v_shuffle32x4(v_fmul32x4(v36, v22), 0, 0, 1, 2, 7);
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v41, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v22 = v_fmuladd32x4(v_fneg32x4(v36), v41, v22);
                            *(uint128_t *)a2 = v22;
                        }
                    }
                } else {
                    sub_1406e5a30((void *)v4 + 1600, &local_a8);
                    *(uint128_t *)v30 = local_a8;
                }
            }
        }
    }
L_b32:
    sub_144e40a00(sub_1450bb780(v1->f0x9c_32), &local_128);
    v42 = v_fsub32x4(v22, local_128);
    if (*(uint8_t *)(a1->f0x8_64 + 19) == 1) {
        if (v23 != NULL && v23->f0x30_8 == 2) {
            if ((uint8_t)sub_140b29550(*(uint32_u *)(v23->f0x20_64 + 1028), v23->f0x9c_32, 0xffffffff00000000) != 0) goto L_1436469f1;
        }
        if ((uint8_t)v18 != 0) {
            if ((uint8_t)sub_145126e40(sub_144d9f7c0(v1->f0x9c_32) + 8144) == 0) goto L_1436469f1;
        }
        local_c8 = v11;
        local_d8 = v42;
        sub_142105720(&local_b8, v1, &local_d8, &local_c8, v23);
        v42 = local_b8;
        goto L_b41;
    }
L_1436469f1:
    if (((v4->f0x220_32 & 0x1000) | (v4->f0x234_32 & 0x10000000)) == 0) {
        v42 = v_shuffle32x4(v42, 0, 0, 1, 6, 3);
    }
L_b41:
    *(uint128_t *)a2 = v_fadd32x4(v42, local_128);
    v43 = sub_144e6ea40(v1->f0x9c_32);
    if (v43 != 0) {
        sub_1454045f0(v1, sub_144e6e9f0(v43), a2);
    }
    return;
}
