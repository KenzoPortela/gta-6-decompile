#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409ae6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/scene/scene_1404a4f20.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1409ae6f0(struct s_1409ae6f0_0 *a1, struct s_1409ae6f0_1 *a2)
{
    struct s_144e68240_0 *v1;
    uint64_t v2, v3;
    uint32_t local_60;
    uint8_t local_5b[3];
    uint8_t local_58[40];

    sub_1409ae850(a1, a2);
    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(sub_144e8f430(((void *)(a2->f0x20_64 + 16)), *(uint32_u *)&g_14999ee14) != 0 || a1->f0x10_64 == 0), 0)) {
        return;
    }
    v1 = (struct s_144e68240_0 *)sub_144e681d0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_34();
    do {
        if ((uint8_t)sub_144e68240(v1, ((struct s_144e68240_1 *)(local_58))) == 0) {
            return;
        }
        sub_1409ae830(((void *)(*(uint64_u *)&local_58[32])), &local_60);
    } while (local_60 != 0xde4cff85);
    sub_1409aea00(a1->f0x1c_32, local_5b);
    v2 = sub_1409ae9b0(((void *)(*(uint64_u *)&local_58[32])), local_5b);
    sub_1409ae7d0(a1, (uint8_t)v2);
    v3 = sub_1409ae7e0(((void *)(*(uint64_u *)&local_58[32])));
    sub_1404a4f20(a1, (uint8_t)v3);
    return;
}

void sub_1409ae7d0(struct s_1409ae7d0_0 *a1, uint8_t a2)
{
    a1->f0x52_8 = a2;
    return;
}

int8_t sub_1409ae7e0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_1409ae800(a1))) + 16);
    return v1;
}

void *sub_1409ae800(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xb383e9b2)   != 0 ? a1 : NULL;
}

void sub_1409ae830(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1409ae800(a1))) + 20);
    return;
}

void sub_1409ae850(struct s_1409ae850_0 *a1, struct s_1409ae870_0 *a2)
{
    a1->f0x1c_32 = (uint32_t)sub_1409ae870(a2);
    return;
}

int32_t sub_1409ae870(struct s_1409ae870_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint128_t v5, v6, v7, v8;
    struct s_144e68240_0 *v9;
    uint8_t local_50[40];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x30_8;
        if (__builtin_expect(!!(v2 != 2), 0)) {
            if (v2 != 4) {
                v3 = *(uint64_u *)&g_146df5b88;
                v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                v1 = (uint32_t)v4 & 0x7fff;
                *(uint64_u *)&g_146df5b88 = v4;
            } else {
                v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
                v8 = v_fmul32x4(v7, 0x42c80000461c4000);
                v1 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) + (as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) + as_f32((uint32_t)v8)));
            }
        } else {
            v1 = a1->f0xf8_16;
        }
        v9 = (struct s_144e68240_0 *)sub_144e681d0(a1->f0x9c_32);
        if (v9 != NULL) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_33();
            for (;;) {
                if ((uint8_t)sub_144e68240(v9, ((struct s_144e68240_1 *)(local_50))) == 0) break;
                v1 = (uint32_t)sub_1409aea70(((void *)(*(uint64_u *)&local_50[32])));
            }
        }
    }
    return v1;
}

struct class_1463e2020 *class_1463e2020::ctor_33()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xdbf263ce;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 85;
    return this;
}

struct class_1463e2020 *class_1463e2020::ctor_34(uint64_t x1)
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xb383e9b2;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 6;
    return this;
}

int32_t sub_1409ae9b0(void *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2, v4;
    uint32_t v3, v5;

    v1 = ((uint64_t)(sub_1409ae800(a1)));
    v2 = *(uint8_t *)a2;
    if ((*(uint32_u *)(v1 + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 24) >> ((uint32_t)v2 & 0x1f)) & 1) {
        v3 = v2;
    } else {
        v4 = *(uint8_t *)(((char *)(a2)) + 1);
        if ((*(uint32_u *)(v1 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 24) >> ((uint32_t)v4 & 0x1f)) & 1) {
            v3 = v4;
        } else {
            v5 = *(uint8_t *)(((char *)(a2)) + 2);
            v3 = (*(uint32_u *)(v1 + ((uint64_t)(v5 >> 5) << 2) + 24) >> (v5 & 0x1f)) & 1 ? v5 : 0;
        }
    }
    return v3;
}

void sub_1409aea00(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3, v4, v5;
    uint64_t local_18;

    sub_144e523e0(&local_18, a1);
    v1 = local_18;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (uint8_t)((uint32_t)(v2 >> 32) + (uint32_t)v2) & 1;
    v4 = (uint32_t)v2 - (uint32_t)((((uint64_t)((uint32_t)v2 & 0x7fffffff) * 0x55555556) >> 32) * 3);
    v5 = (v3 == v4) + v3;
    *(uint8_t *)a2 = v4;
    *(uint8_t *)(((char *)(a2)) + 1) = v5;
    *(uint8_t *)(((char *)(a2)) + 2) = (v4 ^ 3) - v5;
    return;
}

int32_t sub_1409aea70(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_1409aea90(a1))) + 16);
    return v1;
}

void *sub_1409aea90(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xdbf263ce)   != 0 ? a1 : NULL;
}
