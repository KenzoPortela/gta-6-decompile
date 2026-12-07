#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/audio/audio_1402768f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140f59580.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ffa0e0.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c0d60.h"

void sub_140421850(struct s_140421850_0 *a1, uint64_t a2, void *a3)
{
    int16_t v1;
    uint32_t v2, v6, v14, v17, v18, v20, v22, v23, v30, v32, v33, v34, v35, v40;
    uint64_t v3, v4, v5, v7, v10, v15, v37, v39, v44, v45, v46, v47;
    struct s_140421850_37 *v8;
    struct s_140421850_38 *v9;
    void *v11, *v12, *v13, *v24, *v36, *v49;
    struct s_140421850_32 *v16;
    struct s_140421850_33 *v19;
    struct s_140421850_34 *v21;
    uint128_t v25, v26, v27, v28, v48;
    float v29, v41, v42, v43;
    struct s_140421850_35 *v31;
    struct s_140421850_36 *v38;
    uint32_t local_2ac;
    uint8_t local_2a8[48];
    uint128_t local_278;
    uint32_t local_268;

    v1 = a1->f0x2d8_16;
    v2 = a1->f0x880_32;
    *(uint64_u *)&local_2a8[40] = a2;
    v3 = ((uint64_t)(sub_144f1f810(v2)));
    v4 = a1->f0x8_64;
    a1->f0x888_64 = v3;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v5 = v4 & 0xfffffffffffffff0;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = *(uint32_u *)(v5 + 156);
            if ((uint8_t)sub_144e725b0(v6) == 0) {
                v7 = 0;
                goto L_b4;
            }
            v8 = (struct s_140421850_37 *)sub_144da10f0(v6);
            if (v8 == NULL) {
                v7 = 0;
                goto L_b4;
            }
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v8)) + 288)), 360) == -1) {
                v7 = 0;
            } else {
                v9 = (struct s_140421850_38 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 343);
                if (v9 == NULL) {
                    v7 = 0;
                } else {
                    v7 = sub_144dd0bd0(v9->f0x598_32);
                }
            }
            goto L_b4;
        }
    }
    if (v1 <= 0) {
        return;
    }
    v7 = 0;
L_b4:
    v10 = 0;
    v11 = ((char *)((void *)a1)) + 784;
    for (;;) {
        v12 = ((char *)(v11)) + v10 * 160;
        v13 = ((char *)(v12)) + 24;
        v14 = *(uint32_u *)v13;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) goto continue_b24;
        v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) goto continue_b24;
        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
        if (((v17 >> 17) & 0x3ff) != v14 >> 22) goto continue_b24;
        v18 = v16->f0x30_32;
        if ((v17 & v18) != v18 || v16->f0x0_64 == 0) goto continue_b24;
        v19 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v12));
        if (v19 == NULL) goto continue_b24;
        v20 = v19->f0xc_32;
        if (__builtin_expect(!!(v20 != 0x1ffff), 1)) {
            v21 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149e407e0));
            v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2));
            if ((v20 ^ v22) <= 0x1ffff) {
                v23 = v21->f0x30_32;
                if ((v22 & v23) == v23 && v21->f0x0_64 != 0) goto L_b15;
            }
        }
        if ((v19->f0x18_8 & 1) == 0 || v19->f0x10_32 == 0x1ffff) goto continue_b24;
        if (v19->f0x14_32 == 0x1ffff) goto continue_b24;
    L_b15:
        v24 = ((char *)(v12)) + 139;
        *(uint8_t *)v24 = *(uint8_t *)v24 & 0xfe;
        sub_140421f80(v19, local_2a8);
        v25 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)local_2a8);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = as_f32(rsqrtss((uint32_t)v28));
        *(uint32_u *)(((char *)(v12)) + 92) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)), 0, 32) & insert128(v28, as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * as_f32((uint32_t)v28), 0.5f), v29, v29) * as_f32((uint32_t)v28)), 0, 32);
        v30 = *(uint32_u *)v13;
        v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
        v32 = v30 & 0x1ffff;
        v33 = v31->f0x30_32;
        v34 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
        v35 = (v34 >> 17) & 0x3ff;
        v36 = (void *)((((v30 >> 22) ^ v35) | ((v34 & v33) ^ v33)) != 0 ? 0 : v32 * v31->f0x8_32 + v31->f0x0_64);
        if ((uint8_t)sub_1404224a0(a1, ((struct s_1400016d0_33 *)(v36)), ((uint64_t)v35 & 0xffffffffffffff00) | a1->f0x884_8, ((struct s_14001a900_38 *)(a1->f0x888_64)), ((uint64_t)(v12)), (uint64_t)v36 != v7) != 0) {
            *(uint32_u *)(((char *)(v12)) + 88) = 0xbf800000;
        } else {
            v37 = a1->f0x8_64;
            *(uint64_u *)&local_2a8[32] = v7;
            *(ptr_u *)&local_2a8[24] = v11;
            v38 = (struct s_140421850_36 *)sub_140422260(*(uint32_u *)((v37 & 0xfffffffffffffff0) + 156));
            v39 = a1->f0x888_64;
            local_278 = *(uint128_t *)a3;
            sub_140421ef0(((struct s_140421ef0_0 *)(&local_268)), a1->f0x8_64 & 0xfffffffffffffff0, &local_278, ((struct s_14003d350_38 *)(v36)), ((uint64_t)(v12)), *(uint64_u *)&local_2a8[40], v39);
            sub_140422080(((struct s_140422080_0 *)(&local_268)));
            v40 = v38->f0x24_32;
            if (v40 == 0) {
                v41 = 1.0f;
            } else {
                v42 = as_f32(local_268);
                v43 = 1.0f;
                v44 = 40;
                v45 = 0;
                v46 = v40;
                do {
                    v47 = v38->f0x28_64 + v44;
                    if (v42 > v43 * *(float_u *)(v47 - 24)) {
                        v41 = v43;
                        break;
                    }
                    v45 = v45 + 1;
                    if (__builtin_expect(!!(v45 >= (uint32_t)v46), 1)) {
                        v48 = (uint128_t)as_u32(v42);
                    } else {
                        v48 = (uint128_t)as_u32(v42 / *(float_u *)v47);
                    }
                    local_2ac = 0x3f800000;
                    local_268 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v43), 0, 32), insert128(v48, as_u32(as_f32((uint32_t)v48) / v43), 0, 32), v48);
                    v49 = *(ptr_u *)(v47 - 32);
                    VCALL(v49, 0)(v49, &local_2ac, &local_268);
                    v41 = v43 * as_f32(local_2ac);
                    local_268 = as_u32(v42);
                    v46 = v38->f0x24_32;
                    v43 = v41;
                    v44 = v44 + 24;
                } while (v45 < v46);
            }
            v7 = *(uint64_u *)&local_2a8[32];
            v11 = *(ptr_u *)&local_2a8[24];
            *(float_u *)(((char *)(v12)) + 88) = v41;
        }
    continue_b24:
        v10 = v10 + 1;
        if (v10 == (uint64_t)v1) {
            return;
        }
    }
}

int8_t class_14641a600::vf0(void *a2, struct s_1400947e0_0 *a3)
{
    uint32_t v1;
    float v2, v3, v4;
    uint64_t v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11;
    uint32_t local_6c;

    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1.0f;
    } else {
        v3 = a3->f0x0_f32;
        v4 = 1.0f;
        v5 = 40;
        v6 = 0;
        v7 = v1;
        for (;;) {
            v8 = this->f0x38_64 + v5;
            if (v3 > v4 * *(float_u *)(v8 - 24)) break;
            v6 = v6 + 1;
            if (v6 < (uint32_t)v7) {
                v9 = (uint128_t)as_u32(v3 / *(float_u *)v8);
            } else {
                v9 = (uint128_t)as_u32(v3);
            }
            v10 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v4), 0, 32);
            a3->f0x0_32 = v_select32x4(v10, insert128(v9, as_u32(as_f32((uint32_t)v9) / v4), 0, 32), v9);
            local_6c = 0x3f800000;
            v11 = *(ptr_u *)(v8 - 32);
            VCALL(v11, 0)(v11, &local_6c, v10);
            v2 = v4 * as_f32(local_6c);
            a3->f0x0_f32 = v3;
            v7 = this->f0x34_32;
            if (v6 >= v7) {
                *(float_u *)a2 = v2;
                return 1;
            }
            v4 = v2;
            v5 = v5 + 24;
        }
        a3->f0x4_32 = v6;
        v2 = v4;
    }
    *(float_u *)a2 = v2;
    return 1;
}

int8_t sub_140421e30(struct s_140421e30_0 *a1)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1->f0x10_64;
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   ^ 1;
    return v2;
}

int8_t class_14641a8d0__vf1(uint64_t a1, struct s_140421e50_1 *a2)
{
    struct s_140421e50_32 *v1;
    uint64_t v2;

    v1 = (struct s_140421e50_32 *)a2->f0x170_64;
    if (v1 != NULL) {
        v2 = sub_144e52860(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t class_14641a9d0::vf1(void *a2)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = this->f0x10_32;
    v2 = ((char *)(a2)) + v1;
    v3 = ((char *)(v2)) + 220;
    if (__builtin_expect(!!(*(uint8_t *)v3 == 0), 0)) {
        *(uint8_t *)(((char *)(v2)) + 273) = 0;
        *(uint32_u *)(((char *)(a2)) + ((int64_t)v1 << 2) + 8) = 0xc479c000;
        *(uint8_t *)v3 = 1;
        v4 = *(uint64_u *)&g_1487659e0;
        v5 = *(uint64_u *)&g_1487659e8;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            ((fn_t)v5)(v4, (uint32_t)v1, a2);
        } else {
            ((fn_t)v5)((uint32_t)v1);
        }
    }
    return *(uint8_t *)(((char *)(v2)) + 273);
}

struct s_140421ef0_0 *sub_140421ef0(struct s_140421ef0_0 *a1, uint64_t a2, void *a3, struct s_140421ef0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    a1->f0x0_64 = 0xffffffffbf800000;
    *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 246) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 336) = *(uint128_t *)a3;
    a1->f0x160_64 = v1;
    a1->f0x168_64 = a2;
    a1->f0x170_64 = 0;
    a1->f0x180_64 = v2;
    a1->f0x188_32 = 0xbf800000;
    a1->f0x190_64 = v3;
    a1->f0x178_64 = (uint64_t)a4;
    if (a4 != NULL && a4->f0x30_8 == 3) {
        a1->f0x170_64 = (uint64_t)a4;
    }
    return a1;
}

void sub_140421f80(struct s_140421f80_0 *a1, void *a2)
{
    void *v1, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140421f80_32 *v4;
    uint128_t local_28;

    v1 = (void *)sub_144ed0b20(a1->f0xc_32);
    if (v1 != NULL) {
        sub_140422040(v1, a2); return;
    }
    if ((a1->f0x18_8 & 1) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = a1->f0x14_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                local_28 = *(uint128_t *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 112);
                sub_144dc3790(&local_28, a2);
                return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_140422040(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = VCALL(a1, 2)(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 16);
    } else {
        local_28 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_28, a2);
    }
    return;
}

void sub_140422080(struct s_140422080_0 *a1)
{
    struct s_140422080_32 *v1;
    struct s_140422080_33 *v2;
    struct s_140422080_34 *v3;
    struct s_140422080_35 *v4;
    uint32_t v5;
    void *v6;
    struct s_1405fda70_1 *v7;
    uint128_t v8;
    float v9;
    uint8_t local_78[36];
    uint8_t local_50[24];

    v1 = (struct s_140422080_32 *)a1->f0x168_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140422080_33 *)sub_145097580(v1->f0x9c_32, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140422080_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140422080_35 *)v3->f0x28_64;
    if (v4 == NULL) {
        return;
    }
    if ((*(uint8_t *)(v4->f0x10_64 + 840) & 0x10) == 0) {
        return;
    }
    v5 = v2->f0x14_32;
    v6 = (void *)v2->f0x348_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = NULL;
    } else {
        v7 = (struct s_1405fda70_1 *)VCALL(v6, 11)(v6);
    }
    v8 = sub_1405fda70(v4, v7, v5);
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0xd3fa20dc);
    *(uint64_u *)&local_78[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_78[16] = 0;
    *(ptr_u *)local_78 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_78[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145334830(v2, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_78))) != 0), 0)) {
        v9 = *(float_u *)&local_78[32];
    } else {
        v9 = 1.0f;
    }
    a1->f0x188_f32 = v9 * as_f32((uint32_t)v8);
    return;
}

float sub_140422190(void)
{
    return *(float_u *)&g_14a94b924;
}

float sub_1404221a0(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        v1 = 0;
    } else {
        v1 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1) * 0.001f);
    }
    return as_f32(v1);
}

int8_t sub_1404221d0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_144fd53c0();
    v2 = sub_144dc06d0(a1, (uint32_t)v1);
    if (__builtin_expect(!!((uint32_t)v2 > 0x240c83ff), 0)) {
        v3 = 1;
    } else {
        v3 = (uint32_t)v2 >= *(uint32_u *)(g_14a943de0 + ((uint64_t)(uint8_t)sub_144ffa0e0(a1, a2) << 2));
    }
    return v3;
}

uint32_t sub_140422220(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144fd53c0();
    v2 = (uint32_t)sub_144dc06d0(a1, (uint32_t)v1);
    return v2 < 0x240c8400 ? ((int32_t)((uint32_t)v1 - a1) > -1 ? v2 : 0) : 0xffffffff;
}

void *sub_140422260(uint32_t a1)
{
    struct s_140422260_32 *v1;
    uint32_t v2, v3, v4, v14, v15, v16, v17, v19, v21, v22, v25, v27, v28, v29, v31, v32;
    uint64_t v5, v6, v8, v30, v33;
    void *v7, *v18, *v23, *v26;
    struct class_14641a618 *v9;
    struct s_140422260_33 *v10;
    struct s_140422260_34 *v11;
    uint8_t v12;
    struct s_140422260_35 *v13;
    uint128_t v20, v24;
    uint32_t local_34;
    uint8_t local_30[17];

    v1 = (struct s_140422260_32 *)sub_144fab120(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!(v1->f0x1e8_8 == 1), 0)) {
            local_34 = 0x753595d;
            sub_143515550(((struct s_1400155c0_1 *)(local_30)), &local_34);
            v2 = *(uint32_u *)&local_30[12];
            return (void *)((uint64_t)(v2 & 0xf) * 56 + ((uint64_t)(v2 >> 4) * 912 + *(uint64_u *)local_30) + 24);
        }
        local_34 = 0x5440f2e6;
        sub_140422870(((struct s_1400155c0_1 *)(local_30)), &local_34);
        v3 = *(uint32_u *)&local_30[12];
        if (__builtin_expect(!!(*(uint8_t *)&local_30[16] == 0), 1)) {
            v4 = v3;
            v5 = v4 >> 4;
            v6 = v4 & 0xf;
            v7 = *(ptr_u *)local_30;
            return ((char *)(v7)) + v5 * 912 + v6 * 56 + 24;
        }
        v6 = v3 & 0xf;
        v7 = *(ptr_u *)local_30;
        v5 = v3 >> 4;
        v8 = v6 * 56 + (v5 * 912 + (uint64_t)v7);
        *(uint32_u *)(v8 + 16) = 0x5440f2e6;
        v9 = (struct class_14641a618 *)(v8 + 24);
    } else {
        v10 = (struct s_140422260_33 *)sub_144edb7b0(a1);
        if (v10 != NULL) {
            v11 = (struct s_140422260_34 *)sub_145451dc0(v10);
            v12 = v11->f0x450_8;
            if (__builtin_expect(!!((v12 & 0x10) == 0), 0)) {
                v13 = (struct s_140422260_35 *)sub_140a404f0(v11->f0x344_32);
                if (v13 == NULL) goto L_1404222b3;
            } else {
                if ((v12 & 8) != 0) goto L_1404222b3;
                v13 = ((struct s_140003340_34 *)(((char *)((void *)v11)) + 584));
            }
            v14 = v13->f0x10_32;
            if (v14 != 0) {
                v15 = v14;
            } else {
            L_1404222b3:
                v16 = v10->f0x180c_32;
                if (v16 == 0) goto L_b14;
                v15 = v16;
            }
            v17 = *(uint32_u *)&g_1487660e8;
            if (v17 != 0) {
                v18 = *(ptr_u *)&g_1487660f0;
                v19 = v17 - 1;
                v20 = (uint8_t)v15 & 0x7f;
                v21 = v15 >> 7;
                for (;;) {
                    v22 = v21 & v19;
                    v23 = ((char *)(v18)) + (uint64_t)v22 * 912;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v25 != 0), 0)) {
                        v26 = ((char *)(v23)) + 16;
                        v27 = (uint16_t)v25;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(((char *)(v26)) + (uint64_t)v28 * 56) != v15) goto continue_140422320;
                            v29 = (v22 << 4) | v28;
                            v30 = v29 != -1 ? (uint64_t)(v28 & 0xf) * 56 + ((uint64_t)v18 + (uint64_t)(v29 >> 4) * 912) + 16 : 0;
                            if (v29 == -1) goto L_b14;
                            return (void *)(v30 + 8);
                        continue_140422320:
                            v31 = (v27 - 1) & v27;
                            v27 = v31;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
            }
        }
    L_b14:
        local_34 = 0xa7f276bb;
        sub_140422870(((struct s_1400155c0_1 *)(local_30)), &local_34);
        v32 = *(uint32_u *)&local_30[12];
        if (*(uint8_t *)&local_30[16] == 0) {
            v4 = v32;
            v5 = v4 >> 4;
            v6 = v4 & 0xf;
            v7 = *(ptr_u *)local_30;
            return ((char *)(v7)) + v5 * 912 + v6 * 56 + 24;
        }
        v6 = v32 & 0xf;
        v7 = *(ptr_u *)local_30;
        v5 = v32 >> 4;
        v33 = v6 * 56 + (v5 * 912 + (uint64_t)v7);
        *(uint32_u *)(v33 + 16) = 0xa7f276bb;
        v9 = (struct class_14641a618 *)(v33 + 24);
    }
    ((struct class_14641a618 *)(v9))->ctor();
    return ((char *)(v7)) + v5 * 912 + v6 * 56 + 24;
}

int32_t sub_1404224a0(struct s_1404224a0_0 *a1, struct s_1404224a0_1 *a2, uint64_t a3, struct s_1404224a0_3 *a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint8_t v1, v11, v14, v15, v17, v38;
    void *v2, *v4, *v5, *v18;
    struct s_1404224a0_32 *v3, *v9;
    uint32_t v6, v8, v22;
    uint64_t v7, v10, v13, v16, v19, v20, v21, v23, v30, v31, v32, v36, v40, v41;
    struct s_1404224a0_33 *v12;
    struct s_1404224a0_34 *v24;
    struct s_1404224a0_35 *v25;
    uint128_t v26, v27, v29;
    float v28;
    struct s_1404224a0_36 *v33;
    bool v34, v42;
    int32_t v35, v39;
    struct s_1404224a0_37 *v37;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = (uint8_t)a3 & (a4 != NULL);
    if (v1 == 1) {
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, local_98);
        v2 = (void *)a4->f0x18_64;
        v3 = (struct s_1404224a0_32 *)(((uint64_t)a4 & 0xffffffffffffff00) | 1);
        if (v2 == NULL) {
            return (uint64_t)v3;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, local_98, v1)   == 0) {
            return (uint64_t)v3;
        }
    }
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = ((char *)(v4)) + 156;
    v6 = *(uint32_u *)v5;
    v7 = sub_144ef6280(v6);
    v3 = (struct s_1404224a0_32 *)sub_14526f780(v6);
    if (v7 != 0) {
        if ((*(uint8_t *)(v7 + 25) & 0x20) != 0 || (*(uint8_t *)(v7 + 165) & 0x20) != 0) goto L_b20;
    }
    v8 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v8) == 0) {
        if ((uint8_t)sub_144eb1320(v8) == 0) goto L_140422589;
    }
    if (v3 == NULL) {
        rbp = v8;
    } else {
        if ((uint8_t)sub_140006170(v3->f0x15f4_32) == 0) {
            rbp = v8;
            goto L_b20;
        }
    L_140422589:
        if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v4))) == 0) {
            rbp = v8;
        } else {
            v9 = (struct s_1404224a0_32 *)sub_144f68b80(a2->f0x9c_32);
            if (v9 == NULL) {
                rbp = v8;
            } else {
                v10 = sub_1452a8db0(((struct s_1400016d0_33 *)(v4)), a2, 0);
                if (__builtin_expect(!!(v10 == 0), 1)) {
                    rbp = 0;
                    v11 = 0;
                } else {
                    rbp = *(uint8_t *)(v10 + 0xb242) & 1;
                    v11 = *(uint8_t *)(v10 + 0xaca8);
                }
                v12 = (struct s_1404224a0_33 *)sub_144ef6380(*(uint32_u *)v5);
                if (v12 == NULL) {
                    v13 = 0;
                } else {
                    v13 = sub_140f59580(((struct s_140f59580_0 *)(v12->f0x40_64)), a2);
                }
                v14 = v9->f0xcc8c_8;
                if ((v14 & 0x20) != 0) {
                    v3 = v9;
                } else {
                    v15 = (uint8_t)rbp | v11;
                    v3 = (struct s_1404224a0_32 *)(((uint64_t)v9 & 0xffffffffffffff00) | 1);
                    if ((((uint8_t)v13 | v15 | (v14 >> 3)) & 1) == 0) {
                        return (uint64_t)v3;
                    }
                    rbp = (rbp & 0xffffffffffffff00) | v15;
                }
            }
        }
    }
L_b20:
    if ((uint8_t)sub_144e725b0(*(uint32_u *)v5) == 0) {
        return 0;
    }
    v16 = sub_144f3aef0(a2->f0x9c_32);
    if (v16 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)(v16 + 16);
        v19 = sub_1450e52e0(v18, 46);
        if ((uint32_t)v19 == 0) {
            v17 = 0;
        } else {
            v20 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v19, 46);
            v17 = (uint32_t)v20 < *(uint32_u *)&g_14a94b9b0;
            v21 = sub_144dc06c0((uint32_t)v19);
            if ((uint32_t)v21 <= *(uint32_u *)&g_14a94b9b4) {
                v3 = (struct s_1404224a0_32 *)(uint64_t)(uint32_t)v19;
                goto L_b33;
            }
        }
        v3 = (struct s_1404224a0_32 *)a5;
        v22 = v3->f0x6c_32;
        if (v22 != 0) {
            v23 = sub_144dc06c0(v22);
            if ((uint32_t)v23 > *(uint32_u *)&g_14a94b9b4) {
                v24 = (struct s_1404224a0_34 *)v3->f0x0_64;
                v3 = (struct s_1404224a0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                if (v24 == NULL) {
                    return (uint64_t)v3;
                }
                v25 = (struct s_1404224a0_35 *)sub_144ed0b20(v24->f0xc_32);
                if (v25 == NULL) {
                    return (uint64_t)v3;
                }
                if ((uint8_t)sub_144fd5390(v25->f0x50_32) == 0) {
                    return (uint64_t)v3;
                }
                local_78 = *(uint128_t *)(((char *)(v4)) + 112);
                sub_144dc3790(&local_78, &local_48);
                local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_88, &local_58);
                v26 = v_fsub32x4(local_48, local_58);
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = *(float_u *)&g_14a94b9a8;
                v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > v28 * v28) {
                    return (uint64_t)v3;
                }
            }
        }
    L_b33:
        v30 = sub_1450e52e0(v18, 253);
        v31 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v30, 253);
        if ((uint32_t)v30 != 0) {
            if ((uint32_t)v31 <= *(uint32_u *)&g_14a94b9b8 && (uint32_t)v31 >= *(uint32_u *)&g_14a94b9bc) {
                v32 = sub_1401e7170(a2, 0);
                v3 = (struct s_1404224a0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                if ((uint8_t)v32 == 0) {
                    return (uint64_t)v3;
                }
            }
        }
    }
    v33 = (struct s_1404224a0_36 *)sub_144da10f0(a2->f0x9c_32);
    v34 = v33 == NULL;
    if (__builtin_expect(!!((v34 | v17) == 0 && (int8_t)v33->f0x191_8 <= -1), 1)) {
        v35 = v33->f0x188_32;
        if (v35 >= 1) {
            v36 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v33)) + (v36 << 2) + 290) << 16 == 0xcf0000) {
                    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                }
                v36 = v36 + 1;
            } while ((uint64_t)v35 != v36);
        }
    }
    if (a6 != 0) {
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            v37 = (struct s_1404224a0_37 *)sub_144fcdf50(a2);
            if (__builtin_expect(!!(v37 != NULL && v37->f0x2b58_32 == 1), 0)) {
                v38 = (v37->f0xb26e_8 & 4) == 0;
                v3 = (struct s_1404224a0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v38);
                if ((v34 | v38) == 0) goto L_b50;
                return (uint64_t)v3;
            }
        }
    }
    if (v34) {
        return 0;
    }
L_b50:
    if ((v33->f0x3c5_8 & 0x40) == 0) {
        return 0;
    }
    v39 = v33->f0x3b8_32;
    if (v39 < 1) {
        return 0;
    }
    v40 = (int64_t)v39 - 1;
    v41 = 0;
    for (;;) {
        v42 = (uint32_t)*(uint16_u *)(((char *)((void *)v33)) + (v41 << 2) + 850) << 16 == 0x16e0000;
        v3 = (struct s_1404224a0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v42);
        if (v42) {
            return (uint64_t)v3;
        }
        if (v40 != v41) {
            v41 = v41 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v3;
}

void sub_140422870(struct s_140422870_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v45, v47, v50, v57, v59, v62, v63, v73;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v52, *v53, *v54, *v55, *v56, *v58, *v60, *v61,
        *v64, *v66, *v68, *v69, *v71, *v72;
    uint8_t v7, v46;
    uint128_t v10, v49;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v51, v65, v67, v70, v74, v75,
        v76, v77;

    for (;;) {
        v1 = *(uint32_u *)&g_1487660e8;
        v2 = *(ptr_u *)&g_1487660f0;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = *(uint32_u *)a2;
            v5 = v1 - 1;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 912;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 56) != v6) goto continue_140422929;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 912 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b52;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b52:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_140422929:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_1487660ec;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                *(uint32_u *)&g_1487660ec = *(uint32_u *)&g_1487660ec + 1;
                v24 = (v8 << 4) | v23;
                v26 = *(uint32_u *)&g_1487660e8 << 4;
                v25 = *(ptr_u *)&g_1487660f0;
                if (v24 != v26) {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 912 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v24;
                }
                a1->f0x0_64 = (uint64_t)v25;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 912;
        v37 = sub_144d9c140(16, v36);
        *(uint64_u *)&g_1487660f0 = v37;
        *(uint32_u *)&g_1487660e8 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 912;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 912 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b16;
                    v44 = ((char *)(v41)) + v42 * 56;
                    v45 = *(uint32_u *)v44;
                    v47 = (*(uint32_u *)&g_1487660e8 - 1) & (v45 >> 7);
                    v46 = (uint8_t)v45 & 0x7f;
                    do {
                        v48 = *(uint64_u *)&g_1487660f0 + (uint64_t)v47 * 912;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 == 0) goto continue_b41;
                        v51 = ctz32(v50);
                        *(uint8_t *)(v48 + v51) = v46;
                        v52 = (void *)(v48 + v51 * 56);
                        *(uint32_u *)(((char *)(v52)) + 16) = *(uint32_u *)v44;
                        *(ptr_u *)(((char *)(v52)) + 24) = (void *)&g_14641a618;
                        *(uint32_u *)(((char *)(v52)) + 32) = *(uint32_u *)(((char *)(v44)) + 16);
                        *(uint32_u *)(((char *)(v52)) + 36) = *(uint32_u *)(((char *)(v44)) + 20);
                        v53 = ((char *)(v44)) + 24;
                        *(uint64_u *)(((char *)(v52)) + 40) = *(uint64_u *)v53;
                        v54 = ((char *)(v44)) + 32;
                        *(uint32_u *)(((char *)(v52)) + 48) = *(uint32_u *)v54;
                        *(uint64_u *)v53 = 0;
                        *(uint32_u *)v54 = 0;
                        v55 = ((char *)(v52)) + 56;
                        *(uint128_u *)v55 = 0;
                        v56 = ((char *)(v44)) + 44;
                        v57 = *(uint32_u *)v56;
                        v58 = ((char *)(v44)) + 40;
                        v59 = *(uint32_u *)v58;
                        if (((v59 != 0) | (v57 == 0)) != 1) {
                            v60 = (void *)sub_144d9c140(8, ((uint64_t)v57 << 3) + ((uint64_t)v57 << 4));
                            v61 = ((char *)(v52)) + 64;
                            *(ptr_u *)v61 = v60;
                            if (v60 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v55 = v57;
                            v62 = *(uint32_u *)v56;
                            if (v62 == 0) {
                                v63 = 0;
                            } else {
                                v64 = *(ptr_u *)(((char *)(v44)) + 48);
                                v65 = ((uint64_t)v62 << 3) + ((uint64_t)v62 << 4);
                                v66 = ((char *)(v64)) + 8;
                                v67 = 0;
                                do {
                                    v68 = ((char *)(v60)) + v67;
                                    if (v68 != NULL) {
                                        *(ptr_u *)v68 = (void *)&g_1462feb60;
                                        v69 = ((char *)(v66)) + v67;
                                        v70 = *(uint64_u *)(((char *)(v69)) + 6);
                                        *(uint64_u *)(((char *)(v68)) + 8) = *(uint64_u *)v69;
                                        *(uint64_u *)(((char *)(v68)) + 14) = v70;
                                    }
                                    v67 = v67 + 24;
                                } while (v65 != v67);
                                do {
                                    VCALL(v64, 0)(v64, 0);
                                    v64 = ((char *)(v64)) + 24;
                                    v65 = v65 - 24;
                                } while (v65 != 0);
                                v63 = *(uint32_u *)v56;
                                v60 = *(ptr_u *)v61;
                            }
                            *(uint32_u *)v58 = 0;
                            *(uint32_u *)v55 = *(uint32_u *)v58;
                            *(uint32_u *)(((char *)(v52)) + 60) = v63;
                            *(uint32_u *)v56 = 0;
                            if (v60 != NULL) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v60, 0);
                            }
                        } else {
                            *(uint32_u *)v55 = v59;
                            *(uint32_u *)(((char *)(v52)) + 60) = v57;
                            *(uint32_u *)v56 = 0;
                        }
                        v71 = ((char *)(v52)) + 64;
                        *(uint64_u *)v71 = 0;
                        v72 = ((char *)(v44)) + 48;
                        *(uint64_u *)v72 = 0;
                        *(uint64_u *)v71 = *(uint64_u *)v72;
                        *(uint32_u *)v58 = 0;
                        *(uint8_t *)v43 = 128;
                        *(ptr_u *)(((char *)(v44)) + 8) = (void *)&g_14641a618;
                        v73 = *(uint32_u *)v56;
                        if (v73 != 0) {
                            v74 = 0;
                            v75 = ((uint64_t)v73 << 3) + ((uint64_t)v73 << 4);
                            do {
                                VCALL(v74, 0)(v74, 0);
                                v74 = v74 + 24;
                                v75 = v75 - 24;
                            } while (v75 != 0);
                            v76 = *(uint64_u *)v72;
                            *(uint32_u *)v56 = 0;
                            if (v76 != 0) {
                                sub_144d9c130(v76);
                            }
                        }
                        *(uint32_u *)v58 = 0;
                        *(uint64_u *)v72 = 0;
                        if (*(uint16_u *)(((char *)(v44)) + 34) == 0) goto continue_b41;
                        v77 = *(uint64_u *)v53;
                        if (v77 != 0) {
                            sub_144d9c130(v77);
                        }
                    continue_b41:
                        v47 = (v47 + 1) & (*(uint32_u *)&g_1487660e8 - 1);
                    } while ((uint16_t)v50 == 0);
                continue_b16:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 912;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}
