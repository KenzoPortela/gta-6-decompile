#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/system/system_1400f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f8850.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/system/system_140b09710.h"
#include "americas/src/sub_story/game/control/control_140d204f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453447b0.h"

void *sub_14111b630(struct s_140069300_0 *a1, uint64_t a2, struct s_140069300_1 *a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_14111b630_32 *v2;
    struct s_14111b700_1 *v3;

    v1 = a5;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return sub_1433e4250(a1, a2, a4, v1);
    }
    v2 = (struct s_14111b630_32 *)sub_14111b720(a3);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x58_64 != 0), 0)) {
        return NULL;
    }
    v3 = (struct s_14111b700_1 *)sub_14111ba00(a1, a2, a3, 1, a4, v1);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        sub_14111b700(v2, v3);
        if (v2->f0x18_64 != 0) {
            sub_140069300(a1, a3, v2);
            return (void *)v3;
        }
        sub_14111b7c0(a1, a3, v2);
        return (void *)v3;
    }
    return NULL;
}

void sub_14111b700(struct s_14111b700_0 *a1, struct s_14111b700_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x58_64 == 0), 1)) {
        a1->f0x50_32 = a2->f0x8_32;
        a1->f0x58_64 = (uint64_t)a2;
        a1->f0x62_8 = 1;
    }
    return;
}

void *sub_14111b720(struct s_14111b720_0 *a1)
{
    int32_t v1, v3;
    uint64_t v2, v6, v7;
    uint8_t v4;
    int16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)(g_14abbf41f + v2);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return VCALL(v8, 1)(v8, a1, v1, 0);
}

void sub_14111b7c0(struct s_14111b7c0_0 *a1, void *a2, struct s_14111b7c0_2 *a3)
{
    uint128_t v1;
    struct s_14111b870_16 *v2;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    if (a3->f0x18_64 == 0) {
        local_58 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        local_68 = u128(0xff800000ff800000, 0xff800000ff800000);
        sub_14111b8f0(a3, &local_58, &local_68);
        v1 = local_68;
        *(uint128_t *)local_48 = local_58;
        *(uint128_t *)&local_48[16] = v1;
        sub_140004b40(&g_14875e4d0);
        v2 = (struct s_14111b870_16 *)sub_14111b870(a1->f0x38_64, local_48, a2);
        sub_144d9dab0(&g_14875e4d0);
        a3->f0x18_64 = (uint64_t)v2;
    }
    return;
}

struct s_14111b870_16 *sub_14111b870(struct s_14111b870_0 *a1, void *a2, void *a3)
{
    struct s_14111b870_16 *v1;

    v1 = (struct s_14111b870_16 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        a1->f0x8_64 = 0;
    } else {
        v1 = (struct s_14111b870_16 *)sub_1401377e0(a1->f0x20_64, 64);
    }
    v1->f0x20_64 = 0;
    v1->f0x30_64 = (uint64_t)a3;
    v1->f0x38_64 = 0;
    v1->f0x28_16 = 1;
    *(v256_u *)v1 = *(v256_u *)a2;
    sub_1453447b0(a1, a1->f0x0_64, v1);
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return v1;
}

void sub_14111b8f0(struct s_14111b8f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t v5;
    struct s_14111b8f0_32 *v6;
    uint128_t local_48;

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_144f92060(*(uint64_u *)(v2 + v4), &local_48);
            v5 = local_48;
            v4 = v4 + 8;
            *(uint128_t *)a2 = v_fmin_x86_32x4(*(uint128_t *)a2, v5);
            *(uint128_t *)a3 = v_fmax_x86_32x4(*(uint128_t *)a3, v5);
        } while (v3 != v4);
    }
    v6 = (struct s_14111b8f0_32 *)a1->f0x58_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14111b990(v6->f0x14_32, v6->f0x18_64, a2, a3); return;
    }
    return;
}

void sub_14111b990(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint128_t local_48;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_144f92060(*(uint64_u *)(a2 + v2), &local_48);
            v3 = local_48;
            v2 = v2 + 8;
            *(uint128_t *)a3 = v_fmin_x86_32x4(*(uint128_t *)a3, v3);
            *(uint128_t *)a4 = v_fmax_x86_32x4(*(uint128_t *)a4, v3);
        } while (v1 != v2);
    }
    return;
}
