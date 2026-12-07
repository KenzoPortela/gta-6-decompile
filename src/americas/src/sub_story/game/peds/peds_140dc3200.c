#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc3200.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2d50.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140dc3200(struct s_140dc3200_0 *a1, struct s_140dc3300_0 *a2, struct s_140dc3200_2 *a3)
{
    uint64_t v1, v2, v3;

    sub_140dc32d0(a1);
    a1->f0x0_32 = (uint32_t)sub_140dc32c0(a2);
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
    }
    v2 = a3->f0x0_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = a3->f0x8_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            *(uint128_u *)&a1->f0x58_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 23) & 0xfffffffffffffff0) = v3;
            a1->f0x58_64 = (uint64_t)sub_14095eb60;
            a1->f0x60_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x68_64 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, v2);
        a1->f0x58_64 = a3->f0x8_64;
        a1->f0x68_64 = a3->f0x18_64;
        a1->f0x60_64 = a3->f0x10_64;
    }
    a1->f0x70_32 = (uint64_t)(a1->f0x0_32 == 0) * 3 + 1;
    return;
}

int32_t sub_140dc32c0(struct s_140dc3300_0 *a1)
{
    return sub_140dc3300(a1);
}

void sub_140dc32d0(struct s_140dc32d0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x0_32 != 0), 0)) {
        sub_140255b70();
        a1->f0x0_32 = 0;
    }
    a1->f0x70_32 = 0;
    return;
}

int32_t sub_140dc3300(struct s_140dc3300_0 *a1)
{
    uint32_t v1, v3, v6;
    uint8_t v2, v4, v5;
    float v7;
    uint8_t local_4708[688];
    uint8_t local_4458[24];

    __chkstk();
    v1 = a1->f0x38_32;
    *(uint32_u *)&local_4458[4] = (uint32_t)insert128(insert128(insert128((uint128_t)v1, (uint8_t)v1 >> 1, 8, 8), (uint8_t)v1 >> 2, 16, 8), (uint8_t)v1 >> 3, 24, 8) & 0x1010101;
    *(uint8_t *)&local_4458[8] = ((uint8_t)v1 >> 4) & 1;
    *(uint8_t *)&local_4458[9] = 1;
    *(uint8_t *)&local_4458[10] = ((uint8_t)v1 >> 6) & 1;
    v2 = a1->f0x39_8 & 1;
    *(uint8_t *)&local_4458[11] = v2;
    v3 = a1->f0x28_32;
    v4 = (uint8_t)v1 & 0x40;
    v5 = v4;
    *(uint32_u *)&local_4458[16] = v3;
    *(uint32_u *)&local_4458[20] = a1->f0x40_32;
    *(uint8_t *)&local_4458[12] = a1->f0x44_8 & 1;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = 0;
            v6 = 0;
        } else {
            v6 = (uint32_t)(v3 == 0) << 1;
        }
    } else {
        v6 = 0;
    }
    *(uint32_u *)&local_4708[648] = 0;
    *(uint32_u *)local_4708 = 0;
    *(uint32_u *)&local_4708[32] = 0xffffffff;
    *(uint64_u *)&local_4708[40] = 0xbf800000;
    *(uint64_u *)&local_4708[48] = 0xc00000000;
    *(uint8_t *)&local_4708[60] = 0;
    *(uint64_u *)&local_4708[84] = 0;
    *(uint8_t *)&local_4708[82] = 0;
    *(uint16_u *)&local_4708[80] = 0;
    *(uint128_t *)&local_4708[96] = 0;
    *(uint64_u *)&local_4708[112] = 0xbf80000000000000;
    *(v256_u *)&local_4708[656] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_4708[16] = *(uint128_t *)((void *)a1 + 16);
    v7 = a1->f0x20_f32;
    *(uint32_u *)&local_4708[36] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), (uint128_t)as_u32(v7), u128(0x461c4000461c4000, 0x461c4000461c4000));
    *(uint32_u *)&local_4708[56] = v6;
    *(uint64_u *)&local_4708[64] = (uint64_t)(((uint32_t)((int8_t)v1 > -1) << 26) | ((uint32_t)v5 << 19)) ^ 0x2000000;
    *(uint64_u *)&local_4708[72] = a1->f0x2c_64;
    *(uint8_t *)&local_4708[81] = ((uint8_t)v1 >> 5) & 1;
    *(uint64_u *)&local_4708[128] = a1->f0x0_64;
    *(ptr_u *)&local_4708[120] = local_4458;
    return sub_1402b64e0(local_4708);
}
