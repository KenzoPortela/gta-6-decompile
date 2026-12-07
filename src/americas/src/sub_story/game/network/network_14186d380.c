#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14186d380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179bba0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145002610.h"

void sub_14186d380(struct s_14186d380_0 *a1)
{
    struct s_14186d380_32 *v1;
    struct s_14186d380_33 *v2;
    uint16_t v3;

    v1 = (struct s_14186d380_32 *)sub_144f200a0(a1->f0x48_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_14186d3f0(a1);
        sub_14186d580(a1); return;
    }
    v2 = (struct s_14186d380_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_14186d3f0(a1);
        sub_14186d580(a1); return;
    }
    v3 = a1->f0xa8_32;
    if (((uint8_t)v3 & 0x40) != 0) {
        v2->f0xe4d_8 = v2->f0xe4d_8 | 0x20;
    }
    if (__builtin_expect(!!((int8_t)v3 < 0), 0)) {
        v2->f0xe4d_8 = v2->f0xe4d_8 | 0x40;
    }
    if ((v3 >> 8) & 1) {
        v2->f0xe4d_8 = v2->f0xe4d_8 | 0x80;
    }
    sub_14186d3f0(a1);
    sub_14186d580(a1); return;
}

void sub_14186d3f0(struct s_14186d3f0_0 *a1)
{
    uint32_t v1, v4, v5, v8, v10, v12, v16;
    uint64_t v2, v7, v13;
    struct s_14186d3f0_32 *v3;
    void *v6, *v9, *v14;
    struct s_14186d3f0_33 *v11;
    struct s_14186d3f0_34 *v15;
    uint32_t local_2c;

    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)), 1)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    sub_140019da0(a1->f0xc4_32, &local_2c);
    v8 = local_2c;
    if (v8 == 0) {
        return;
    }
    v9 = v6 + v7;
    if (a1->f0x158_32 != 0x1ffff) {
        sub_141307ff0((void *)a1 + 344);
    }
    v10 = *(uint32_u *)(v9 + 156);
    if (__builtin_expect(!!((uint8_t)sub_145002610(v10) == 0), 1)) {
        v11 = (struct s_14186d3f0_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v9, 50, 0, 1, 5);
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            v12 = 0x1ffff;
            a1->f0x158_32 = v12;
            return;
        }
        v13 = v11->f0x70_64;
        v14 = (void *)(((uint64_t)v11 + 31) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14);
        }
        if (v14 != NULL) {
            *(uint32_u *)v14 = v8;
            *(ptr_u *)(v14 + 8) = v9;
        }
        v11->f0x60_64 = (uint64_t)sub_1436d1400;
        v11->f0x68_64 = (uint64_t)sub_1408d04c0;
        v11->f0x70_64 = (uint64_t)sub_140004380;
        v15 = *(ptr_u *)&g_14ab5cff8;
        v16 = (uint32_t)(((uint64_t)v11 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        a1->f0x158_32 = v12;
        return;
    }
    *(uint32_u *)(sub_14179bba0(v10) + 32) = v8;
    v12 = 0x1ffff;
    a1->f0x158_32 = v12;
    return;
}

void sub_14186d580(struct s_14186d580_0 *a1)
{
    uint32_t v1, v4, v5, v12, v14, v18;
    uint64_t v2, v7, v15, v19, v20;
    struct s_14186d580_32 *v3;
    void *v6, *v9, *v11, *v16;
    int8_t v8;
    struct s_140651480_0 *v10;
    struct s_14186d580_33 *v13;
    struct s_14186d580_34 *v17;
    uint8_t local_68[16];
    uint8_t local_58[24];
    uint8_t local_40[16];

    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    sub_14186d7f0(a1, local_40);
    v8 = *(uint8_t *)&local_40[15];
    v9 = *(ptr_u *)local_40;
    if (__builtin_expect(!!(((v9 == NULL) | (v8 == -128)) != 0), 1)) {
        sub_1403c9020(local_40);
        return;
    }
    if (a1->f0x158_32 != 0x1ffff) {
        sub_141307ff0((void *)a1 + 344);
    }
    v10 = *(ptr_u *)&g_14ab56e30;
    v11 = v6 + v7;
    if (v8 < 0) {
        *(uint128_t *)local_68 = *(uint128_u *)local_40;
    } else {
        sub_1401bd1f0(local_68, v9, *(uint16_u *)&local_40[8]);
    }
    v12 = *(uint32_u *)(v11 + 156);
    if (__builtin_expect(!!((uint8_t)sub_145002610(v12) == 0), 0)) {
        v13 = (struct s_14186d580_33 *)sub_140651480(v10, v11, 50, 0, 1, 5);
        if (v13 == NULL) {
            v14 = 0x1ffff;
        } else {
            if (__builtin_expect(!!(*(int8_t *)&local_68[15] < 0), 0)) {
                *(uint128_t *)local_58 = *(uint128_t *)local_68;
            } else {
                sub_1401bd1f0(local_58, *(uint64_u *)local_68, *(uint16_u *)&local_68[8]);
            }
            *(ptr_u *)&local_58[16] = v11;
            v15 = v13->f0x70_64;
            v16 = (void *)(((uint64_t)v13 + 31) & 0xfffffffffffffff0);
            if (v15 != 0) {
                ((fn_t)v15)(v16);
            }
            if (v16 != NULL) {
                if (__builtin_expect(!!(*(int8_t *)&local_58[15] < 0), 0)) {
                    *(uint128_u *)v16 = *(uint128_t *)local_58;
                } else {
                    sub_1401bd1f0(v16, *(uint64_u *)local_58, *(uint16_u *)&local_58[8]);
                }
                *(ptr_u *)(v16 + 16) = v11;
            }
            v13->f0x60_64 = (uint64_t)sub_1436d13b0;
            v13->f0x68_64 = (uint64_t)sub_14292f1c0;
            v13->f0x70_64 = (uint64_t)sub_14292f200;
            sub_1403c9020(local_58);
            v17 = *(ptr_u *)&g_14ab5cff8;
            v18 = (uint32_t)(((uint64_t)v13 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v14 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
        }
    } else {
        v19 = sub_14179bba0(v12);
        v20 = *(uint64_u *)local_68;
        sub_14079e350(v19 + 40, *(int8_t *)&local_68[15] < 0 ? (uint64_t)local_68 : (v20 != 0 ? v20 : (uint64_t)&g_14678d1bb));
        v14 = 0x1ffff;
    }
    sub_1403c9020(local_68);
    a1->f0x158_32 = v14;
    sub_1403c9020(local_40);
    return;
}

void sub_14186d7f0(struct s_14186d7f0_0 *a1, struct s_1401bd1f0_0 *a2)
{
    if ((int8_t)a1->f0xd7_8 < 0) {
        *(uint128_u *)a2 = *(uint128_u *)&a1->f0xc8_64;
        return;
    }
    sub_1401bd1f0(a2, a1->f0xc8_64, a1->f0xd0_16); return;
}
