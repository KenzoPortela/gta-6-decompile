#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_1400702f0.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0620.h"
#include "americas/src/sub_story/game/peds/peds_144ed07e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0860.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void sub_140070440(struct s_140070840_0 *a1, struct s_140070440_1 *a2)
{
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if (a2->f0x20_32 == 1) {
        sub_140070840(a1, a2); return;
    }
    sub_144ed0860(a1, a2); return;
}

void sub_140070460(void *a1, struct class_14647b780 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a2->f0x20_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        return;
    }
    if (a1 != NULL) {
        v2 = sub_140070340(a2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, (uint32_t)v2, v1)   != 0) {
            if (__builtin_expect(!!(v1 == 1), 1)) {
                return;
            }
            if (v1 == 0) {
                v3 = 1;
                sub_144ed0620(a2, v3); return;
            }
        }
    }
    v3 = 2;
    sub_144ed0620(a2, v3); return;
}

void class_146476ab0__vf8(struct class_146476ab0 *self, struct s_1400704c0_1 *a2)
{
    struct s_1400704c0_32 *v1;
    struct s_1400704c0_33 *v2;
    uint8_t local_12[2];

    class_1465d2220__vf8((struct class_1465d2220 *)self, a2);
    v1 = (struct s_1400704c0_32 *)sub_144ecff10(self->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1400704c0_33 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_140133280(local_12, 1, 1);
        sub_144ed0120(a2, 1, sub_144ed07e0(v2));
        sub_144ed0120(a2, 2, sub_140070560(v2));
        if (__builtin_expect(!!(v2->f0x278_32 == 2), 0)) {
            a2->f0x78_64 = 0;
        }
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    }
    return;
}

void *sub_140070560(struct s_144f01450_0 *a1)
{
    struct s_140070560_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140070560_33 *v4;

    v1 = (struct s_140070560_32 *)sub_144f01450(a1);
    if (v1 != NULL) {
        v2 = v1->f0xf18_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_1400705e0(uint8_t a1, struct s_1400705e0_1 *a2)
{
    struct s_1400705e0_32 *v1;
    struct s_1400705e0_33 *v2;

    if (__builtin_expect(!!((a1 & 1) == 0), 1)) {
        return;
    }
    if (a2->f0x20_32 == 0 && a2->f0x24_32 != 0) {
        v1 = (struct s_1400705e0_32 *)a2->f0x8_64;
        if (v1 != NULL) {
            v2 = (struct s_1400705e0_33 *)sub_144e371c0(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x62_8 = 1;
            }
        }
    }
    return;
}

uint128_t sub_140070620(struct s_140070620_0 *a1)
{
    void *v1;
    struct s_140070620_32 *v2;
    uint32_t v3, v5;
    uint128_t v4, v6, v7;
    float v8;
    uint8_t local_78[64];
    uint128_t local_38;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140070620_32 *)sub_144ecfea0(a1);
    local_38 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v3, 1,   &v4);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        return v4;
    }
    sub_14006e840(VCALL(v1, 21)(v1), local_78, 0x2546b0e4);
    if (*(uint8_t *)local_78 == 0) {
        return v4;
    }
    v5 = *(uint32_u *)&local_78[4];
    if (v5 == -1) {
        return v4;
    }
    class_1462e6510__vf27((struct class_1462e6510 *)v1, v5, local_78);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return v4;
    }
    v6 = *(uint128_t *)&local_78[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_78[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_78[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v7 = atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3));
                v8 = as_f32((uint32_t)v7) + as_f32((uint32_t)v4);
                v4 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + 3.1415927f), insert128(v7, as_u32(v8), 0, 32), insert128(v7, as_u32(v8 + 6.2831855f), 0, 32)), insert128(v7, as_u32(v8 + -6.2831855f), 0, 32));
            }
        }
    }
    return v4;
}

void sub_140070790(struct s_140070790_0 *a1, uint32_t a2)
{
    struct s_140054d50_0 *v1;

    if (a1->f0xa4_32 != 0) {
        if ((a1->f0x88_32 >> (a2 & 0x1f)) & 1) {
            a1->f0x8c_32 = a1->f0x8c_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
            v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 120);
            if (__builtin_expect(!!((uint8_t)sub_140070800(v1, a1) == 0), 1)) {
                sub_140424c70(v1, a1); return;
            }
        }
    }
    return;
}

int8_t sub_140070800(struct s_140070800_0 *a1, void *a2)
{
    struct s_140070800_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0x197_8 != 1), 0)) {
        return 1;
    }
    v1 = *(ptr_u *)&g_1499aae40;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    return (*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((v2 >> 5) & 0x7ff) << 2)) >> (v2 & 0x1f)) & 1;
}

void sub_140070840(struct s_140070840_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v6;

    sub_140004b40(&g_148efa230);
    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(v1 + v4) == (uint64_t)a2) {
                sub_144d9dab0(&g_148efa230); return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (__builtin_expect(!!(v2 == a1->f0x18_32), 0)) {
        v5 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)a1 + 24, (v2 > 1 ? v5 : 1) + v2, (uint8_t)v5);
        v6 = a1->f0x1c_32;
        v1 = (void *)a1->f0x20_64;
    } else {
        v6 = v2;
    }
    a1->f0x1c_32 = (uint32_t)v6 + 1;
    *(ptr_u *)(v1 + (v6 << 3)) = a2;
    sub_144d9dab0(&g_148efa230); return;
}
