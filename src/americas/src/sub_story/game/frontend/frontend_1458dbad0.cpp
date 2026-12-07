#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dbad0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ae0.h"
#include "americas/src/sub_story/game/audio/audio_145821bf0.h"

uint64_t sub_1458dbad0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_1458dbad0_32 *v2;
    uint64_t v3, v4, v8, v9;
    void *v5;
    struct class_146597e20 *v6;
    uint128_t v7;

    v1 = a6;
    v2 = (struct s_1458dbad0_32 *)a5;
    v3 = v2->f0x10_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v2->f0x8_64;
        v4 = 0;
        while (*(uint64_u *)(((char *)(v5)) + (v4 << 3)) != 0) {
            v4 = v4 + 1;
            if (v3 == v4) {
                v4 = v3;
                break;
            }
        }
        if (v4 == 256) {
            return 0;
        }
    }
    v6 = (struct class_146597e20 *)VCALL(a4, 10)(a4, 176, 0,   &v7);
    if (v6 == NULL) {
        return 0;
    }
    v8 = a1 + 15;
    *(uint128_u *)(((char *)((void *)v6)) + 8) = v_eq32x4(v7, v7);
    v6->f0x18_32 = a3;
    v6->f0x1c_32 = a2;
    v9 = v8 & 0xfffffffffffffff0;
    v6->f0x20_64 = v9;
    *(v256_u *)(((char *)((void *)v6)) + 104) = v256(0, 0, 0, 0);
    v6->f0x88_32 = 0;
    *(uint128_u *)(((char *)((void *)v6)) + 144) = 0;
    *(uint128_u *)(((char *)((void *)v6)) + 156) = 0;
    *(v256_u *)(((char *)((void *)v6)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v6)) + 64) = v256(0, 0, 0, 0);
    v6->f0xac_8 = 1;
    v6->vt = ((struct class_146597e20_vtbl *)((void *)&g_146597e20));
    if (__builtin_expect(!!((uint8_t)((struct class_146597e20 *)(v6))->vf1((__clobbered_rdx & 0xffffffffffffff00) | v1) == 0), 0)) {
        v6->vt->vf0(v6, 1);
        return 0;
    }
    v6->f0x50_64 = v4;
    sub_1458dbc40(((struct s_140706c40_0 *)(((char *)((void *)v2)) + 32)), v4 << 24, v8 >> 4);
    v2->f0x40_64 = v2->f0x40_64 + v9;
    if (v4 != v2->f0x10_64) {
        *(ptr_u *)(v2->f0x8_64 + (v4 << 3)) = v6;
    } else {
        sub_1458dbc50(((struct s_1401ca7b0_38 *)(((char *)((void *)v2)) + 8)), ((uint64_t)(((char *)((void *)v2)) + 8)), v4 + 1);
        *(ptr_u *)(v2->f0x8_64 + (v2->f0x10_64 << 3) - 8) = v6;
    }
    return (uint64_t)v6;
}

void sub_1458dbc40(struct s_1453b2ae0_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_1453b2ae0(a1, a2, a3); return;
}

void sub_1458dbc50(struct s_1458dbc50_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x8_64 > a3), 0)) {
        if (__builtin_expect(!!(v1 >> 1 <= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = a3;
    } else {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
    }
    sub_145821bf0(a1, ((void *)(a2)), v2);
    a1->f0x8_64 = a3;
    return;
}

int32_t class_146597e20::vf1(uint32_t a2)
{
    uint64_t v1;
    struct class_1461e0360 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = this->f0x20_64;
    v2 = (struct class_1461e0360 *)sub_144f97130(64);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)v2))->ctor_2();
    v3 = (uint8_t)a2 ^ 1;
    v2->f0x38_64 = 0;
    v4 = (((uint64_t)a2 & 0xffffffffffffff00) | v3) << 1;
    v2->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    this->f0x60_64 = (uint64_t)v2;
    return sub_141add5f0(((struct class_1461e0350 *)(v2)), (uint32_t)(v1 >> 1), ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + 1), 0, v3);
}
