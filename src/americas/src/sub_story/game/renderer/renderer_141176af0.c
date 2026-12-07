#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141176af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/network/network_14037bd10.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/peds/peds_1407c9130.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149470.h"
#include "americas/src/sub_story/game/system/system_141176e90.h"
#include "americas/src/sub_story/game/network/network_14186f0c0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/system/system_14573f280.h"

__regs_t sub_141176af0(struct s_141176af0_0 *a1, struct s_141176af0_1 *a2)
{
    uint64_t v1, v3, v18, v20;
    uint128_t v2, v22, v23, v24;
    uint32_t v4, v6, v7, v8, v11, v12, v25, v28;
    struct s_141176af0_32 *v5;
    void *v9, *v10;
    struct s_1454ba180_0 *v13;
    uint8_t v14, v17, v19, v21, v27;
    float v15, v16, v26, v29;
    uint8_t local_4c[12];
    uint64_t local_40;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_14074bdc0)(a1->f0x8_8, a2,   &v2);
    if (__builtin_expect(!!((uint32_t)v1 != 59), 0)) {
        if (__builtin_expect(!!((int32_t)v1 <= 81), 0)) {
            if (__builtin_expect(!!((int32_t)v1 >= 81), 1)) {
                a1->f0x78_8 = 0;
                return __tailcall(sub_141176e60(a1));
            }
            if ((uint32_t)v1 == 62) {
                sub_1411494f0(a1, a2->f0x10_32);
                return __tailcall(sub_141176e70(a1, a2->f0x18_32, 1, 0));
            }
            if ((uint32_t)v1 == 64 || (uint32_t)v1 == 72) {
                return __tailcall(sub_141176e60(a1));
            }
            return __regs(  v1,   v2);
        }
        if ((uint32_t)v1 == 84) {
            return __tailcall(sub_141176e60(a1));
        }
        if (__builtin_expect(!!((uint32_t)v1 != 82), 0)) {
            return __regs(  v1,   v2);
        }
        a1->f0x78_8 = 0;
        return __tailcall(sub_141176e60(a1));
    }
    sub_1411494f0(a1, a2->f0x1c_32);
    ((void (*)(FD_ANYARGS))sub_141176e70)(a1, a2->f0x20_32, 0, (a2->f0x28_8 & 2) >> 1,   &v2);
    if (__builtin_expect(!!((a2->f0x28_8 & 1) != 0), 0)) {
        if (a1->f0x78_8 == 0) {
            a1->f0x78_8 = 1;
            sub_1401807d0(local_4c, 0x2b48c234, a1->f0x68_32, 0);
            v3 = ((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_4c, 52,   &v2);
            if ((uint8_t)v3 != 0) {
                sub_145206a00(&local_40, 0);
                ((uint64_t (*)(FD_ANYARGS))sub_14573f280)(local_4c, local_40,   &v2);
            }
        }
    }
    v4 = a2->f0x18_32;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return __regs(  v4,   v2);
    }
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return __regs(  v4,   v2);
    }
    v8 = v5->f0x30_32;
    if ((v7 & v8) != v8) {
        return __regs(  v4,   v2);
    }
    v9 = (void *)v5->f0x0_64;
    if (v9 == NULL) {
        return __regs(  v4,   v2);
    }
    v10 = v9 + v6 * v5->f0x8_32;
    v11 = *(uint32_u *)(v10 + 156);
    v12 = v4 ^ v11;
    if (v12 > 0x3fffff || *(uint8_t *)(v10 + 48) != 2) {
        return __regs(  v12,   v2);
    }
    v13 = (struct s_1454ba180_0 *)sub_14515d910(v11);
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        a1->f0x6c_32 = 0;
        v14 = 0;
    } else {
        v13 = (struct s_1454ba180_0 *)((int32_t (*)(FD_ANYARGS))sub_1454ba180)(v13,   &v2);
        if ((uint8_t)(uint64_t)v13 == 0) {
            a1->f0x6c_32 = 0;
            v14 = 0;
        } else {
            v15 = a1->f0x6c_f32;
            v14 = 1;
            if (2000.0f > v15) {
                v13 = (struct s_1454ba180_0 *)(uint64_t)*(uint32_u *)&g_14a943798;
                v16 = v15 + (float)(int64_t)v13;
                a1->f0x6c_f32 = v16;
                v2 = (uint128_t)as_u32(v16);
            } else {
                v2 = (uint128_t)as_u32(v15);
            }
        }
    }
    v17 = a2->f0x28_8;
    v1 = ((uint64_t)v13 & 0xffffffffffffff00) | v17;
    if ((v17 & 2) == 0 || (v17 & 1) == 0) {
        sub_141176e60(a1);
        return __regs(  v1,   v2);
    }
    v18 = sub_1450c9710(a1->f0x8_8);
    v19 = *(uint8_t *)(v10 + 250);
    v1 = (v18 & 0xffffffffffffff00) | v19;
    v20 = *(uint8_t *)(v18 + 288) != 0 ? 0 : ((*(uint8_t *)(v18 + 190) & 1) == 0 ? 0 : v18 + 48);
    v21 = (uint8_t)((uint32_t)0x718d >> (v19 & 0x1f)) & (v19 < 15);
    v22 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v20 + 16), *(uint128_u *)(v20 + 80)), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = sub_141176e50(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    if (v21 != 1) {
        v2 = v24;
    } else {
        ((void (*)(FD_ANYARGS))sub_141176e90)((void *)a1 + 56, v24, 0x718d,   &v1,   &v2);
    }
    v25 = a2->f0x1c_32;
    if (v25 != 0) {
        sub_1401807d0(local_4c, 0xea5d9ff6, v25, 0);
        ((void (*)(FD_ANYARGS))sub_141176ef0)(local_4c, v24,   &v2,   &v1);
    }
    if (__builtin_expect(!!(v21 == 0), 1)) {
        if (as_f32((uint32_t)v24) >= 160.93f) {
            return __regs(  v1,   v2);
        }
    } else {
        v26 = a1->f0x6c_f32;
        v27 = v26 >= 2000.0f;
        v1 = (v1 & 0xffffffffffffff00) | v27;
        if ((v14 & v27) != 1) {
            return __regs(  v1,   (uint128_t)as_u32(v26));
        }
        if (as_f32((uint32_t)v24) >= 160.93f) {
            v28 = a1->f0x74_32 + *(uint32_u *)&g_14a943798;
            a1->f0x74_32 = v28;
            sub_14186f0c0((void *)a1 + 72, v28);
            v29 = a1->f0x70_f32 + a2->f0x20_f32;
            a1->f0x70_f32 = v29;
            ((void (*)(FD_ANYARGS))sub_141176e90)((void *)a1 + 88, v29,   &v2,   &v1);
            return __regs(  v1,   v2);
        }
        v2 = (uint128_t)as_u32(v26);
    }
    sub_141176e60(a1);
    return __regs(  v1,   v2);
}

float sub_141176e50(float a1)
{
    return a1 * 3.6f;
}

void sub_141176e60(struct s_141176e60_0 *a1)
{
    a1->f0x70_64 = 0;
    return;
}

void sub_141176e70(struct s_141176e70_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    if ((a3 | a4) == 1) {
        if ((a1->f0x1c_32 | a1->f0x18_32) != 0) {
            sub_1407c9130((void *)a1 + 24, a2); return;
        }
    }
    return;
}
