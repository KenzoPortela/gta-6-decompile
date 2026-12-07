#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145269d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_145269d30(struct s_145269d30_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x30_8;
    if (v1 == 3) {
        sub_1404323b0(a1->f0x9c_32);
    } else if (v1 == 2) {
        sub_1404323f0(a1);
    }
    v2 = a1->f0xe8_32;
    a1->f0xe8_32 = v2 & 0xfffffeff;
    if (__builtin_expect(!!((v2 >> 8) & 1), 0)) {
        sub_140432390(*(uint64_u *)&g_14a9b3db0, a1);
    }
    sub_145269dd0(a1, 255);
    sub_145269e90(*(uint64_u *)&g_14a9b3db0, a1);
    if (__builtin_expect(!!(a1->f0x30_8 == 3), 0)) {
        sub_1404326b0(*(uint64_u *)&g_14a9b3db0, a1); return;
    }
    return;
}

void sub_145269dd0(struct s_145269dd0_0 *a1, uint8_t a2)
{
    struct s_145269dd0_32 *v1;
    uint8_t v2;

    v1 = (struct s_145269dd0_32 *)sub_145269e10(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_8 & ~a2;
        v1->f0x10_8 = v2;
        if (v2 == 0) {
            sub_1401562d0(a1->f0x9c_32); return;
        }
    }
    return;
}

void *sub_145269e10(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    uint8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)((*(uint8_t *)&g_149974abc != 0 ? v1 + (uint64_t)&g_14abbf3b4 : v1 + 0x14abdf3af) + 56);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_145269e90(struct s_145269e90_0 *a1, struct s_145269e90_1 *a2)
{
    uint8_t v1;
    struct s_145269e90_34 *v2;
    uint64_t v3, v9, v10;
    void *v4, *v5, *v7, *v12, *v16;
    uint16_t v6, v8, v13, v14, v17, v18;
    struct s_145269e90_33 *v11;
    struct s_145269e90_32 *v15;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 4), 1)) {
        if (v1 != 3) {
            if (v1 != 2) {
                return;
            }
            v2 = *(ptr_u *)&g_14abbe8c8;
            v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
            v4 = (void *)a1->f0x848_64;
            v5 = v4 + ((v3 & 0xffff) << 1);
            v6 = *(uint16_u *)v5;
            if (v6 == 0xffff) {
                return;
            }
            v7 = (void *)a1->f0x838_64;
            v8 = a1->f0x840_32 - 1;
            a1->f0x840_16 = v8;
            *(uint16_u *)(v7 + ((uint64_t)v6 << 1)) = *(uint16_u *)(v7 + ((uint64_t)v8 << 1));
            *(uint16_u *)v5 = 0xffff;
            if (a1->f0x840_16 <= v6) {
                v9 = 2136;
                sub_144e98dd0((void *)a1 + v9, (uint32_t)v3, 0); return;
            }
            v10 = v6;
            v9 = 2136;
        } else {
            v11 = *(ptr_u *)&g_14abb6918;
            v3 = ((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32;
            v4 = (void *)a1->f0x818_64;
            v12 = v4 + ((v3 & 0xffff) << 1);
            v13 = *(uint16_u *)v12;
            if (v13 == 0xffff) {
                return;
            }
            v7 = (void *)a1->f0x808_64;
            v14 = a1->f0x810_32 - 1;
            a1->f0x810_16 = v14;
            *(uint16_u *)(v7 + ((uint64_t)v13 << 1)) = *(uint16_u *)(v7 + ((uint64_t)v14 << 1));
            *(uint16_u *)v12 = 0xffff;
            if (a1->f0x810_16 <= v13) {
                v9 = 2088;
                sub_144e98dd0((void *)a1 + v9, (uint32_t)v3, 0); return;
            }
            v10 = v13;
            v9 = 2088;
        }
    } else {
        v15 = *(ptr_u *)&g_14abbe2e8;
        v3 = ((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32;
        v4 = (void *)a1->f0x7e8_64;
        v16 = v4 + ((v3 & 0xffff) << 1);
        v17 = *(uint16_u *)v16;
        if (v17 == 0xffff) {
            return;
        }
        v7 = (void *)a1->f0x7d8_64;
        v18 = a1->f0x7e0_32 - 1;
        a1->f0x7e0_16 = v18;
        *(uint16_u *)(v7 + ((uint64_t)v17 << 1)) = *(uint16_u *)(v7 + ((uint64_t)v18 << 1));
        *(uint16_u *)v16 = 0xffff;
        if (a1->f0x7e0_16 <= v17) {
            v9 = 2040;
            sub_144e98dd0((void *)a1 + v9, (uint32_t)v3, 0); return;
        }
        v10 = v17;
        v9 = 2040;
    }
    *(uint16_u *)(v4 + ((uint64_t)*(uint16_u *)(v7 + (v10 << 1)) << 1)) = v10;
    sub_144e98dd0((void *)a1 + v9, (uint32_t)v3, 0); return;
}
