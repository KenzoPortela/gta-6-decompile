#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb4aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/physics/physics_1400f11b0.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/peds/peds_144f80cf0.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/physics/physics_145318280.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/peds/peds_1455ceaa0.h"

void sub_140bb4aa0(struct s_140bb4aa0_0 *a1)
{
    struct s_140bb4aa0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v23, v29;
    void *v8, *v12, *v27;
    uint128_t v9, v13, v25, v28;
    struct s_140bb4aa0_34 *v18;
    struct s_140bb4aa0_35 *v19;
    float v20, v21, v26;
    bool v22;
    uint64_t v24;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_140bb4aa0_32 *)sub_144fe37f0(a1->f0x9c_32);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c429f8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_140bb4b46;
                v17 = (v11 << 4) | v16;
                if (__builtin_expect(!!(v17 == -1), 1)) {
                    return;
                }
                v18 = ((struct s_140014c20_0 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v18 == NULL) {
                    return;
                }
                v19 = (struct s_140bb4aa0_35 *)sub_140bb4dc0(a1);
                if (v19 == NULL) {
                    return;
                }
                if ((uint8_t)sub_144fd0040(a1, v19->f0x30_32) != 0) {
                    v20 = v19->f0x10_f32;
                    VCALL(v19, 1)(v19, &local_3c, &local_40);
                    v21 = as_f32(local_3c);
                    v22 = f32_unordered(v20, v21);
                    if (__builtin_expect(!!(f32_lessgreater(v20, v21) || v22), 0)) {
                        VCALL(v19, 11)(v19, local_40, v21);
                    }
                }
                v23 = a1->f0x9c_32;
                if (__builtin_expect(!!(sub_144e72cf0(v23) == 0), 0)) {
                    v24 = sub_14528e7f0(v23);
                    v25 = v18->f0x8_32;
                    if (__builtin_expect(!!((uint8_t)v24 != 0), 0)) {
                        v26 = v19->f0x8_f32;
                        v27 = (void *)v19->f0x0_64;
                        v28 = ~(uint128_t)(uint32_t)-(int32_t)(v26 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32);
                    } else {
                        v27 = (void *)v19->f0x0_64;
                        v28 = 0;
                    }
                } else {
                    v27 = (void *)v19->f0x0_64;
                    v28 = 0x3f800000;
                    v25 = v18->f0x8_32;
                }
                ((fn_t)*(uint64_u *)(((char *)(v27)) + 72))(v19, v28, v25, 1);
                sub_140bb4f10(a1);
                return;
            continue_140bb4b46:
                v29 = (v15 - 1) & v15;
                v15 = v29;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

uint64_t class_146544e10::vf1(void *a2, uint64_t a3)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_140bb4d00)(this->f0x40_64, this->f0x30_32, this->f0x20_64, a2, a3,   &v1);
    return v1;
}

float class_146544e10::vf9(uint64_t a2, uint128_t a3)
{
    uint128_t xmm1;
    float v1;

    this->vt->vf7__purecall(this, xmm1);
    v1 = f32_max_x86(as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a3));
    this->f0x50_f32 = v1;
    return v1;
}

uint128_t class_146544e10::vf7(uint128_t a2)
{
    uint128_t v1;

    v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    this->f0xc_32 = v1;
    return v1;
}

void sub_140bb4d00(struct s_144e25680_0 *a1, uint32_t a2, struct s_140bb4d00_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    float v2, v3;

    v1 = (void *)a5;
    *(uint32_u *)a4 = a3->f0x30_32;
    *(uint32_u *)v1 = a3->f0x34_32;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a3)) + 16))) & 7) != 0), 0)) {
        *(float_u *)a4 = 0.017453292f * *(float_u *)a4;
        *(float_u *)v1 = 0.017453292f * *(float_u *)v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_145318280(a1, a2) != 0), 0)) {
        sub_1405d4340(a1, a2, v1, a4);
        v2 = *(float_u *)v1;
        v3 = *(float_u *)a4;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
            sub_144e9ec20(v1, a4); return;
        }
    }
    return;
}

void *sub_140bb4dc0(struct s_140bb4dc0_0 *a1)
{
    struct s_140bb4dc0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v24;
    void *v8, *v12, *v19, *v23;
    uint128_t v9, v13;
    uint64_t v18;
    struct s_140bb4dc0_34 *v20;
    struct s_1400746e0_0 *v21;
    struct s_1400f12f0_0 *v22;
    uint32_t local_14;

    v1 = (struct s_140bb4dc0_32 *)sub_144fe37f0(a1->f0x9c_32);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c429f8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_140bb4e5d;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return NULL;
                }
                v18 = v17 >> 4;
                v19 = ((char *)(v8)) + v18 * 144;
                v20 = ((struct s_140006c10_32 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v19)) + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v20 == NULL) {
                    return NULL;
                }
                local_14 = 0xffffffff;
                if (v20->f0xc_32 == 0) {
                    return NULL;
                }
                v21 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1, v18, v4, v19);
                if ((uint8_t)sub_1400746e0(v21, v20->f0xc_32, &local_14) == 0) {
                    return NULL;
                }
                v22 = (struct s_1400f12f0_0 *)sub_144fcff50(a1->f0x9c_32);
                if (v22 == NULL) {
                    return NULL;
                }
                v23 = (void *)sub_1400f12f0(v22, local_14);
                return v23;
            continue_140bb4e5d:
                v24 = (v15 - 1) & v15;
                v15 = v24;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return NULL;
}

void sub_140bb4f10(struct s_140bb4f10_0 *a1)
{
    struct s_140bb4f10_32 *v1;
    struct s_140bb4f10_33 *v2;
    uint32_t v3, v14, v19;
    struct s_140bb4f10_34 *v4;
    float v5;
    struct s_140bb4f10_35 *v6;
    uint64_t v7, v8, v9, v10, v13, v15, v16, v17, v18, v20;
    uint16_t v11, v12;

    v1 = (struct s_140bb4f10_32 *)sub_144da0df0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x28_8 & 6) != 0) {
        return;
    }
    v2 = (struct s_140bb4f10_33 *)sub_144f80cf0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_140bb4f10_34 *)sub_144e25990(v3);
    v5 = v2->f0x8_f32;
    v6 = (struct s_140bb4f10_35 *)v4->f0x18_64;
    if (0.0f > v5) {
        v7 = 8224;
    } else if (0.95f > f32_min_x86(1.0f, v5)) {
        v7 = 8224;
    } else {
        v7 = (uint8_t)sub_14528e7f0(v3) == 0 ? (uint64_t)0 : 8224;
    }
    v8 = sub_144e25cf0(v6, v2->f0x30_32);
    if ((uint16_t)v8 == 0xffff) {
        v6->f0x1ba_8 = v6->f0x1ba_8 | 0x20;
        return;
    }
    v9 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v6->f0x170_64)), (uint16_t)v8) << 2;
    v10 = (int64_t)(int16_t)v8 * 112 + *(uint64_u *)(v6->f0x1a8_64 + 32);
    v11 = *(uint16_u *)(v10 + ((int64_t)*(int32_u *)(g_1466c7130 + v9) << 1) + 26);
    v12 = *(uint16_u *)(v10 + ((int64_t)*(int32_u *)(g_146161460 + v9) << 1) + 26);
    if (v11 >= v12) {
        v13 = v11;
    } else {
        v13 = v11;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v6, 129))(v6, (uint32_t)v13)   != 0xffff) break;
            v14 = (uint32_t)v13 + 1;
            if (v12 == (uint16_t)v14) {
                v6->f0x1ba_8 = v6->f0x1ba_8 | 0x20;
                return;
            }
            v13 = v14;
        }
    }
    if ((uint16_t)v13 >= v12) {
        v6->f0x1ba_8 = v6->f0x1ba_8 | 0x20;
        return;
    }
    for (;;) {
        v15 = (uint32_t)v13;
        v16 = VCALL(v6, 129)(v6, v15);
        v17 = (sub_1455ceaa0(((struct s_140038650_32 *)(v6->f0x8_64)), (uint16_t)v16) & 0xffffffffffffdfdf) | v7;
        v18 = VCALL(v6, 129)(v6, v15);
        sub_1454b6460(((struct s_140038650_32 *)(v6->f0x8_64)), (uint16_t)v18, v17);
        do {
            v19 = v13 + 1;
            if ((uint16_t)v19 >= v12) {
                v6->f0x1ba_8 = v6->f0x1ba_8 | 0x20;
                return;
            }
            v20 = VCALL(v6, 129)(v6, v19);
            v13 = (uint32_t)v13 + 1;
        } while ((uint16_t)v20 == 0xffff);
    }
}
