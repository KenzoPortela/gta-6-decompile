#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140040510.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_14087f680(void *a1)
{
    struct s_14087f780_0 *v1;
    struct s_14087f680_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_14087f770(v1);
    v2 = *(ptr_u *)&g_1492deb98;
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, v1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_14087f770(struct s_14087f780_0 *a1)
{
    sub_14087f780(a1); return;
}

void sub_14087f780(struct s_14087f780_0 *a1)
{
    sub_14087f940(a1, a1->f0x0_16); return;
}

void sub_14087f790(struct s_14087f790_0 *a1)
{
    void *v1;
    struct s_1452dfd90_0 *v2;
    uint8_t local_44[12];

    a1->f0xc_32 = 0x3fffff;
    *(uint64_u *)((void *)a1 + 16) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 40) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 56) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x0_16 = 0;
    a1->f0x4_32 = 0;
    a1->f0x8_16 = 0;
    sub_1451e87f0(local_44);
    a1->f0x54_64 = *(uint64_u *)local_44;
    a1->f0x5c_32 = *(uint32_u *)&local_44[8];
    a1->f0x74_32 = 0;
    a1->f0x95_8 = 0;
    a1->f0x73_8 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0xa8_32 = 0;
    *(uint128_t *)((void *)a1 + 96) = 0;
    a1->f0x70_16 = 0;
    a1->f0x10c_32 = 0x1ffff;
    v1 = (void *)a1->f0x110_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, u128(0x3f800000, 0x0), 0.0078125);
        a1->f0x110_64 = 0;
    }
    a1->f0x118_16 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_64 = 0xffffffff0001ffff;
    a1->f0xf0_64 = 0;
    a1->f0x78_64 = 0xdffffffff;
    a1->f0x50_32 = 0;
    a1->f0x108_16 = 0;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x90_32 = 0;
    if (__builtin_expect(!!(a1->f0x130_64 != 0), 0)) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1452dfd90_0 *)a1->f0x130_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, (void *)a1 + 304);
        }
        a1->f0x130_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(v256_u *)((void *)a1 + 312) = v256(0, 0, 0, 0);
    a1->f0x158_8 = 0;
    a1->f0x15c_64 = 0x1ffff;
    a1->f0x94_8 = 0;
    a1->f0x164_64 = 0xffffffff0001ffff;
    *(uint64_u *)((void *)a1 + 248) = 0;
    *(uint64_u *)((void *)a1 + 256) = 17;
    a1->f0x72_8 = 0;
    return;
}

void sub_14087f940(struct s_14087f940_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    int32_t v2, v3;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x0_16;
    v2 = v1 - a2;
    if (v1 < a2) {
        return;
    }
    v3 = a1->f0x2_16;
    v4 = v3 - v2;
    if (v3 > v2) {
        *(uint32_u *)&g_14a9ec594 = *(uint32_u *)&g_14a9ec594 - v4;
        a1->f0x2_16 = v2;
    }
    *(uint32_u *)&g_14a9ec590 = *(uint32_u *)&g_14a9ec590 - a2;
    *(uint32_u *)&g_14926abe8 = *(uint32_u *)&g_14926abe8 - a2;
    a1->f0x0_16 = (uint8_t)v2;
    if ((uint8_t)v2 == 0) {
        if (a1->f0x4_8 == 1) {
            sub_14087f9a0();
        }
        a1->f0x4_8 = 0;
    }
    return;
}

void sub_14087f9a0(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_14926abe4, 0xffffffff);
    return;
}
