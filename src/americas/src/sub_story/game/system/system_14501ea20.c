#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501ea20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/renderer/renderer_140164560.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_140637d20.h"
#include "americas/src/sub_story/game/peds/peds_14086a480.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/renderer/renderer_14150ed50.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_14501ea20(void)
{
    uint32_t v1, v5, v8;
    uint8_t v2;
    struct s_14501ea20_32 *v3;
    struct s_14501ea20_33 *v4;
    struct s_14501ea20_34 *v6;
    struct s_14501ea20_35 *v7;
    struct s_14501ea20_36 *v9;
    uint64_t v10, v12, v13, v14;
    v256_t v11;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v1 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 == 1) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14abbef4c;
    }
    *(uint32_u *)&g_14ab2b928 = v1;
    v2 = atomic_xchg32((uint64_t)&g_14ab1a5fc, 0);
    *(uint64_u *)&g_14ab1a688 = 0;
    *(uint64_u *)&g_14ab1a6c8 = 0;
    *(uint128_t *)&g_14ab1a620 = 0;
    *(uint128_u *)&g_14ab1a648 = 0;
    *(uint128_t *)&g_14ab1a670 = 0;
    *(uint32_u *)&g_14ab1a680 = 0;
    ((void (*)(FD_ANYARGS))sub_140164480)(v2);
    v3 = *(ptr_u *)&g_14ab1a5c0;
    if ((uint8_t)sub_144db7900(v3, &g_14ab1a688) != 0) {
        v4 = (struct s_14501ea20_33 *)v3->f0x0_64;
        v5 = ((uint32_t)v4->f0xc_16 & 0xfff) * v4->f0x8_32;
        *(uint32_u *)&g_14ab1a694 = v5;
        *(uint32_u *)&g_14ab1a690 = v5;
    }
    memset(*(uint64_u *)&g_14ab1a688, (__clobbered_rdx & 0xffffffffffffff00) | 255, 6000);
    v6 = *(ptr_u *)&g_14ab1a5b8;
    if ((uint8_t)sub_144db7900(v6, &g_14ab1a6c8) != 0) {
        v7 = (struct s_14501ea20_35 *)v6->f0x0_64;
        v8 = ((uint32_t)v7->f0xc_16 & 0xfff) * v7->f0x8_32;
        *(uint32_u *)&g_14ab1a6d4 = v8;
        *(uint32_u *)&g_14ab1a6d0 = v8;
    }
    v9 = (struct s_14501ea20_36 *)(*(uint64_u *)&g_14ab1a6c8 + 160);
    v10 = 0;
    do {
        v9->f0x0_64 = 0;
        v11 = *(v256_t *)&g_146176060;
        v12 = *(uint64_u *)&g_1490a2c60;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_1490a2c60 = v13;
        v9->f0x8_32 = v13;
        v9->f0xc_64 = 0xffffffff;
        v9->f0x14_32 = 0xffffffff;
        *(v256_u *)((void *)v9 + 24) = v11;
        *(v256_u *)((void *)v9 + 56) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)((void *)v9 + 88) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)((void *)v9 + 120) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)((void *)v9 + 152) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)((void *)v9 + 184) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)((void *)v9 + 216) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        *(v256_u *)((void *)v9 + 248) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        v9->f0x118_64 = 0x3f8000003f800000;
        memset((void *)v9 + 288, 0, 1024);
        sub_14501ec70(*(uint64_u *)(g_14aaf4228 + (v10 << 3)));
        v9 = (void *)v9 + 1472;
        v10 = v10 + 1;
    } while (v10 != 128);
    sub_14501ed40();
    v14 = 1 - (int64_t)*(int32_u *)&g_14ab02ff8;
    *(uint32_u *)&g_14ab02ff8 = v14;
    *(uint32_u *)(g_14aaf6ddc + ((v14 << 13) + (v14 << 3))) = 0;
    *(uint32_u *)(g_14aafadec + v14 * 0x4108) = 0;
    return;
}

void sub_14501ec70(struct s_14501ec70_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_14501ec70_32 *v3;
    void *v6, *v7;
    struct s_14501ec70_33 *v8;
    struct s_14501ec70_34 *v9;
    uint64_t v10;

    v1 = a1->f0x140c_32;
    v2 = v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v2 * v3->f0x8_32;
    v8 = *(ptr_u *)(v7 + 40);
    if (v8 == NULL || (v8->f0x2c_8 & 8) != 0) {
        return;
    }
    v9 = (struct s_14501ec70_34 *)sub_140164560(v8, *(uint64_u *)(v7 + 32), v7);
    if (v9 == NULL) {
        return;
    }
    v10 = 0;
    while (*(uint64_u *)(g_14aaf4228 + (v10 << 3)) != (uint64_t)a1) {
        if (v10 == 127) {
            v10 = 0xffffffff;
            break;
        }
        v10 = v10 + 1;
    }
    v9->f0x20_32 = v10;
    return;
}

void sub_14501ed40(void)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v6, v7;
    struct s_14501ed40_32 *v4;

    v1 = 0;
    v2 = *(uint32_u *)&g_14ab1a628;
    v3 = *(uint32_u *)&g_14ab1a650;
    do {
        v4 = *(ptr_u *)(g_14aaf4228 + (v1 << 3));
        v5 = v2 + v4->f0x1414_32;
        *(uint32_u *)&g_14ab1a628 = v5;
        if (sub_14501edd0(v4->f0x140c_32) == 0) {
            v6 = 0;
        } else {
            v6 = v4->f0x1404_32;
        }
        v7 = v3 + v6;
        *(uint32_u *)&g_14ab1a650 = v7;
        v1 = v1 + 1;
        v2 = v5;
        v3 = v7;
    } while (v1 != 128);
    return;
}

uint64_t sub_14501edd0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_14501edd0_32 *v2;
    void *v5;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
        v4 = v2->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                return sub_144eeb640(*(uint32_u *)(v5 + v1 * v2->f0x8_32 + 156));
            }
        }
    }
    return 0;
}
