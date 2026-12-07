#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141158f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/streaming/streaming_140606ef0.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58060.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145507a00.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54040.h"

void sub_141158f30(struct s_141158f30_0 *a1)
{
    uint32_t v1, v5, v6, v7, v9, v10, v11, v16, v17, v19, v26, v27, v32, v34;
    uint64_t v2, v21, v24, v30, v31, v33;
    struct s_145302dc0_1 *v3;
    struct s_141158f30_32 *v4;
    struct s_141158f30_33 *v8;
    void *v12, *v13;
    struct s_141158f30_34 *v14;
    struct s_141158f30_35 *v15;
    struct s_141158f30_36 *v18;
    struct s_141158f30_39 *v20;
    uint128_t v22, v23;
    struct s_141158f30_40 *v25;
    struct s_141158f30_42 *v28;
    struct s_141158f30_41 *v29;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_1450cb0e0_0 *v38;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[32];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[64];
    uint8_t local_168[92];
    uint8_t local_98[20];
    uint8_t local_70[18];

    v1 = a1->f0x74_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_145302dc0_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x78_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)&g_14abbe940;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff) {
        return;
    }
    v11 = v8->f0x30_32;
    if ((v10 & v11) != v11) {
        return;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = v12 + v9 * v8->f0x8_32;
    v14 = *(ptr_u *)(v13 + 40);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_141158f30_35 *)v14->f0x28_64;
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        return;
    }
    v16 = *(uint32_u *)(v13 + 20);
    if (v16 == -1) {
        v17 = *(uint32_u *)(v15->f0x10_64 + 40);
    } else if (v16 >= v15->f0x118_16) {
        v17 = *(uint32_u *)(v15->f0x10_64 + 40);
    } else {
        v18 = *(ptr_u *)(v15->f0x110_64 + ((uint64_t)v16 << 3));
        if (v18 == NULL) {
            v17 = *(uint32_u *)(v15->f0x10_64 + 40);
        } else {
            v19 = *(uint32_u *)(v18->f0x10_64 + 224);
            if (v19 != 0) {
                v17 = v19;
            } else {
                v17 = *(uint32_u *)(v15->f0x10_64 + 40);
            }
        }
    }
    if (__builtin_expect(!!(v17 != 2), 1)) {
        return;
    }
    v20 = *(ptr_u *)&g_14a9b33c0;
    v21 = a1->f0x88_64 & v20->f0x10_64;
    if (__builtin_expect(!!(v21 >= v20->f0x18_32), 0)) {
        v21 = 0;
    }
    v22 = *(uint128_t *)a1;
    v23 = *(uint128_t *)((void *)a1 + 32);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)(v20->f0x20_64 + v20->f0x1c_32 * v21 + 24),   &v24);
    v25 = (struct s_141158f30_40 *)sub_141159350((uint32_t)v24);
    if (v25 != NULL) {
        sub_14524a900(local_98);
        *(uint32_u *)local_98 = v25->f0x0_32;
        *(uint32_u *)&local_98[12] = 2;
        *(uint32_u *)&local_98[16] = f32_to_i32_trunc(v25->f0x4_f32 * 100.0f);
        *(uint8_t *)&local_70[16] = (*(uint8_t *)&local_70[16] & 0x80) + 1;
        *(uint8_t *)&local_70[17] = *(uint8_t *)&local_70[17] & 0xf0;
        v26 = v25->f0x8_32;
        v27 = v25->f0xc_32;
        sub_145507a00(local_70);
        v28 = *(ptr_u *)&local_70[8];
        *(uint128_t *)v28 = 0;
        *(uint64_u *)((void *)v28 + 16) = 0;
        *(uint64_u *)((void *)v28 + 24) = 0x3f80000000000000;
        v28->f0x20_64 = 0;
        v28->f0x28_32 = v26;
        v28->f0x2c_32 = v27;
        v28->f0x34_32 = 0;
        *(ptr_u *)local_1d8 = v3;
        *(uint64_u *)&local_1d8[24] = 0;
        *(ptr_u *)&local_1d8[8] = local_98;
        *(uint64_u *)&local_1d8[16] = *(uint64_u *)&local_70[8];
        *(uint128_t *)local_168 = v22;
        *(uint128_t *)&local_168[16] = v23;
        *(uint64_u *)&local_168[32] = 0;
        sub_145d54040(local_1d8);
        sub_1451f32f0(local_98);
    }
    v29 = (struct s_141158f30_41 *)sub_1411593c0((uint32_t)v24);
    if (v29 == NULL) {
        return;
    }
    v30 = *(uint64_u *)&g_14ab4e7c0;
    v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v31;
    if (!(v29->f0x4_f32 >= (float)(int32_t)((uint32_t)v31 & 0x7fffff) * 1.1920929e-7f)) {
        return;
    }
    v32 = v29->f0x8_32;
    local_1e8 = v22;
    if ((uint8_t)sub_141325980(v29->f0x0_32, 0, 0, &local_1e8, v32) != 0) {
        return;
    }
    v33 = sub_140606ef0(v29->f0x0_32);
    local_1f8 = v22;
    sub_141c58060(local_1d8, (uint32_t)v33, &local_1f8);
    *(uint128_t *)&local_1a8[48] = v23;
    sub_145302dc0(local_168, v3);
    *(uint32_u *)&local_168[12] = 0;
    sub_141c581a0(local_1d8, 0, 6);
    v34 = v29->f0xc_32;
    local_208 = v22;
    sub_14108d630(v29->f0x0_32, 0, 0, &local_208, v34);
    *(uint64_u *)&local_168[84] = 8;
    v35 = *(ptr_u *)local_168;
    if (v35 != NULL) {
        sub_1450cb0e0(v35, local_168);
    }
    *(uint64_u *)local_168 = 0;
    v36 = *(ptr_u *)local_1a8;
    if (v36 != NULL) {
        sub_1450cb0e0(v36, local_1a8);
    }
    *(uint64_u *)local_1a8 = 0;
    v37 = (struct s_1450cb0e0_0 *)local_1b0;
    if (v37 != NULL) {
        sub_1450cb0e0(v37, &local_1b0);
    }
    local_1b0 = 0;
    v38 = (struct s_1450cb0e0_0 *)local_1b8;
    if (v38 != NULL) {
        sub_1450cb0e0(v38, &local_1b8);
    }
    return;
}

void *sub_141159350(uint32_t a1)
{
    int16_t v1;
    struct s_141159350_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499a4638;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a4630;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_141159350_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void *sub_1411593c0(uint32_t a1)
{
    int16_t v1;
    struct s_1411593c0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499a4650;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a4648;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1411593c0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}
