#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7e890.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/audio/audio_140086c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/control/control_1409f22f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbc30.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/scene/scene_145269d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/scene/scene_145459070.h"

void sub_140a7e890(struct s_14032b6a0_0 *a1, struct s_140a7e900_0 *a2)
{
    sub_140a7e8a0(a2, __noarg, a1); return;
}

void sub_140a7e8a0(struct s_140a7e900_0 *a1, uint64_t a2, struct s_14032b6a0_0 *a3)
{
    sub_140a80100(a1, a3);
    sub_140a7e900(a1, a3);
    sub_140a7efa0(a1, a3);
    sub_140a7f3a0(a1, a3);
    sub_140a7ecd0(a1, a3);
    sub_140a7eb50(a1, a3);
    sub_140a7ea10(a1, a3); return;
}

void sub_140a7e900(struct s_140a7e900_0 *a1, struct s_140a7e9c0_0 *a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;
    uint32_t local_4c;

    local_4c = 0;
    v1 = ((uint64_t)(sub_140a7e9c0(a2, &local_4c)));
    if (v1 == 0) {
        return;
    }
    do {
        v2 = 0;
        for (;;) {
            if ((int32_t)(int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a1->f0x3b30_64 + 16)))) - 1 <= (int32_t)v2) break;
            v3 = (void *)(v1 + (v2 << 3));
            v4 = ((char *)(v3)) + 56;
            v5 = ((char *)(v3)) + 60;
            *(float_u *)v4 = f32_fma(-0.5f + *(float_u *)v4, *(float_u *)v5, 0.5f);
            *(uint32_u *)v5 = 0x3f800000;
            v2 = v2 + 1;
        }
        v1 = ((uint64_t)(sub_140a7e9c0(a2, &local_4c)));
    } while (v1 != 0);
    return;
}

void *sub_140a7e9c0(struct s_140a7e9c0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    for (;;) {
        v1 = *(uint32_u *)a2;
        if (v1 >= a1->f0x110_16) {
            v2 = NULL;
            break;
        }
        *(uint32_u *)a2 = v1 + 1;
        v2 = (void *)(a1->f0x0_64 + *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 8));
        v3 = VCALL(v2, 4)(v2);
        if ((uint32_t)v3 == *(uint32_u *)&g_149aae990) break;
    }
    return v2;
}

void sub_140a7ea10(struct s_140a7ea10_0 *a1, struct s_1406a2d80_0 *a2)
{
    struct s_140a7ea10_32 *v1;
    void *v2;
    uint64_t v3, v7;
    float v4;
    int16_t v5;
    uint128_t v6;
    uint32_t v8;
    uint32_t local_8c;
    uint8_t local_88[16];

    local_8c = 0;
    v1 = (struct s_140a7ea10_32 *)sub_1406a2d80(a2, &local_8c);
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        if (v1->f0x456_8 == 0) {
            v2 = *(ptr_u *)(a1->f0x3b30_64 + 16);
            v3 = *(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 128) + 548;
            v4 = f32_fma(*(float_u *)v3, -1.999996f, 1.0f);
            if (__builtin_expect(!!(v4 > 0.0f), 0)) {
                v5 = (uint16_t)sub_14536c1f0(v2);
                if (v5 >= 2) {
                    v6 = (uint128_t)as_u32(f32_max_x86(v4, 0.0f));
                    v7 = 1;
                    do {
                        VCALL(a1, 6)(a1, local_88, (uint32_t)v7);
                        sub_1451e96b0(((struct s_1451e96b0_0 *)(sub_1451e9270(v1, (uint32_t)(v7 - 1)))), a1, ((struct s_14001cf40_32 *)(local_88)), v6);
                        v8 = (uint32_t)v7 + 1;
                        v7 = v8;
                    } while (v8 != (uint16_t)v5);
                }
            }
        }
        v1 = (struct s_140a7ea10_32 *)sub_1406a2d80(a2, &local_8c);
        if (v1 == NULL) break;
    }
    return;
}

void sub_140a7eb50(struct s_140a7eb50_0 *a1, struct s_14032b6a0_0 *a2)
{
    struct s_140a7eb50_32 *v1;
    uint64_t v2;
    uint128_t v3, v6, v7, v11, v13, v15;
    uint16_t v4;
    struct s_140a7eb50_35 *v5;
    void *v8, *v9, *v14, *v16;
    float v10, v12;
    uint32_t local_3c;

    local_3c = 0;
    v1 = (struct s_140a7eb50_32 *)sub_14032b6a0(a2, &local_3c);
    if (v1 != NULL) {
        v2 = *(uint64_u *)&g_149fee650;
        v3 = *(uint64_u *)&g_149fee658;
        v4 = *(uint16_u *)&g_149fee660;
        v5 = ((struct s_140a7eb50_35 *)(*(ptr_u *)(sub_140086c60(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144)));
        if ((v5->f0x824_8 & 0x10) != 0) {
            v3 = v5->f0x7e8_64;
            v4 = v5->f0x7f0_16;
            v2 = v5->f0x7e0_64;
        }
        v6 = v1->f0x4c_32;
        v7 = v_shuffle32x4(v3, v3, 1, 0, 6, 7);
        v8 = ((char *)((void *)v1)) + 64;
        v9 = ((char *)((void *)v1)) + 80;
        v10 = (float)(int32_t)(uint32_t)v4 * 0.001f;
        v11 = v1->f0x5c_32;
        v12 = f32_fma(v1->f0x78_f32 - v10, v1->f0x94_f32, v10);
        v13 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(u128(0xbca3d70abca3d70a, 0xbca3d70abca3d70a), *(uint128_u *)v9), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a)), 0x3f800000, 0, 1, 2, 4);
        *(uint128_t *)v8 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(u128(0xbca3d70abca3d70a, 0xbca3d70abca3d70a), *(uint128_u *)v8), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a)), 0x3f800000, 0, 1, 2, 4);
        *(uint128_t *)v9 = v13;
        v14 = ((char *)((void *)v1)) + 96;
        v15 = *(uint128_t *)v14;
        v16 = ((char *)((void *)v1)) + 124;
        *(uint128_t *)v14 = v_fmuladd32x4(v_shuffle32x4(v_fsub32x4(v15, insert128(0xc1490e56c2a00000, v2, 64, 64)), v_fadd32x4(v15, 0xc1490e56c2a00000), 4, 5, 2, 3), *(uint128_u *)v16, insert128(0x41490e5642a00000, v2, 64, 64));
        *(uint64_u *)v16 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v16)) + 8) = 0x3f8000003f800000;
        v1->f0x70_64 = v_fmuladd32x4((uint128_t)v1->f0x8c_64, v_fsub32x4((uint128_t)v1->f0x70_64, v7), v7);
        v1->f0x8c_64 = 0x3f8000003f800000;
        v1->f0x78_f32 = v12;
        v1->f0x94_32 = 0x3f800000;
    }
    return;
}

void sub_140a7ecd0(void *a1, struct s_140a7ef40_0 *a2)
{
    struct s_140a7ecd0_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v5, v7, v8, v9, v14;
    void *v10, *v11, *v12;
    struct s_140a7f8b0_3 *v13;
    uint8_t local_268[44];
    uint32_t local_23c;
    uint8_t local_238[516];

    *(uint128_u *)&local_238[8] = 0;
    *(uint64_u *)&local_238[24] = 0;
    *(uint128_u *)&local_238[40] = 0;
    *(uint64_u *)&local_238[56] = 0;
    *(uint128_u *)&local_238[72] = 0;
    *(uint64_u *)&local_238[88] = 0;
    *(uint128_u *)&local_238[104] = 0;
    *(uint64_u *)&local_238[120] = 0;
    *(uint128_u *)&local_238[136] = 0;
    *(uint64_u *)&local_238[152] = 0;
    *(uint128_u *)&local_238[168] = 0;
    *(uint64_u *)&local_238[184] = 0;
    *(uint128_u *)&local_238[200] = 0;
    *(uint64_u *)&local_238[216] = 0;
    *(uint128_u *)&local_238[232] = 0;
    *(uint64_u *)&local_238[248] = 0;
    *(uint128_u *)&local_238[264] = 0;
    *(uint64_u *)&local_238[280] = 0;
    *(uint64_u *)&local_238[312] = 0;
    *(uint128_u *)&local_238[296] = 0;
    *(uint128_u *)&local_238[328] = 0;
    *(uint64_u *)&local_238[344] = 0;
    *(uint128_u *)&local_238[360] = 0;
    *(uint64_u *)&local_238[376] = 0;
    *(uint128_u *)&local_238[392] = 0;
    *(uint64_u *)&local_238[408] = 0;
    *(uint128_u *)&local_238[424] = 0;
    *(uint64_u *)&local_238[440] = 0;
    *(uint128_u *)&local_238[456] = 0;
    *(uint64_u *)&local_238[472] = 0;
    *(uint128_u *)&local_238[488] = 0;
    *(uint128_u *)&local_238[500] = 0;
    local_23c = 0;
    v1 = (struct s_140a7ecd0_32 *)sub_140a7ef40(a2, &local_23c);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = 0;
    do {
        v3 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v1->f0xe4_8);
        if ((int32_t)v2 > 0) {
            v4 = (uint64_t)local_238;
            v5 = 0;
            while (*(uint8_t *)v4 != (uint8_t)v3) {
                v5 = v5 + 1;
                v4 = v4 + 32;
                if (__builtin_expect(!!(v2 == v5), 1)) {
                    v5 = (int32_t)v2;
                    *(uint8_t *)(local_268 + (v5 << 5) + 48) = v3;
                    v2 = v2 + 1;
                    break;
                }
            }
        } else {
            v5 = (int32_t)v2;
            *(uint8_t *)(local_268 + (v5 << 5) + 48) = v3;
            v2 = v2 + 1;
        }
        v6 = v1->f0xe0_32;
        if (v6 <= 2) {
            *(ptr_u *)(local_268 + (v5 << 5) + 48 + ((uint64_t)v6 << 3) + 8) = v1;
        }
        v1 = (struct s_140a7ecd0_32 *)sub_140a7ef40(a2, &local_23c);
    } while (v1 != NULL);
    if ((int32_t)v2 < 1) {
        return;
    }
    v7 = (uint64_t)v2 << 5;
    v8 = 0;
    for (;;) {
        v9 = (uint64_t)local_268 + v8;
        v10 = *(ptr_u *)(v9 + 56);
        if (v10 != NULL) {
            v11 = *(ptr_u *)(v9 + 64);
            v12 = *(ptr_u *)(v9 + 72);
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                v13 = (struct s_140a7f8b0_3 *)VCALL(v11, 21)(v11, 0xffffffff);
            } else {
                v13 = NULL;
            }
            if (v12 != NULL) {
                v14 = VCALL(v12, 21)(v12, 0xffffffff);
            } else {
                v14 = 0;
            }
            sub_140a7f8b0(((struct s_140a7f8b0_0 *)(VCALL(v10, 21)(v10, 0xffffffff))), a1, 1, v13, v14);
        }
        v8 = v8 + 32;
        if (v7 == v8) break;
    }
    return;
}

void *sub_140a7ef40(struct s_140a7ef40_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    for (;;) {
        v1 = *(uint32_u *)a2;
        if (v1 >= a1->f0x110_16) {
            v2 = NULL;
            break;
        }
        *(uint32_u *)a2 = v1 + 1;
        v2 = (void *)(a1->f0x0_64 + *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 8));
        v3 = VCALL(v2, 4)(v2);
        if ((uint32_t)v3 == *(uint32_u *)&g_149fee6e0) break;
    }
    return v2;
}

int32_t sub_140a7ef90(void)
{
    return 8;
}

void sub_140a7efa0(void *a1, struct s_140a7f340_0 *a2)
{
    struct s_140a7efa0_32 *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    uint32_t v8, v13, v15;
    struct s_140a7efa0_34 *v9;
    struct s_140a7efa0_38 *v10;
    float v11;
    uint128_t v12, v20, v21, v23, v24, v26, v27, v28, v29, v32, v33, v35, v36, v38, v39;
    uint64_t v14, v17;
    int64_t v16;
    void *v18, *v19, *v22, *v25, *v30, *v31, *v34, *v37;
    uint64_t local_d8;
    uint32_t local_cc;

    local_d8 = (uint64_t)a1;
    local_cc = 0;
    v1 = (struct s_140a7efa0_32 *)sub_140a7f340(a2, &local_cc);
    if (v1 == NULL) {
        v2 = NULL;
        v3 = NULL;
        v4 = NULL;
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
    } else {
        v2 = NULL;
        v3 = NULL;
        v4 = NULL;
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
        do {
            v8 = v1->f0x2a4_32;
            if (v8 <= 5) {
                switch ((uint64_t)v8) {
                case 0:
                    v2 = v1;
                    goto continue_b6;
                case 1:
                    v3 = v1;
                    break;
                case 2:
                    v4 = v1;
                    break;
                case 3:
                    v5 = v1;
                    break;
                case 4:
                    v6 = v1;
                    break;
                case 5:
                    v7 = v1;
                    break;
                default:
                    __unreachable();
                }
            }
        continue_b6:
            v1 = (struct s_140a7efa0_32 *)sub_140a7f340(a2, &local_cc);
        } while (v1 != NULL);
    }
    v9 = ((struct s_140a7efa0_34 *)(*(ptr_u *)(local_d8 + 0x3b30)));
    if (__builtin_expect(!!(*(uint8_t *)(v9->f0x0_64 + 122) != 255), 0)) {
        v10 = (struct s_140a7efa0_38 *)sub_140a7f390(((struct class_146696f80 *)(v9->f0x8_64)));
        v11 = v10->f0x1f8_f32;
        v12 = v10->f0x1cc_32;
    } else {
        v11 = 1.0f;
        v12 = 0x3f800000;
    }
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v13 = 0;
        for (;;) {
            v14 = sub_14536c1f0(((void *)(*(uint64_u *)(*(uint64_u *)(local_d8 + 0x3b30) + 16))));
            v15 = v13 + 1;
            if ((int16_t)v15 >= (int16_t)v14) {
                return;
            }
            v13 = v15;
        }
    }
    v16 = 1;
    v17 = 72;
    for (;;) {
        if (__builtin_expect(!!(v16 >= (int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(*(uint64_u *)(local_d8 + 0x3b30) + 16))))), 0)) {
            return;
        }
        v18 = ((char *)((void *)v2)) + v17;
        v19 = ((char *)(v18)) - 16;
        v20 = *(uint32_u *)v18;
        v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(u128(0xc3160000bf800000, 0xc1000000becccccd), *(uint128_u *)v19), u128(0x431600003f800000, 0x410000003ecccccd));
        if (v3 != NULL) {
            v22 = ((char *)((void *)v3)) + v17;
            v23 = *(uint32_u *)v22;
            v24 = v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fsub32x4(*(uint128_u *)(((char *)(v22)) - 16), v21), v21), v21);
        } else {
            v24 = v21;
        }
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v25 = ((char *)((void *)v4)) + v17;
            v26 = *(uint32_u *)v25;
            v24 = v_fmin_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fsub32x4(*(uint128_u *)(((char *)(v25)) - 16), v21), v21), v24);
        }
        v27 = insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v_shuffle32x4(v24, v24, 3, 3, 7, 7))), 0, 32);
        v28 = sub_140a7f300(insert128(v24, as_u32(as_f32((uint32_t)v24) * v11), 0, 32));
        v29 = v_shuffle32x4(v_shuffle32x4(v24, insert128(v28, as_u32(f32_max_x86(as_f32((uint32_t)v28), 0.0f)), 0, 32), 4, 1, 2, 3), sub_140a7f310(v28, v27), 0, 1, 2, 4);
        *(uint128_u *)v19 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v29), v_fcmp_olt32x4(v29, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v29, u128(0x3a83126f, 0x3f800000));
        *(uint32_u *)v18 = 0x3f800000;
        if (v5 == NULL) goto continue_b22;
        v30 = ((char *)((void *)v5)) + v17;
        v31 = ((char *)(v30)) - 16;
        v32 = *(uint32_u *)v30;
        v33 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fadd32x4(u128(0xc3160000bf800000, 0xc1000000becccccd), *(uint128_u *)v31), u128(0x431600003f800000, 0x410000003ecccccd));
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v34 = ((char *)((void *)v6)) + v17;
            v35 = *(uint32_u *)v34;
            v36 = v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fsub32x4(*(uint128_u *)(((char *)(v34)) - 16), v33), v33), v33);
        } else {
            v36 = v33;
        }
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v37 = ((char *)((void *)v7)) + v17;
            v38 = *(uint32_u *)v37;
            v36 = v_fmin_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fsub32x4(*(uint128_u *)(((char *)(v37)) - 16), v33), v33), v36);
        }
        v39 = v_shuffle32x4(v_shuffle32x4(v36, insert128(v36, as_u32(f32_max_x86(as_f32((uint32_t)v36), 0.0f)), 0, 32), 4, 1, 2, 3), sub_140a7f310(v28, v_shuffle32x4(v36, v36, 3, 3, 7, 7)), 0, 1, 2, 4);
        *(uint128_u *)v31 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v39), v_fcmp_olt32x4(v39, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v39, u128(0x3a83126f, 0x3f800000));
        *(uint32_u *)v30 = 0x3f800000;
    continue_b22:
        v16 = v16 + 1;
        v17 = v17 + 20;
    }
}

float sub_140a7f300(float a1)
{
    return f32_max_x86(a1, 0.2f);
}

float sub_140a7f310(uint128_t a1, float a2)
{
    float v1;

    v1 = a2 / as_f32((uint32_t)sub_145459070(a1));
    return v1;
}

void *sub_140a7f340(struct s_140a7f340_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    do {
        v1 = *(uint32_u *)a2;
        if (__builtin_expect(!!(v1 >= a1->f0x110_16), 0)) {
            v2 = NULL;
            break;
        }
        *(uint32_u *)a2 = v1 + 1;
        v2 = (void *)(a1->f0x0_64 + *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 8));
        v3 = VCALL(v2, 4)(v2);
    } while ((uint32_t)v3 != *(uint32_u *)&g_149aae9f0);
    return v2;
}

uint64_t sub_140a7f390(struct s_144efb860_0 *a1)
{
    return sub_1400df4d0(a1);
}

void sub_140a7f3a0(void *a1, struct s_140a7f860_0 *a2)
{
    struct s_140a7f3a0_32 *v1;
    uint32_t v2, v3, v8, v21, v22, v27, v31, v32, v35, v36;
    uint64_t v4, v5, v6, v7, v9, v10, v19, v24, v29, v33;
    void *v11, *v13, *v14, *v25;
    struct s_140a7f3a0_33 *v12;
    struct s_140a7f3a0_34 *v15;
    uint8_t v16;
    struct s_140a7f8b0_3 *v17;
    bool v18, v28;
    struct s_140a7f8b0_0 *v20;
    struct s_140a7f8b0_0 *v23;
    struct s_140a7f8b0_3 *v26;
    struct s_140a7f8b0_0 *v30;
    struct s_140a7f8b0_0 *v34;
    uint8_t local_2a8[64];
    uint8_t local_264[32];
    uint8_t local_244[512];

    *(ptr_u *)&local_2a8[56] = a1;
    *(uint32_u *)&local_264[28] = 26;
    *(uint128_u *)&local_244[4] = 0;
    *(uint64_u *)&local_244[20] = 0;
    *(uint32_u *)&local_244[28] = 26;
    *(uint128_u *)&local_244[36] = 0;
    *(uint64_u *)&local_244[52] = 0;
    *(uint32_u *)&local_244[60] = 26;
    *(uint128_u *)&local_244[68] = 0;
    *(uint64_u *)&local_244[84] = 0;
    *(uint32_u *)&local_244[92] = 26;
    *(uint128_u *)&local_244[100] = 0;
    *(uint64_u *)&local_244[116] = 0;
    *(uint32_u *)&local_244[124] = 26;
    *(uint128_u *)&local_244[132] = 0;
    *(uint64_u *)&local_244[148] = 0;
    *(uint32_u *)&local_244[156] = 26;
    *(uint128_u *)&local_244[164] = 0;
    *(uint64_u *)&local_244[180] = 0;
    *(uint32_u *)&local_244[188] = 26;
    *(uint128_u *)&local_244[196] = 0;
    *(uint64_u *)&local_244[212] = 0;
    *(uint32_u *)&local_244[220] = 26;
    *(uint128_u *)&local_244[228] = 0;
    *(uint64_u *)&local_244[244] = 0;
    *(uint32_u *)&local_244[252] = 26;
    *(uint128_u *)&local_244[260] = 0;
    *(uint64_u *)&local_244[276] = 0;
    *(uint32_u *)&local_244[284] = 26;
    *(uint128_u *)&local_244[292] = 0;
    *(uint64_u *)&local_244[308] = 0;
    *(uint32_u *)&local_244[316] = 26;
    *(uint128_u *)&local_244[324] = 0;
    *(uint64_u *)&local_244[340] = 0;
    *(uint32_u *)&local_244[348] = 26;
    *(uint64_u *)&local_244[372] = 0;
    *(uint128_u *)&local_244[356] = 0;
    *(uint32_u *)&local_244[380] = 26;
    *(uint64_u *)&local_244[404] = 0;
    *(uint128_u *)&local_244[388] = 0;
    *(uint32_u *)&local_244[412] = 26;
    *(uint64_u *)&local_244[436] = 0;
    *(uint128_u *)&local_244[420] = 0;
    *(uint32_u *)&local_244[444] = 26;
    *(uint64_u *)&local_244[468] = 0;
    *(uint128_u *)&local_244[452] = 0;
    *(uint32_u *)&local_244[476] = 26;
    *(uint128_u *)&local_244[496] = 0;
    *(uint128_u *)&local_244[484] = 0;
    *(uint32_u *)local_264 = 0;
    v1 = (struct s_140a7f3a0_32 *)sub_140a7f860(a2, local_264);
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 20))(v1);
        v4 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v1->f0xe4_8);
        if ((int32_t)v2 > 0) {
            v5 = (uint64_t)local_244;
            v6 = 0;
            for (;;) {
                if (*(uint32_u *)(v5 - 4) == v3 && *(uint8_t *)v5 == (uint8_t)v4) goto L_b9;
                v6 = v6 + 1;
                v5 = v5 + 32;
                if (v2 == v6) break;
            }
        }
        v6 = (int32_t)v2;
        v7 = (uint64_t)local_2a8 + (v6 << 5);
        *(uint32_u *)(v7 + 96) = v3;
        *(uint8_t *)(v7 + 100) = v4;
        v2 = v2 + 1;
    L_b9:
        v8 = v1->f0xe0_32;
        if (v8 <= 2) {
            *(ptr_u *)(local_2a8 + (v6 << 5) + 96 + ((uint64_t)v8 << 3) + 8) = v1;
        }
        v1 = (struct s_140a7f3a0_32 *)sub_140a7f860(a2, local_264);
    } while (v1 != NULL);
    if (__builtin_expect(!!((int32_t)v2 < 1), 0)) {
        return;
    }
    *(uint64_u *)&local_264[20] = v2;
    v9 = 0;
    do {
        v10 = (uint64_t)local_2a8 + (v9 << 5);
        v11 = *(ptr_u *)(v10 + 104);
        if (v11 == NULL) goto continue_b34;
        v12 = ((struct s_140a7f3a0_33 *)(*(ptr_u *)&local_2a8[56]));
        v13 = *(ptr_u *)(v10 + 112);
        v14 = *(ptr_u *)(v10 + 120);
        v15 = ((struct s_140121f20_32 *)(*(ptr_u *)v12->f0x3b30_64));
        v16 = ((uint8_t (*)(FD_ANYARGS))VCALL(v12, 8))(v12);
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            v17 = (struct s_140a7f8b0_3 *)VCALL(v13, 21)(v13, 0xffffffff);
            v18 = v14 != NULL;
            if (__builtin_expect(!!(v18), 0)) {
                v19 = VCALL(v14, 21)(v14, 0xffffffff);
            } else {
                v19 = 0;
            }
            v20 = (struct s_140a7f8b0_0 *)VCALL(v11, 21)(v11, 0xffffffff);
            sub_140a7f8b0(v20, ((void *)(*(uint64_u *)&local_2a8[56])), 1, v17, v19);
            if (v16 == 0) goto continue_b34;
            *(uint32_u *)&local_2a8[52] = 0;
            v21 = 0;
            do {
                if (*(uint8_t *)(((char *)(sub_145269d20(((void *)(v15->f0x58_64)), (uint8_t)v21))) + 8) != 1) goto continue_b28;
                *(uint64_u *)&local_264[12] = VCALL(v13, 21)(v13, *(uint32_u *)&local_2a8[52]);
                if (v18) {
                    *(uint64_u *)&local_264[4] = VCALL(v14, 21)(v14, *(uint32_u *)&local_2a8[52]);
                } else {
                    *(uint64_u *)&local_264[4] = 0;
                }
                v22 = *(uint32_u *)&local_2a8[52];
                v23 = (struct s_140a7f8b0_0 *)VCALL(v11, 21)(v11, v22);
                v24 = *(uint64_u *)&local_264[4];
                v25 = *(ptr_u *)&local_2a8[56];
                v26 = ((struct s_140a7f8b0_0 *)(*(ptr_u *)&local_264[12]));
                *(uint32_u *)&local_2a8[52] = v22 + 1;
                sub_140a7f8b0(v23, v25, v22 == -1, v26, v24);
            continue_b28:
                v27 = v21 + 1;
                v21 = v27;
            } while (v16 != v21);
        } else {
            v28 = v14 != NULL;
            if (v28) {
                v29 = VCALL(v14, 21)(v14, 0xffffffff);
            } else {
                v29 = 0;
            }
            v30 = (struct s_140a7f8b0_0 *)VCALL(v11, 21)(v11, 0xffffffff);
            sub_140a7f8b0(v30, ((void *)(*(uint64_u *)&local_2a8[56])), 1, 0, v29);
            if (v16 == 0) goto continue_b34;
            v31 = 0;
            v32 = 0;
            do {
                if (*(uint8_t *)(((char *)(sub_145269d20(((void *)(v15->f0x58_64)), (uint8_t)v31))) + 8) != 1) goto continue_b21;
                if (v28) {
                    v33 = VCALL(v14, 21)(v14, v32);
                } else {
                    v33 = 0;
                }
                v34 = (struct s_140a7f8b0_0 *)VCALL(v11, 21)(v11, v32);
                v35 = v32 + 1;
                sub_140a7f8b0(v34, ((void *)(*(uint64_u *)&local_2a8[56])), v32 == -1, 0, v33);
                v32 = v35;
            continue_b21:
                v36 = v31 + 1;
                v31 = v36;
            } while (v16 != v31);
        }
    continue_b34:
        v9 = v9 + 1;
    } while (v9 != *(uint64_u *)&local_264[20]);
    return;
}

uint64_t class_1465e3520::vf21(int32_t a2)
{
    return a2 == -1 ? (uint64_t)this + 64 : (uint64_t)this + (int64_t)a2 * 160 + 240;
}

int32_t class_146696f80::vf8()
{
    return sub_144db6ef0(*(uint16_u *)(*(uint64_u *)this->f0x3b30_64 + 96));
}

void *sub_140a7f860(struct s_140a7f860_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    for (;;) {
        v1 = *(uint32_u *)a2;
        if (v1 >= a1->f0x110_16) {
            v2 = NULL;
            break;
        }
        *(uint32_u *)a2 = v1 + 1;
        v2 = (void *)(a1->f0x0_64 + *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 8));
        v3 = VCALL(v2, 4)(v2);
        if ((uint32_t)v3 == *(uint32_u *)&g_149aaeb58) break;
    }
    return v2;
}

void sub_140a7f8b0(struct s_140a7f8b0_0 *a1, void *a2, uint8_t a3, struct s_140a7f8b0_3 *a4, uint64_t a5)
{
    struct s_140a7f8b0_32 *v1;
    uint128_t v2, v3, v5, v6, v8, v10, v12, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v39, v40, v42, v44, v45, v46, v47, v48;
    void *v4, *v7, *v9, *v11, *v13;
    float v15, v16, v17, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41;
    v256_t v43;
    uint32_t local_20c;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[160];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_140a7f8b0_32 *)a5;
    local_e8 = 0;
    local_108 = 0;
    local_118 = 0;
    local_138 = 0;
    local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_128 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_140a7ff00(((struct s_1400ef050_32 *)(local_1e8)), &local_138, &local_128, &local_118, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), 0, 0, 0x3f800000);
    v2 = a1->f0x90_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = ((char *)((void *)a1)) + 32;
    v5 = v_fmul32x4(v3, *(uint128_u *)v4);
    *(uint128_t *)local_1e8 = v5;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    *(uint128_t *)&local_1e8[16] = v6;
    v7 = ((char *)((void *)a1)) + 80;
    v8 = v_fmul32x4(v3, *(uint128_u *)v7);
    *(uint128_t *)&local_1e8[48] = v8;
    v9 = ((char *)((void *)a1)) + 96;
    v10 = *(uint128_t *)v9;
    *(uint128_t *)&local_1e8[64] = v10;
    v11 = ((char *)((void *)a1)) + 64;
    v12 = v_fmul32x4(v3, *(uint128_u *)v11);
    *(uint128_t *)&local_1e8[32] = v12;
    v13 = ((char *)((void *)a1)) + 112;
    v14 = v_fmul32x4(v3, *(uint128_u *)v13);
    *(uint128_t *)&local_1e8[80] = v14;
    v15 = as_f32((uint32_t)v3) * a1->f0x80_f32;
    *(float_u *)&local_1e8[96] = v15;
    v16 = as_f32((uint32_t)v3) * a1->f0x84_f32;
    *(float_u *)&local_1e8[100] = v16;
    v17 = as_f32((uint32_t)v3) * a1->f0x88_f32;
    *(float_u *)&local_1e8[104] = v17;
    if (a4 != NULL) {
        v18 = a4->f0x90_32;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        *(uint128_t *)local_1f8 = v19;
        if ((v_fcmp_une32x4(v19, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v20 = v5;
            v21 = v6;
            v22 = v8;
            v23 = v10;
            v24 = v12;
            v25 = v14;
        } else {
            v26 = *(uint128_t *)local_1f8;
            v20 = v_fmax_x86_32x4(v5, v_fmuladd32x4(v26, v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 32), v5), v5));
            *(uint128_t *)local_1e8 = v20;
            v27 = v_fmax_x86_32x4(v8, v_fmuladd32x4(v26, v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 80), v8), v8));
            *(uint128_t *)&local_1e8[48] = v27;
            *(uint128_t *)&local_1e8[128] = v27;
            v21 = v_fmax_x86_32x4(v6, v_fmuladd32x4(v26, v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 48), v6), v6));
            *(uint128_t *)&local_1e8[16] = v21;
            v23 = v_fmax_x86_32x4(v10, v_fmuladd32x4(v26, v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 96), v10), v10));
            *(uint128_t *)&local_1e8[64] = v23;
            v28 = v_fmax_x86_32x4(v12, v_fmuladd32x4(v26, v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 64), v12), v12));
            *(uint128_t *)&local_1e8[32] = v28;
            *(uint128_t *)&local_1e8[112] = v28;
            v29 = v_fmax_x86_32x4(v14, v_fmuladd32x4(v26, v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 112), v14), v14));
            *(uint128_t *)&local_1e8[80] = v29;
            *(uint128_t *)&local_1e8[144] = v29;
            v30 = a4->f0x80_f32 - v15;
            local_208 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
            v31 = as_f32((uint32_t)local_208);
            local_20c = as_u32(v30);
            v32 = as_f32((uint32_t)local_208);
            local_20c = as_u32(f32_fma(as_f32(local_20c), *(float_u *)local_1f8, v31));
            v25 = *(uint128_t *)&local_1e8[144];
            *(float_u *)&local_1e8[96] = f32_max_x86(v32, as_f32(local_20c));
            v33 = a4->f0x84_f32 - v16;
            local_208 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
            v34 = as_f32((uint32_t)local_208);
            local_20c = as_u32(v33);
            v35 = as_f32((uint32_t)local_208);
            local_20c = as_u32(f32_fma(as_f32(local_20c), *(float_u *)local_1f8, v34));
            v22 = *(uint128_t *)&local_1e8[128];
            *(float_u *)&local_1e8[100] = f32_max_x86(v35, as_f32(local_20c));
            v36 = a4->f0x88_f32 - v17;
            local_208 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
            v37 = as_f32((uint32_t)local_208);
            local_20c = as_u32(v36);
            v38 = as_f32((uint32_t)local_208);
            local_20c = as_u32(f32_fma(as_f32(local_20c), *(float_u *)local_1f8, v37));
            v24 = *(uint128_t *)&local_1e8[112];
            *(float_u *)&local_1e8[104] = f32_max_x86(v38, as_f32(local_20c));
        }
    } else {
        v20 = v5;
        v21 = v6;
        v22 = v8;
        v23 = v10;
        v24 = v12;
        v25 = v14;
    }
    if (v1 != NULL) {
        v39 = v1->f0x90_32;
        *(uint128_t *)local_1f8 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        if ((v_fcmp_une32x4(0, *(uint128_u *)local_1f8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v40 = *(uint128_t *)local_1f8;
            *(uint128_t *)local_1e8 = v_fmin_x86_32x4(v20, v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 32), v5), *(uint128_u *)local_1f8, v5));
            *(uint128_t *)&local_1e8[16] = v_fmin_x86_32x4(v21, v_fmuladd32x4(v40, v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 48), v6), v6));
            *(uint128_t *)&local_1e8[48] = v_fmin_x86_32x4(v22, v_fmuladd32x4(v40, v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 80), v8), v8));
            *(uint128_t *)&local_1e8[64] = v_fmin_x86_32x4(v23, v_fmuladd32x4(v40, v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), v10), v10));
            *(uint128_t *)&local_1e8[32] = v_fmin_x86_32x4(v24, v_fmuladd32x4(v40, v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 64), v12), v12));
            *(uint128_t *)&local_1e8[80] = v_fmin_x86_32x4(v25, v_fmuladd32x4(v40, v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 112), v14), v14));
            v41 = f32_fma(as_f32((uint32_t)v40), v1->f0x80_f32 - v15, v15);
            *(float_u *)&local_1e8[96] = f32_min_x86(*(float_u *)&local_1e8[96], v41);
            *(float_u *)&local_1e8[100] = f32_min_x86(*(float_u *)&local_1e8[100], f32_fma(as_f32((uint32_t)v40), v1->f0x84_f32 - v16, v16));
            *(float_u *)&local_1e8[104] = f32_min_x86(*(float_u *)&local_1e8[104], f32_fma(as_f32((uint32_t)v40), v1->f0x88_f32 - v17, v17));
            v14 = (uint128_t)as_u32(v41);
        }
    }
    if (a3 != 0) {
        VCALL(a2, 18)(a2, &local_148, 1, v14);
        v42 = local_148;
        *(uint128_t *)&local_1e8[32] = v_fmul32x4(v42, *(uint128_u *)&local_1e8[32]);
        *(uint128_t *)&local_1e8[80] = v_fmul32x4(v42, *(uint128_u *)&local_1e8[80]);
    }
    v43 = *(v256_u *)local_1e8;
    v44 = *(uint128_u *)&local_1e8[32];
    v45 = *(uint128_u *)&local_1e8[48];
    v46 = *(uint128_u *)&local_1e8[64];
    v47 = *(uint128_u *)&local_1e8[80];
    *(uint128_u *)v13 = *(uint128_u *)&local_1e8[80];
    v48 = *(uint128_u *)&local_1e8[96];
    *(uint128_u *)v9 = v46;
    *(uint128_u *)v13 = v47;
    *(uint128_u *)v11 = v44;
    *(uint128_u *)v7 = v45;
    *(v256_u *)v4 = v43;
    *(uint128_u *)&a1->f0x80_32 = v48;
    a1->f0x90_32 = 0x3f800000;
    return;
}

struct s_140a7ffd0_0 *sub_140a7ff00(struct s_140a7ffd0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    void *v1, *v2;
    uint32_t v3, v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a8;
    v4 = a9;
    v5 = a10;
    local_18 = *(uint128_t *)a7;
    local_28 = *(uint128_t *)v1;
    local_38 = *(uint128_t *)v2;
    local_48 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)a3;
    local_68 = *(uint128_t *)a2;
    sub_140a7ffd0(a1, &local_68, &local_58, &local_48, ((uint64_t)(&local_38)), ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), v3, v4, v5);
    return a1;
}

void sub_140a7ffd0(struct s_140a7ffd0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v6;

    v1 = a8;
    v2 = a9;
    v3 = a10;
    v4 = (void *)a7;
    v5 = (void *)a6;
    v6 = (void *)a5;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)v6;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)v5;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)v4;
    a1->f0x60_32 = v1;
    a1->f0x64_32 = v2;
    a1->f0x68_32 = v3;
    return;
}

void *class_146696f80::vf18(void *a2, uint8_t a3)
{
    struct s_140a80040_33 *v1;
    uint128_t v2, v4, v5, v6, v7;
    void *v3;
    uint128_t local_48;

    *(uint128_t *)a2 = 0;
    v1 = (struct s_140a80040_33 *)sub_14036f1a0(((void *)(*(uint64_u *)(this->f0x3b30_64 + 16))));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(v1->f0x1a8_64 + 16);
        v4 = VCALL(v3, 6)(v3);
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v5, *(uint128_u *)(((char *)((void *)v1)) + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v7 = (uint128_t)as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v4));
        v2 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_shuffle32x4(v6, v6, 2, 2, 6, 6)));
        *(uint128_t *)a2 = v2;
    }
    if (a3 != 0) {
        sub_140047fb0(this, &local_48);
        *(uint128_t *)a2 = v_fadd32x4(v2, local_48);
    }
    return a2;
}

void sub_140a80100(struct s_140a80100_0 *a1, struct s_140a80980_0 *a2)
{
    struct s_140a80100_32 *v1;
    uint128_t v2, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26,
        v27, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v100, v101;
    uint32_t v3, v5;
    struct s_140a80100_0 *v4;
    uint64_t v9, v30;
    void *v24, *v25, *v28, *v64, *v65, *v99, *v102;
    uint32_t local_1ec;
    uint8_t local_1e8[12];
    uint8_t local_1d8[48];
    uint8_t local_198[12];
    uint8_t local_188[96];
    uint8_t local_128[64];

    local_1ec = 0;
    v1 = (struct s_140a80100_32 *)sub_140a80980(a2, &local_1ec);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)&local_188[48] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_188[56] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_188[64] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_188[72] = 0x7fffffff7fffffff;
    *(uint128_t *)&local_188[80] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
    *(uint64_u *)&local_188[32] = 0x100000001;
    *(uint64_u *)&local_188[40] = 0x100000001;
    for (;;) {
        *(uint64_u *)local_1e8 = 0;
        *(uint32_u *)&local_1e8[8] = 0xffffffff;
        v3 = v1->f0x130_32;
        if (__builtin_expect(!!(v3 == -1), 0)) {
            VCALL(a1, 6)(a1, local_1e8, 0);
            v4 = ((struct s_14032b580_0 *)(*(ptr_u *)local_1e8));
            v5 = *(uint32_u *)&local_1e8[8];
        } else {
            *(ptr_u *)local_1e8 = a1;
            *(uint32_u *)&local_1e8[8] = v3;
            v4 = a1;
            v5 = v3;
        }
        v6 = v1->f0x30_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
            v8 = 0;
        } else {
            v9 = VCALL(v4, 30)(v4, v5);
            VCALL(v4, 33)(v4, (uint32_t)v9, local_1d8);
            v8 = *(uint128_t *)&local_1d8[16];
        }
        VCALL(v4, 17)(v4, local_1d8);
        v10 = *(uint128_t *)&local_1d8[16];
        v11 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v10, *(uint128_u *)&local_1d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
        VCALL(v4, 17)(v4, local_128, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = *(uint128_t *)&local_128[48];
        v13 = (uint32_t)v11;
        v14 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_128, v12)));
        v15 = v_shuffle32x4(v14, v12, 0, 1, 2, 7);
        v16 = v_fround_rtz32x4(v_fmul32x4(v15, *(uint128_u *)&local_188[80]));
        v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        v18 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v12), 0, 1, 2, 7);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
        sub_14069e2c0(((struct s_14001cf40_32 *)(local_1e8)), local_188);
        v21 = *(uint32_u *)local_188;
        v22 = *(uint32_u *)&local_188[4];
        v23 = *(uint32_u *)&local_188[8];
        VCALL(a1, 17)(a1, local_1d8);
        v24 = ((char *)((void *)v1)) + 64;
        v25 = ((char *)((void *)v1)) + 128;
        v26 = *(uint128_t *)v25;
        v27 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&local_1d8[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&local_1d8[16], v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)local_1d8)));
        *(uint128_t *)v24 = v_fmuladd32x4(v7, v_fsub32x4(*(uint128_t *)v24, v20), v20);
        *(uint128_t *)v25 = v_fmuladd32x4(v7, v_fsub32x4(v26, v27), v27);
        v28 = ((char *)((void *)v1)) + 272;
        *(uint128_t *)v28 = v_fmul32x4(v7, *(uint128_u *)v28);
        if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
            v29 = u128(0x3f80000000000000, 0x0);
        } else {
            v30 = VCALL(v4, 30)(v4, v5, v26);
            VCALL(v4, 33)(v4, (uint32_t)v30, local_1d8);
            v29 = *(uint128_t *)local_1d8;
        }
        VCALL(v4, 17)(v4, local_1d8);
        v31 = *(uint128_t *)local_1d8;
        v32 = *(uint128_t *)&local_1d8[16];
        v33 = *(uint128_t *)&local_1d8[32];
        v34 = *(uint32_u *)local_1d8;
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = *(uint32_u *)&local_1d8[20];
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = *(uint32_u *)&local_1d8[40];
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 6), v_shuffle32x4(v40, v40, 1, 2, 4, 5));
        v42 = v_fadd32x4(v41, v_shuffle32x4(v40, v40, 0, 1, 6, 4));
        v43 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v40, v41), v42, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = rsqrtps(v43);
        v45 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v31, 2, 0, 5, 4);
        v46 = v_shuffle32x4(v_shuffle32x4(v31, v32, 4, 5, 2, 3), v33, 0, 5, 2, 3);
        v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 4);
        v48 = v_fadd32x4(v45, v47);
        v49 = v_fsub32x4(v45, v47);
        v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v51 = v_shuffle32x4(v48, v49, 4, 1, 2, 3);
        v52 = v_shuffle32x4(v48, v49, 0, 5, 2, 3);
        v53 = (uint32_t)v50;
        v54 = (uint32_t)v_fcmp_olt32x4(0, v42);
        v55 = v_select32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7), v_shuffle32x4(v49, v43, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v39) & v_fcmp_olt32x4(v37, v39), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v48, v49, 1, 0, 6, 6), v43, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v35, v37), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v52, v52, 1, 2), v43, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 2, 5, 4), v43, 4, 1, 2, 3)))));
        v56 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
        v57 = v_shuffle32x4(v56, v29, 0, 5, 2, 7);
        v58 = (uint32_t)v55;
        v59 = v_shuffle32x4(v56, v29, 4, 1, 2, 7);
        v60 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_shuffle32x4(v59, v59, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_shuffle64x2(v29, v56, 1, 2), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v29))));
        sub_1412bc1d0(((struct s_14001cf40_32 *)(local_1e8)), local_198);
        v61 = *(uint32_u *)&local_198[4];
        v62 = *(uint32_u *)local_198;
        v63 = *(uint32_u *)&local_198[8];
        v64 = (void *)a1->f0x0_64;
        *(uint128_t *)&local_188[16] = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        VTCALL(v64, 17)(a1, local_1d8);
        v65 = ((char *)((void *)v1)) + 96;
        v66 = *(uint128_t *)v65;
        v67 = v_fmul32x4(v60, v66);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), 0), v66 ^ u128(0x8000000080000000, 0x8000000080000000), v66);
        v70 = v_fmul32x4(v60, v69);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rcpps(v72);
        v74 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v72), v72, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v75 = rsqrtps(v74);
        v76 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v74);
        v77 = v_fmul32x4(v76, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73));
        v78 = rcpps(v77);
        v79 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v77 & *(uint128_u *)&local_188[64]);
        v80 = v_select32x4(v79, v_fmuladd32x4(v_fmuladd32x4(v77, v78, u128(0xbf800000bf800000, 0xbf800000bf800000)), v78, v_fneg32x4(v78)), v77);
        v81 = v_fmul32x4(v80, v80);
        v82 = v72 ^ u128(0x8000000080000000, 0x8000000080000000);
        v83 = v_fmul32x4(v81, v81);
        v84 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v83, v83), v80), v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v81, v80), v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v79 & ((v77 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_188[48]), v80)));
        v85 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
        v86 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v72, v82), v_select32x4(v_fcmp_olt32x4(v85, v76), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v72, v82), v_fadd32x4(v84, v_select32x4(v_fcmp_olt32x4(v76, v85), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v84)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7), v7, 0, 4, 1, 5));
        v87 = v_fround_rne32x4(v_fmul32x4(v86, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v88 = v_fmuladd32x4(v87, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v86);
        v89 = v_fmul32x4(v88, v88);
        v90 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v91 = rcpps(v76);
        v92 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v87) & *(uint128_u *)&local_188[32], 0), v_fmul32x4(v90, v88), v_fmuladd32x4(v_fneg32x4(v88), v90, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91));
        v93 = (uint32_t)v92;
        v94 = v_fmuladd32x4(v69, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v60));
        v95 = v_fmul32x4(v94, v94);
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = rsqrtps(v97);
        v99 = ((char *)((void *)v1)) + 144;
        v100 = *(uint128_t *)v99;
        v101 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)&local_1d8[32], v_fmuladd32x4(*(uint128_t *)&local_188[16], *(uint128_u *)&local_1d8[16], v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)local_1d8)));
        *(uint128_t *)v65 = v_select32x4(v_fcmp_oeq32x4(v76, v85), v60, v_fmul32x4(v94, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98)));
        *(uint128_t *)v99 = v_fmuladd32x4(v7, v_fsub32x4(v100, v101), v101);
        v102 = ((char *)((void *)v1)) + 288;
        *(uint128_t *)v102 = v_fmul32x4(v7, *(uint128_u *)v102);
        v1 = (struct s_140a80100_32 *)sub_140a80980(a2, &local_1ec);
        if (v1 == NULL) break;
    }
    return;
}

void *sub_140a80980(struct s_140a80980_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    for (;;) {
        v1 = *(uint32_u *)a2;
        if (v1 >= a1->f0x110_16) {
            v2 = NULL;
            break;
        }
        *(uint32_u *)a2 = v1 + 1;
        v2 = (void *)(a1->f0x0_64 + *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 8));
        v3 = VCALL(v2, 4)(v2);
        if ((uint32_t)v3 == *(uint32_u *)&g_149aae900) break;
    }
    return v2;
}
