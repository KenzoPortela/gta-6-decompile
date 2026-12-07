#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1437ac900.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795410.h"
#include "americas/src/sub_story/game/peds/peds_143097360.h"
#include "americas/src/sub_story/game/vfx/vfx_1437ac380.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

void sub_1437ac900(struct s_141795410_0 *a1, struct s_1437ac900_1 *a2, float a3, uint128_t a4, uint64_t a5)
{
    struct s_1437ac900_32 *v1;
    int32_t v2, v3;
    uint8_t v4, v6;
    uint64_t v5, v7, v11;
    struct s_1437ac9f0_1 *v8;
    int64_t v9, v10;
    uint128_t v12;
    uint8_t local_58[44];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_141795410(a1); return;
    }
    *(uint64_u *)local_58 = a2->f0x40_64;
    *(uint64_u *)&local_58[8] = 0xffffffff;
    *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_58[24] = 0;
    *(float_u *)&local_58[32] = a3;
    *(uint32_u *)&local_58[36] = a4;
    *(uint32_u *)&local_58[40] = 0x5d9d0c84;
    sub_144dd6e40(local_58);
    v1 = *(ptr_u *)local_58;
    v2 = *(uint32_u *)&local_58[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    v4 = v2 < *(int32_u *)&local_58[16];
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | v4;
    v6 = (v2 >= v3) | v4;
    if (v6 != 0) {
        v7 = (uint32_t)v3;
        v8 = NULL;
    } else {
        v9 = (int32_t)(v2 + *(uint32_u *)&local_58[12]);
        v10 = v9 / (uint32_t)v3;
        if ((int32_t)v10 != v10) __trap("de");
        v5 = (uint32_t)(v9 % (uint32_t)v3);
        v11 = v1->f0x20_64;
        v7 = v11 != 1 ? v11 + (uint64_t)v1 + 32 : 0;
        v8 = (struct s_1437ac9f0_1 *)(v5 * 80 + v7);
    }
    v12 = VCALL(a2, 4)(a2, v5, v7, v6);
    sub_1437ac9f0(a1, v8, a4, v12, a5); return;
}

void sub_1437ac9f0(struct s_1437ac9f0_0 *a1, struct s_1437ac9f0_1 *a2, float a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    struct s_1437ac9f0_32 *v2;
    struct s_1437ac9f0_33 *v3;
    float v4, v5, v6, v7, v8, v10, v11, v13, v14, v16, v18, v19, v22;
    uint128_t v9, v12, v15, v17, v20, v21;
    uint32_t local_80;
    uint32_t local_7c;

    sub_141795410(a1);
    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a5;
    v2 = (struct s_1437ac9f0_32 *)sub_144d9e2f0(a2, 0xe36964b6);
    v3 = (struct s_1437ac9f0_33 *)sub_144d9e2f0(a2, 0x6dd1abbc);
    sub_1437ac380(&local_7c, a2, v1, 0, 0);
    a1->f0x4_32 = local_7c;
    sub_1437ac380(&local_80, a2, v1, 0, 1);
    a1->f0x8_32 = local_80;
    if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)a4)), 0)) {
        v4 = 1.0f;
    } else {
        v5 = a2->f0x48_f32;
        v6 = a2->f0x4c_f32;
        v7 = v6 - v5;
        if (0.0f >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= v6), (uint128_t)as_u32(v7 + 1.0f), (uint128_t)as_u32(v7)))) {
            v4 = 1.0f;
            a1->f0x0_32 = as_u32(v4);
            return;
        }
        v8 = v5 * as_f32((uint32_t)a4);
        if (v2 == NULL) {
            v9 = 0;
        } else {
            v9 = v2->f0x8_32;
        }
        v10 = v6 * as_f32((uint32_t)a4);
        v11 = as_f32((uint32_t)v9) + v8;
        v12 = insert128(v9, as_u32(v11), 0, 32);
        if (v3 == NULL) {
            v13 = 0.0f;
        } else {
            v13 = v3->f0x8_f32;
        }
        v14 = v10 - v13;
        v15 = (uint128_t)as_u32((v14 + v11) * 0.5f);
        if (v11 > v14) {
            v12 = v15;
        }
        v16 = as_f32((uint32_t)a4) * a3;
        v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v11), v15, (uint128_t)as_u32(v14));
        if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v10), v12) | (uint32_t)v_fcmp_olt32x4(v17, (uint128_t)as_u32(v8))) & 1) != 0), 1)) {
            v18 = v8;
            v19 = v10;
        } else {
            v18 = as_f32((uint32_t)v12);
            v19 = as_f32((uint32_t)v17);
        }
        if (__builtin_expect(!!(v16 > v18 && v19 > v16), 0)) {
            v4 = 1.0f;
            a1->f0x0_32 = as_u32(v4);
            return;
        }
        if (!(v18 >= v16) || v18 == v8) {
            if (!(v16 >= v19) || v10 == v19) {
                v20 = (uint32_t)-(int32_t)(v10 <= v16);
                v21 = 0x3f800000;
            } else {
                v22 = (v10 - v16) / (v10 - v19);
                v20 = (uint32_t)-(int32_t)(v22 < 0.0f);
                v21 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
            }
            v4 = as_f32((uint32_t)(~v20 & v21));
        } else {
            v4 = (v16 - v8) / (v18 - v8);
        }
    }
    a1->f0x0_32 = as_u32(v4);
    return;
}

void sub_1437acc00(struct s_141795410_0 *a1, struct s_1437acc00_1 *a2, struct s_1437acc00_2 *a3)
{
    struct s_1437acc00_33 *v1;
    void *v2;
    struct s_1437ac9f0_1 *v3;
    uint32_t v4;
    uint8_t local_40[8];
    uint32_t local_34;

    if (__builtin_expect(!!(((a2 != NULL) & (a3 != NULL)) != 0), 1)) {
        v1 = (struct s_1437acc00_33 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1640), 284);
        if (v1 != NULL) {
            v2 = (void *)a3 + (uint64_t)a3->f0x78_32 * 48 + 128;
            *(uint64_u *)local_40 = 0;
            sub_145147090(v2, 0x5d9d0c84, local_40);
            v3 = *(ptr_u *)local_40;
            sub_143098fb0(&local_34, (uint32_t)((int32_t)(v1->f0xd0_32 << 7) >> 25));
            v4 = local_34;
            *(uint32_u *)local_40 = 0xbf800000;
            sub_145146ab0(v2, v4, local_40);
            sub_1437ac9f0(a1, v3, *(uint32_u *)local_40, 0.0, a2);
            return;
        }
    }
    sub_141795410(a1); return;
}
