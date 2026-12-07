#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/physics/physics_14019b370.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/camera/camera_140603230.h"
#include "americas/src/sub_story/game/camera/camera_140603260.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/physics/physics_1424e5cb0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/task/ai_14523e810.h"
#include "americas/src/sub_story/game/audio/audio_145334cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145334d00.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"
#include "americas/src/sub_story/game/scene/scene_145334d40.h"
#include "americas/src/sub_story/game/scene/scene_145335320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2faf0.h"

void sub_140602480(struct s_1406024a0_0 *a1)
{
    sub_140602590(a1);
    sub_1406024a0(a1); return;
}

void sub_1406024a0(struct s_1406024a0_0 *a1)
{
    uint32_t v1, v3;
    struct s_140602d00_0 *v2;
    struct s_1406024f0_0 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140602d00_0 *)sub_145057780(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140602d00(v2);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_1406024f0_0 *)sub_144ec2d10(v3);
    if (v4 == NULL) {
        return;
    }
    sub_1406024f0(v4); return;
}

void sub_1406024f0(struct s_1406024f0_0 *a1)
{
    float v1, v2, v3, v5, v6, v8, v9;
    uint128_t v4, v7;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = v1 * 5.0f;
    v3 = f32_fma(-v1, 5.0f, -0.0f);
    v4 = sub_145334cd0(((struct s_14006d010_1 *)(a1)));
    v5 = a1->f0x10c_f32;
    v6 = as_f32((uint32_t)v4) - v5;
    a1->f0x10c_f32 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v6 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2, v6)))) + v5;
    v7 = sub_145334d00(((struct s_14006d010_1 *)(a1)));
    v8 = a1->f0x110_f32;
    v9 = as_f32((uint32_t)v7) - v8;
    a1->f0x110_f32 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v9 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v2, v9)))) + v8;
    return;
}

void sub_140602590(struct s_140602590_0 *a1)
{
    uint128_t v1;
    uint32_t v2, v5;
    struct s_140602590_32 *v3;
    bool v4;
    struct s_140602590_33 *v6;
    uint8_t v7;
    int32_t v8, v11, v14;
    void *v9, *v15, *v18;
    uint64_t v10, v16, v17;
    int64_t v12;
    struct s_140602590_34 *v13;
    struct s_140602590_35 *v19;

    ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(sub_144ec2d10(a1->f0x9c_32),   &v1);
    v2 = a1->f0x9c_32;
    v3 = (struct s_140602590_32 *)sub_1450572a0(v2);
    v4 = v3 == NULL;
    if (v4) {
        v5 = v2;
    } else {
        v6 = (struct s_140602590_33 *)sub_144da0df0(v2);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = (v6->f0x28_8 & 4) >> 2;
        }
        v8 = v3->f0xec_32;
        if (v8 < 1) {
            v5 = v2;
        } else {
            v9 = (void *)v3->f0xf0_64;
            if (v9 == NULL) {
                v5 = v2;
            } else {
                v10 = 0;
                v11 = v8;
                v12 = 1;
                for (;;) {
                    if (v9 != NULL) {
                        if (v7 != 0 || *(uint8_t *)(((char *)(v9)) + v10 + 284) == 0) {
                            sub_145334d40(((struct s_1402c25d0_32 *)(((char *)(v9)) + v10)), a1, v1, *(uint32_u *)&g_14abbef4c, 0);
                            v11 = v3->f0xec_32;
                        }
                    }
                    if (v12 >= v11) break;
                    v9 = (void *)v3->f0xf0_64;
                    v10 = v10 + 288;
                    v12 = v12 + 1;
                }
                v5 = a1->f0x9c_32;
            }
        }
    }
    v13 = (struct s_140602590_34 *)sub_145057780(v5);
    if (v13 != NULL) {
        v14 = v13->f0x224_32;
        if (v14 >= 1) {
            v15 = (void *)v13->f0x228_64;
            if (v15 != NULL) {
                v16 = ((uint64_t)(uint32_t)v14 << 5) - 32;
                v17 = 0;
                for (;;) {
                    v18 = ((char *)(v15)) + v17;
                    v19 = (struct s_140602590_35 *)sub_140602730(a1->f0x9c_32, *(uint32_u *)(((char *)(v18)) + 16));
                    if (v19 != NULL) {
                        *(uint32_u *)(((char *)(v18)) + 20) = (uint32_t)sub_14519bf00(v19->f0x34_32, v19->f0x70_32);
                    }
                    if (v16 == v17) break;
                    v17 = v17 + 32;
                }
            }
        }
    }
    if (!v4) {
        if ((v3->f0x10_8 & 4) != 0) {
            if ((uint8_t)sub_140602780(a1) != 0) {
                sub_145883d30(v3, 1); return;
            }
        }
    }
    return;
}

void *sub_140602730(uint32_t a1, uint32_t a2)
{
    struct s_140602730_32 *v1;
    uint64_t v2;
    int32_t v3;
    void *v4;

    v1 = (struct s_140602730_32 *)sub_1450572a0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xec_32;
        v4 = (void *)v1->f0xf0_64;
        v2 = ((uint64_t)(sub_14019b370((uint32_t)v3, v4, a2)));
        if (v2 == 0) {
            v2 = v3 > 0 ? (uint64_t)v4 : 0;
        }
    }
    return (void *)v2;
}

int32_t sub_140602780(struct s_140602780_0 *a1)
{
    uint32_t v1, v4;
    struct s_140602780_32 *v2;
    int32_t v3;
    uint64_t v5, v6, v7;
    float v8;
    bool v9;

    v1 = a1->f0x9c_32;
    if (sub_144db7b80(v1) == 0) {
        return 0;
    }
    v2 = (struct s_140602780_32 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xec_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v3 < 1) {
        return v4;
    }
    v5 = ((uint64_t)(uint32_t)v3 << 5) + ((uint64_t)(uint32_t)v3 << 8);
    v6 = 0;
    do {
        v7 = v2->f0xf0_64;
        if (v7 == 0) goto continue_b10;
        v8 = as_f32((uint32_t)sub_140767f60(a1->f0x9c_32, ((struct s_140767f60_1 *)(v7 + v6))));
        v9 = f32_unordered(v8, 0.0f);
        if (f32_lessgreater(v8, 0.0f) || v9) {
            return 0;
        }
    continue_b10:
        v6 = v6 + 288;
    } while (v5 != v6);
    return v4;
}

__regs_t sub_140602820(struct s_140602820_0 *a1, float a2)
{
    struct s_140602820_34 *rax;
    v256_t v1;
    uint128_t v2, v3, v4, v5, v12, v13, v14;
    float v6, v7, v11, v15, v16;
    struct s_140602820_32 *v8;
    void *v9;
    uint32_t v10;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    if (0.015999999f >= a2) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_c8);
        v1 = *(v256_t *)&g_146172f60;
        *(uint32_u *)&local_b8[32] = 0x3f800000;
        *(uint128_t *)&local_b8[48] = 0;
        *(v256_u *)local_b8 = v1;
        local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_f8, local_e8);
        sub_144e8f840(&local_d8, local_e8, 7, ((struct s_142371a90_2 *)(local_b8)));
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v3 = local_d8;
        v4 = v_shuffle32x4(v_fmul32x4(v2, local_c8), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6);
        v8 = (struct s_140602820_32 *)sub_144fe37f0(a1->f0x9c_32);
        v9 = (void *)v8->f0x38_64;
        v10 = (uint32_t)sub_14519e820(v8->f0x30_32, v9, *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104));
        rax = ((struct s_14004af20_38 *)(*(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20) << 3))));
        v11 = rax->f0xa8_f32;
        if (!(v7 > v11 * 0.0f)) {
            v12 = 0;
        } else {
            v13 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = f32_fma(f32_fma(f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15), 0.033333335f, v7 / v11), 1.5384616f, -0.53846157f);
            v12 = ~insert128(0x3fc4ec4f, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16) * 0.015f), 0, 32);
        }
    } else {
        v12 = 0;
    }
    return __regs(  (uint64_t)rax,   v12);
}

void sub_140602a10(struct s_140602a10_0 *a1, uint32_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v24, v26, v27, v28, v29, v30;
    struct s_140602a10_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v31;
    void *v10, *v14, *v20;
    uint128_t v11, v15, v23, v25;
    struct s_140602a10_36 *v21, *v22;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = (struct s_140602a10_33 *)sub_144fe37f0(a2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v3->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_140602af6;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = *(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                if (v20 == NULL) {
                    return;
                }
                if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_1492e32b8);
                    if (*(uint32_u *)&g_1492e32b8 == -1) {
                        ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                        atexit(sub_1424e5cb0);
                        sub_1455db934(&g_1492e32b8);
                    }
                }
                v21 = (struct s_140602a10_36 *)a1->f0x10_64;
                v22 = v21 != NULL ? v21 : (struct s_140602a10_36 *)&g_1492e3158;
                if (a3 > as_f32((uint32_t)a4)) {
                    v23 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)(0.05f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) << 2) + 308);
                } else {
                    v23 = 0x3f800000;
                }
                v24 = v22->f0x18_f32;
                if (a1->f0x94_8 != 0) {
                    v23 = 0x3fc00000;
                }
                v25 = sub_14519d240(a1, a1->f0x34_32);
                v26 = a1->f0x70_f32;
                v27 = f32_max_x86(v26 * as_f32((uint32_t)a4), a1->f0x74_f32);
                v28 = a3 * v26;
                a1->f0x30_f32 = v1;
                v29 = v27 - v28;
                v30 = as_f32(as_u32(v29) ^ 0x80000000);
                sub_145335320(a1, insert128(v23, as_u32((f32_max_x86(f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v29 < v30), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v29 == v30) & 0x3f800000)), f32_min_x86(as_f32((uint32_t)v23) * v2 * as_f32((uint32_t)v25) / v24, f32_max_x86(v30, v29)), v28), 0.0f) - v28) / v26), 0, 32), a4, v2, 0);
                return;
            continue_140602af6:
                v31 = (v17 - 1) & v17;
                v17 = v31;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

void sub_140602d00(struct s_140602d00_0 *a1)
{
    uint64_t v1, v25, v48;
    void *v2, *v6, *v37, *v41;
    uint32_t v3, v5, v28, v30, v32, v33, v34, v35, v36, v39, v40, v43, v44, v45, v46, v47;
    struct s_140603290_0 *v4;
    uint8_t v7, v8, v49;
    struct s_140602d00_36 *v9;
    struct s_140602d00_37 *v10;
    struct s_144ec2da0_0 *v11;
    uint128_t v12, v13, v14, v16, v19, v21, v23, v24, v27, v38, v42, v50, v52, v53, v54, v58, v60, v61,
        v64, v66, v68, v69, v70, v71, v72;
    float v15, v17, v18, v20, v22, v26, v51, v55, v56, v57, v59, v62, v63, v65, v67, v73;
    struct s_140602d00_32 *v29;
    struct s_140602d00_34 *v31;
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140603290_0 *)sub_1450572a0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        if ((uint8_t)sub_140603290(v4, 0) != 0) {
            return;
        }
        v5 = *(uint32_u *)v2;
    }
    v6 = (void *)sub_144eb3780(v5);
    if (v6 == NULL) {
        v7 = 0;
        v8 = 0;
    } else if ((uint8_t)sub_140603230(v6) != 0) {
        v9 = (struct s_140602d00_36 *)sub_144fe39f0(v5);
        v7 = 1;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = (struct s_140602d00_37 *)sub_1451a56d0(((struct class_146628a10 *)(v9->f0x78_64)));
            if (v10 == NULL) {
                v8 = 0;
            } else {
                v8 = (v10->f0xd0_32 & 0x7ff) == 551;
            }
        }
    } else {
        v7 = 0;
        v8 = 0;
    }
    v11 = (struct s_144ec2da0_0 *)sub_144ec2d10(v5);
    v12 = sub_1450487e0(v11);
    v13 = sub_145334d00(v11);
    v14 = sub_145334cd0(v11);
    if (a1->f0x31a_8 != 0 || a1->f0x31b_8 == 1) {
        v14 = 0;
        v13 = 0;
    }
    v15 = *(float_u *)&g_14abbef4c;
    if (v8 != 0) {
        v16 = 0x40a00000;
    } else {
        v16 = 0x3f800000;
    }
    v17 = as_f32((uint32_t)v16) * v15;
    v18 = f32_fma(-v15, as_f32((uint32_t)v16), -0.0f);
    v19 = insert128(v16, as_u32(v18), 0, 32);
    v20 = a1->f0x32c_f32;
    v21 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0);
    v22 = as_f32((uint32_t)v13) - v20;
    a1->f0x32c_f32 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v22 < v18), 0, 32), v21, insert128(v16, as_u32(f32_min_x86(v17, v22)), 0, 32))) + v20;
    v23 = a1->f0x324_64;
    v24 = v_fsub32x4(v_shuffle32x4(v12, v14, 0, 4, 2, 3), v23);
    a1->f0x324_64 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v24, v21), v21, v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v24)), v23);
    sub_144ec2da0(v11, ((struct s_140005030_32 *)(local_d0)), 0x7b94a32b00000000);
    v25 = sub_1450487d0(*(uint32_u *)local_d0, *(uint32_u *)&local_d0[4]);
    v26 = a1->f0x334_f32;
    if ((uint32_t)v25 != 30) {
        if ((uint32_t)v25 == 31) {
            v27 = 0;
        } else {
            v27 = 0x3f800000;
        }
    } else {
        v28 = *(uint32_u *)v2;
        v29 = (struct s_140602d00_32 *)sub_144fe37f0(v28);
        v30 = v29->f0x30_32;
        if (v30 == 0) {
            v31 = NULL;
        } else {
            v32 = v30 - 1;
            v33 = *(uint32_u *)(*(uint64_u *)&g_146c4d738 + 104);
            v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
            v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
            v36 = (v35 >> 16) ^ v35;
            v37 = (void *)v29->f0x38_64;
            v38 = (uint8_t)v36 & 0x7f;
            v39 = v36 >> 7;
            for (;;) {
                v40 = v39 & v32;
                v41 = ((char *)(v37)) + (uint64_t)v40 * 144;
                v42 = *(uint128_t *)v41;
                v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v43 != 0) {
                    v44 = (uint16_t)v43;
                    do {
                        v45 = ctz32(v44);
                        if (*(uint32_u *)(((char *)(v41)) + ((uint64_t)v45 << 3) + 16) != v33) goto continue_140602f3d;
                        v46 = (v40 << 4) | v45;
                        if (v46 == -1) {
                            v31 = NULL;
                            goto break_b23;
                        }
                        v31 = ((struct s_140247060_32 *)(*(ptr_u *)(v29->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v37)) + (uint64_t)(v46 >> 4) * 144 + ((uint64_t)(v45 & 0xf) << 3) + 20) << 3))));
                        goto break_b23;
                    continue_140602f3d:
                        v47 = (v44 - 1) & v44;
                        v44 = v47;
                    } while (v44 != 0);
                }
                if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
                    v31 = NULL;
                    break;
                }
                v39 = v40 + 1;
            }
        }
    break_b23:
        if (sub_144eb3750(v28) != 0) {
            v27 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v26) & 0x3f800000;
            v48 = sub_144fe33d0(v28);
            if (v31 != NULL && (uint8_t)v48 != 0) {
                v49 = *(uint8_t *)(v1 + 48);
                if ((uint8_t)sub_144dd12a0(v49, v28, local_d0) == 0) {
                    v50 = 0;
                } else {
                    v50 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v49 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_d0 << 4));
                }
                local_c8 = 0;
                sub_14523e810(((struct s_14523e810_0 *)(((char *)((void *)a1)) + 320)), &local_b8, ((void *)(v1 + 64)), 0, ((uint64_t)(&local_c8)));
                v51 = v31->f0x8_f32;
                v52 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v50, local_b8), *(uint128_u *)(v1 + 80)), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                if (v51 != 0.0f && v51 >= as_f32((uint32_t)v54)) {
                    v27 = 0x3f800000;
                } else {
                    v55 = v31->f0xc_f32;
                    v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v55 == 0.0f), v27, (uint128_t)(uint32_t)-(int32_t)!(v55 <= as_f32((uint32_t)v54)) & v27);
                }
            }
        } else {
            v27 = 0;
        }
    }
    v56 = *(float_u *)&g_14abbef4c;
    v57 = as_f32((uint32_t)v27) - v26;
    v58 = (uint128_t)as_u32(v56) ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x334_f32 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v57 < as_f32((uint32_t)v58)), 0, 32), v58, (uint128_t)as_u32(f32_min_x86(v56, v57)))) + v26;
    if (v7 != 0) {
        if (v8 == 0) {
            v59 = v17 * 0.5f;
            v60 = (uint128_t)as_u32(f32_fma(-v17, 0.5f, -0.0f));
            ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v11,   &v61);
            v62 = a1->f0x330_f32;
            v63 = v62 + as_f32((uint32_t)v61);
            v64 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v59 < v63), 0, 32), v60, insert128(v16, as_u32(f32_min_x86(v59, as_f32(as_u32(v63) ^ 0x80000000))), 0, 32));
            v65 = as_f32((uint32_t)v64) + v62;
            a1->f0x330_32 = ~insert128(v64, (uint32_t)-(int32_t)(v65 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v65)), 0, 32);
            return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v11,   &v66);
        v62 = a1->f0x330_f32;
        v67 = v62 + as_f32((uint32_t)v66);
        v68 = insert128(v16, as_u32(f32_min_x86(v17, as_f32(as_u32(v67) ^ 0x80000000))), 0, 32);
        v69 = insert128(v16, (uint32_t)-(int32_t)(v17 < v67), 0, 32);
    } else {
        v70 = sub_140603260(v11);
        ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v11,   &v71);
        v62 = a1->f0x330_f32;
        v72 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
        v73 = f32_max_x86(as_f32((uint32_t)v72), as_f32((uint32_t)v70)) - v62;
        v68 = insert128(v16, as_u32(f32_min_x86(v17, v73)), 0, 32);
        v69 = insert128(v72, (uint32_t)-(int32_t)(v73 < v18), 0, 32);
    }
    v64 = v_select32x4(v69, v19, v68);
    v65 = as_f32((uint32_t)v64) + v62;
    a1->f0x330_32 = ~insert128(v64, (uint32_t)-(int32_t)(v65 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v65)), 0, 32);
    return;
}
