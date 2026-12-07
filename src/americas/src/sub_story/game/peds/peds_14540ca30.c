#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_1408bc6b0.h"
#include "americas/src/sub_story/game/system/system_1408bcf50.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/system/system_1408be6b0.h"
#include "americas/src/sub_story/game/system/system_1408be900.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"

uint64_t sub_14540ca30(struct s_14540ca30_0 *a1)
{
    struct s_14540caf0_0 *v1;
    struct s_14540caf0_0 *v2;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[98];

    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[96] = 0;
    v1 = (struct s_14540caf0_0 *)sub_14540d1f0(a1->f0x70_32);
    v2 = (struct s_14540caf0_0 *)sub_14540d1f0(a1->f0x78_32);
    local_a8 = *(uint128_t *)((void *)a1 + 48);
    local_b8 = *(uint128_t *)((void *)a1 + 16);
    sub_14540caf0(v1, (void *)a1 + 144, &local_b8, &local_a8);
    local_c8 = *(uint128_t *)((void *)a1 + 32);
    local_d8 = *(uint128_t *)a1;
    sub_14540caf0(v2, (void *)a1 + 152, &local_d8, &local_c8);
    return sub_14540cbd0(local_98, a1);
}

uint64_t sub_14540caf0(struct s_14540caf0_0 *a1, void *a2, struct s_1451a8cd0_1 *a3, struct s_1451a8cd0_2 *a4)
{
    uint32_t v1;
    struct s_14540caf0_32 *v2;
    struct s_14540caf0_33 *v3;
    uint64_t v4;
    uint128_t v5;
    bool v6;

    if (a1 != NULL) {
        v1 = a1->f0x30_32;
        if (((uint32_t)28 >> (v1 & 0x1f)) & 1) {
            v2 = (struct s_14540caf0_32 *)(uint64_t)v1;
            goto L_b2;
        }
    }
    v3 = *(ptr_u *)&g_14a9b33c0;
    v4 = v3->f0x10_64 & *(uint64_u *)a2;
    if (__builtin_expect(!!(v4 >= v3->f0x18_32), 0)) {
        v4 = 0;
    }
    v2 = (struct s_14540caf0_32 *)sub_144dd7660(*(uint32_u *)(v3->f0x20_64 + v3->f0x1c_32 * v4 + 64), 11);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v5 = ((uint128_t (*)(FD_ANYARGS))sub_1451a8c50)(*(uint64_u *)&g_1492e32c8, a3, a4,   &v2);
        v6 = f32_unordered(as_f32((uint32_t)v5), 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v5), 0.0f) || v6), 0)) {
            v2 = (struct s_14540caf0_32 *)((*(uint64_u *)a2 & 0xffffffffffffff00) | *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 440));
            *(ptr_u *)a2 = v2;
        }
    }
    if (a1 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14540caf0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x30_8);
L_b2:
    if ((uint8_t)(uint64_t)v2 != 2) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)&g_14a9b33c0;
    if (*(uint16_u *)a2 != v2->f0x328_64) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14540caf0_32 *)v2->f0x210_64;
    *(ptr_u *)a2 = v2;
    return (uint64_t)v2;
}

uint64_t sub_14540cbd0(struct s_1408be9b0_0 *a1, struct s_14540cbd0_1 *a2)
{
    uint64_t v1, v3, v5, v6, v8, v10, v12, v13, v15, v23, v24, v25, v27, v28, v29, v30, v31;
    int32_t v2, v9, v16, v17, v33, v34, v35;
    bool v4, v11;
    void *v7, *v14;
    uint32_t v18, v26, v32;
    uint128_t v19, v20, v21, v22;
    uint8_t local_3b8[32];
    uint8_t local_398[160];
    uint8_t local_2f4[224];
    uint8_t local_214[112];
    uint8_t local_1a4[244];
    uint8_t local_b0[112];

    v1 = sub_14540d620(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    if (a2->f0x268_8 == 1) {
        v1 = sub_1408bd0c0(a2, a1, 1);
    }
    if (a2->f0x267_8 != 1) {
        return v1;
    }
    sub_14540cfb0(a1, a2);
    memcpy(local_398, a2, 164);
    v2 = a2->f0x110_32;
    *(uint32_u *)&local_2f4[108] = v2;
    v3 = ((int64_t)v2 << 2) + ((int64_t)v2 << 3);
    v4 = v2 == 0;
    if (!v4) {
        v5 = (uint64_t)a2 + 164 + v3;
        v6 = 164;
        do {
            v7 = (void *)a2 + v6;
            v8 = (uint64_t)local_3b8 + v6;
            *(uint64_u *)(v8 + 32) = *(uint64_u *)v7;
            *(uint32_u *)(v8 + 40) = *(uint32_u *)(v7 + 8);
            v6 = v6 + 12;
        } while ((uint64_t)v7 + 12 != v5);
    }
    v9 = a2->f0x180_32;
    *(uint32_u *)&local_2f4[220] = v9;
    v10 = ((int64_t)v9 << 2) + ((int64_t)v9 << 3);
    v11 = v9 == 0;
    if (!v11) {
        v12 = (uint64_t)a2 + v10 + 276;
        v13 = 276;
        do {
            v14 = (void *)a2 + v13;
            v15 = (uint64_t)local_3b8 + v13;
            *(uint64_u *)(v15 + 32) = *(uint64_u *)v14;
            *(uint32_u *)(v15 + 40) = *(uint32_u *)(v14 + 8);
            v13 = v13 + 12;
        } while ((uint64_t)v14 + 12 != v12);
    }
    v16 = a2->f0x1f0_32;
    *(uint32_u *)&local_214[108] = v16;
    if (v16 != 0) {
        memcpy(local_214, (void *)a2 + 388, (int64_t)v16 << 2);
    }
    v17 = a2->f0x260_32;
    *(uint32_u *)&local_1a4[108] = v17;
    if (v17 != 0) {
        memcpy(local_1a4, (void *)a2 + 500, (int64_t)v17 << 2);
    }
    *(uint8_t *)&local_1a4[116] = a2->f0x268_8;
    v18 = a2->f0x264_32;
    *(uint32_u *)&local_1a4[240] = v2;
    *(uint32_u *)&local_1a4[112] = v18;
    v19 = *(uint128_u *)&local_398[112];
    *(uint128_t *)&local_398[112] = v_shuffle32x4(v19, v19, 2, 3, 0, 1);
    v20 = *(uint128_t *)local_398;
    *(uint128_t *)local_398 = *(uint128_t *)&local_398[16];
    *(uint128_t *)&local_398[16] = v20;
    v21 = *(uint128_t *)&local_398[32];
    *(uint128_t *)&local_398[32] = *(uint128_t *)&local_398[48];
    *(uint128_t *)&local_398[48] = v21;
    v22 = *(uint128_u *)&local_398[144];
    *(uint128_t *)&local_398[144] = v_shuffle32x4(v22, v22, 2, 3, 0, 1);
    if (!v4) {
        v23 = (uint64_t)local_3b8 + v3 + 196;
        v24 = 0;
        for (;;) {
            v25 = (uint64_t)local_3b8 + v24;
            v26 = *(uint32_u *)(v25 + 204);
            *(uint64_u *)(v25 + 664) = *(uint64_u *)(v25 + 196);
            *(uint32_u *)(v25 + 672) = v26;
            if (v24 + (uint64_t)local_2f4 + 12 != v23) {
                v24 = v24 + 12;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&local_2f4[108] = v9;
    if (!v11) {
        v27 = 0;
        do {
            v28 = (uint64_t)local_3b8 + v27;
            *(uint64_u *)(v28 + 196) = *(uint64_u *)(v28 + 308);
            *(uint32_u *)(v28 + 204) = *(uint32_u *)(v28 + 316);
            v27 = v27 + 12;
        } while (v10 != v27);
    }
    *(uint32_u *)&local_2f4[220] = v2;
    if (!v4) {
        v29 = (uint64_t)local_3b8 + (int64_t)v2 * 12 + 664;
        v30 = 0;
        do {
            v31 = (uint64_t)local_3b8 + v30;
            v32 = *(uint32_u *)(v31 + 672);
            *(uint64_u *)(v31 + 308) = *(uint64_u *)(v31 + 664);
            *(uint32_u *)(v31 + 316) = v32;
            v30 = v30 + 12;
        } while (v31 + 676 != v29);
    }
    v33 = *(uint32_u *)&local_214[108];
    *(uint32_u *)&local_b0[108] = v33;
    if (v33 != 0) {
        memcpy(local_b0, local_214, (int64_t)v33 << 2);
    }
    v34 = *(uint32_u *)&local_1a4[108];
    *(uint32_u *)&local_214[108] = v34;
    if (v34 != 0) {
        memmove(local_214, local_1a4, (int64_t)v34 << 2);
    }
    v35 = *(uint32_u *)&local_b0[108];
    *(uint32_u *)&local_1a4[108] = v35;
    if (v35 != 0) {
        memcpy(local_1a4, local_b0, (int64_t)v35 << 2);
    }
    sub_14540cf70(a1);
    v1 = sub_14540cfb0(a1, local_398);
    return v1;
}

void sub_14540cf70(struct s_14540cf70_0 *a1)
{
    uint128_t v1, v4;
    void *v2, *v3, *v5, *v6;
    v256_t v7;

    v1 = *(uint128_t *)a1;
    v2 = (void *)a1 + 16;
    *(uint128_t *)a1 = *(uint128_t *)v2;
    *(uint128_t *)v2 = v1;
    v3 = (void *)a1 + 32;
    v4 = *(uint128_t *)v3;
    v5 = (void *)a1 + 48;
    *(uint128_t *)v5 = v4;
    *(uint128_t *)v3 = *(uint128_t *)v5;
    v6 = (void *)a1 + 64;
    v7 = *(v256_u *)v6;
    *(v256_u *)v6 = v_shuffle32x8(v7, v7, 1, 0, 3, 2, 5, 4, 7, 6);
    a1->f0x60_16 = bswap16(a1->f0x60_16);
    return;
}

uint64_t sub_14540cfb0(struct s_1408be9b0_0 *a1, struct s_14540cfb0_1 *a2)
{
    struct s_14540cfb0_32 *v1;
    bool v2;
    uint32_t v3, v18;
    uint128_t v4, v6, v7, v16;
    struct s_1408bc6b0_0 *v5;
    float v8, v9;
    uint64_t v10, v12, v13, v14, v15, v19;
    struct s_14540cfb0_34 *v11;
    uint8_t v17, v20;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14540cfb0_32 *)sub_14540d1f0(a2->f0x70_32);
    v2 = v1 == NULL;
    if (!v2 && v1->f0x30_8 == 3) {
        if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
            v3 = v1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) goto L_14540cfdc;
        }
        v4 = *(uint128_t *)a1;
        v5 = *(ptr_u *)(*(uint64_u *)&g_14983c0d8 + 144);
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        local_68 = *(uint128_t *)a2;
        sub_1408bc6b0(v5, &local_68, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32));
    }
L_14540cfdc:
    v10 = sub_14540d230(a1, a2);
    if ((uint8_t)v10 == 0) {
        return v10;
    }
    v11 = *(ptr_u *)&g_14a9b33c0;
    v12 = a2->f0x90_64;
    v13 = v11->f0x10_64 & v12;
    if (__builtin_expect(!!(v13 >= v11->f0x18_32), 0)) {
        v13 = 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)(v11->f0x20_64 + v11->f0x1c_32 * v13 + 136) & 0x40) != 0), 0)) {
        v14 = *(uint64_u *)&g_14ab4e7c0;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v15;
        if (0.1f > (float)(int32_t)((uint32_t)v15 & 0x7fffff) * 1.1920929e-7f) {
            v16 = *(uint128_t *)a2;
            local_28 = *(uint128_t *)((void *)a2 + 32);
            local_38 = v16;
            sub_140f792f0(&local_38, &local_28, v12, 0.1f, 0x3dcccccd, 0);
        }
    }
    v10 = sub_1408bcf50(a2);
    if ((uint8_t)v10 == 0) {
        return v10;
    }
    v10 = sub_1408be9b0(a1, a2);
    if (__builtin_expect(!!(!v2 && (uint8_t)v10 != 0), 1)) {
        v10 = sub_1408be6b0(v1);
        if (v10 != 0) {
            v17 = a2->f0x264_8;
            v19 = a2->f0x70_64;
            v18 = a2->f0x60_32;
            v20 = (uint32_t)(a2->f0x90_64 >> 52) & 1;
            local_48 = *(uint128_t *)((void *)a2 + 32);
            local_58 = *(uint128_t *)a2;
            v10 = sub_1408be900(v10, &local_58, &local_48, v20, v19, v18, v17, 0xffffffff, 0);
        }
    }
    return v10;
}

uint64_t sub_14540d1f0(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return sub_144f8c2c0(0);
    }
    return sub_144f8c2c0(*(uint64_u *)v1);
}

int8_t sub_14540d230(struct s_14540d230_0 *a1, struct s_14540d230_1 *a2)
{
    struct s_14540d230_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v12, v13;
    void *v5, *v11;
    uint32_t v8, v14;
    struct s_14540d230_34 *v9;
    uint8_t v10;
    struct s_14540d230_33 *v15;

    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_32;
    v4 = a2->f0x98_64 & v2;
    if (a1->f0x60_8 != 0) {
        if (__builtin_expect(!!(v4 >= v3), 0)) {
            v4 = 0;
        }
        v5 = (void *)v1->f0x20_64;
        v6 = v1->f0x1c_32;
        v7 = v2 & a2->f0x90_64;
        v8 = *(uint32_u *)(v5 + v4 * v6 + 64);
        if (__builtin_expect(!!(v7 >= v3), 0)) {
            v7 = 0;
        }
        v9 = (struct s_14540d230_34 *)sub_14540d510(*(uint32_u *)(v5 + v7 * v6 + 64), v8);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            if (a1->f0x48_f32 >= f32_min_x86(v9->f0x80_f32, f32_min_x86(v9->f0x4_f32, v9->f0x40_f32))) {
                v10 = 1;
                if (__builtin_expect(!!(a2->f0x60_f32 >= f32_min_x86(v9->f0x88_f32, f32_min_x86(v9->f0xc_f32, v9->f0x48_f32))), 0)) {
                    return v10;
                }
            }
        }
    } else {
        if (v4 >= v3) {
            v4 = 0;
        }
        v11 = (void *)v1->f0x20_64;
        v12 = v1->f0x1c_32;
        v13 = v2 & a2->f0x90_64;
        v14 = *(uint32_u *)(v11 + v4 * v12 + 64);
        if (v13 >= v3) {
            v13 = 0;
        }
        v15 = (struct s_14540d230_33 *)sub_14540d3a0(*(uint32_u *)(v11 + v13 * v12 + 64), v14);
        if (v15 != NULL) {
            if (a1->f0x40_f32 >= f32_min_x86(v15->f0x80_f32, f32_min_x86(v15->f0x4_f32, v15->f0x40_f32))) {
                if (__builtin_expect(!!(a2->f0x60_f32 >= f32_min_x86(v15->f0x88_f32, f32_min_x86(v15->f0xc_f32, v15->f0x48_f32))), 0)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void *sub_14540d3a0(int32_t a1, int32_t a2)
{
    struct s_14540d3a0_32 *v1;
    uint16_t v2, v9, v19;
    struct s_14540d3a0_33 *v3, *v5;
    uint64_t v4, v6, v12, v14, v17, v20;
    void *v7, *v15;
    int32_t v8;
    struct s_14540d3a0_34 *v10, *v13;
    uint32_t v11, v16;
    struct s_14540d3a0_35 *v18;

    v1 = (struct s_14540d3a0_32 *)sub_14540d4a0((uint32_t)a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_14540d3a0_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_14540d3a0_33 *)(v8 < a2 ? (uint64_t)v7 + 8 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!((uint64_t)v5 == (uint64_t)v3 + ((uint64_t)v2 << 3) || v5->f0x0_32 != (uint32_t)a2), 1)) {
        return NULL;
    }
    v9 = *(uint16_u *)&g_1499a3180;
    if (v9 == 0) {
        return NULL;
    }
    v10 = *(ptr_u *)&g_1499a3178;
    v11 = v5->f0x4_32;
    v12 = v9;
    v13 = v10;
    do {
        v14 = v12 >> 1;
        v15 = (void *)v13 + (v14 << 4);
        v16 = *(uint32_u *)v15;
        v12 = v16 >= v11 ? v14 : ~v14 + v12;
        v13 = (struct s_14540d3a0_34 *)(v16 < v11 ? (uint64_t)v15 + 16 : (uint64_t)v13);
    } while ((int64_t)v12 > 0);
    if ((uint64_t)v13 != (uint64_t)v10 + ((uint32_t)v9 << 4) && v13->f0x0_32 == v11) {
        v17 = *(uint64_u *)&g_14ab4e7c0;
        v18 = (struct s_14540d3a0_35 *)v13->f0x8_64;
        v19 = v18->f0x8_16;
        v20 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v20;
        return (void *)((uint64_t)(((uint32_t)v20 & 0x7fffffff) % v19) * 196 + v18->f0x0_64);
    }
    return NULL;
}

void *sub_14540d4a0(int32_t a1)
{
    uint16_t v1;
    struct s_14540d4a0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    bool v7;

    v1 = *(uint16_u *)&g_1499a3168;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a3160;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(int32_u *)v6 >= a1;
        v3 = v7 ? v5 : ~v5 + v3;
        v4 = (struct s_14540d4a0_32 *)(v7 ? (uint64_t)v4 : (uint64_t)v6 + 16);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == (uint32_t)a1), 0)) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void *sub_14540d510(int32_t a1, int32_t a2)
{
    struct s_14540d510_32 *v1;
    uint16_t v2, v9, v19;
    struct s_14540d510_33 *v3, *v5;
    uint64_t v4, v6, v12, v14, v17, v20;
    void *v7, *v15;
    int32_t v8;
    struct s_14540d510_34 *v10, *v13;
    uint32_t v11, v16;
    struct s_14540d510_35 *v18;

    v1 = (struct s_14540d510_32 *)sub_14540d4a0((uint32_t)a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_14540d510_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_14540d510_33 *)(v8 < a2 ? (uint64_t)v7 + 8 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint64_t)v2 << 3) || v5->f0x0_32 != (uint32_t)a2) {
        return NULL;
    }
    v9 = *(uint16_u *)&g_1499a3198;
    if (v9 == 0) {
        return NULL;
    }
    v10 = *(ptr_u *)&g_1499a3190;
    v11 = v5->f0x4_32;
    v12 = v9;
    v13 = v10;
    do {
        v14 = v12 >> 1;
        v15 = (void *)v13 + (v14 << 4);
        v16 = *(uint32_u *)v15;
        v12 = v16 >= v11 ? v14 : ~v14 + v12;
        v13 = (struct s_14540d510_34 *)(v16 < v11 ? (uint64_t)v15 + 16 : (uint64_t)v13);
    } while ((int64_t)v12 > 0);
    if ((uint64_t)v13 != (uint64_t)v10 + ((uint32_t)v9 << 4) && v13->f0x0_32 == v11) {
        v17 = *(uint64_u *)&g_14ab4e7c0;
        v18 = (struct s_14540d510_35 *)v13->f0x8_64;
        v19 = v18->f0x8_16;
        v20 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v20;
        return (void *)((uint64_t)(((uint32_t)v20 & 0x7fffffff) % v19) * 196 + v18->f0x0_64);
    }
    return NULL;
}

int8_t sub_14540d620(struct s_14540d620_0 *a1, struct s_14540d620_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v40, v43, v45, v46, v47,
        v51, v54, v57;
    uint32_t v6;
    uint8_t v36, v37;
    uint64_t v38, v41, v48, v49, v50, v53, v55;
    void *v39, *v42, *v52;
    struct s_14540d620_34 *v44;
    float v56;

    *(uint128_t *)a1 = *(uint128_t *)((void *)a2 + 64);
    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = movemask32x4(v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4));
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return (uint8_t)v6 != 0;
    }
    v7 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)((void *)a1 + 16) = v7;
    v8 = *(uint128_t *)((void *)a2 + 32);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v1), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v12 = v_fmuladd32x4(v_fneg32x4(v11), v8, v1);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
    *(uint128_t *)((void *)a1 + 32) = v_fmul32x4(v17, v12);
    a1->f0x40_32 = v11;
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v17, v15);
    a1->f0x48_32 = v18;
    v19 = *(uint128_t *)((void *)a2 + 48);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v7), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v23 = v_fmuladd32x4(v_fneg32x4(v22), v19, v_fneg32x4(v1));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
    *(uint128_t *)((void *)a1 + 48) = v_fmul32x4(v28, v23);
    a1->f0x44_32 = v22;
    v29 = v_shuffle32x4(v11, v22, 0, 4, -1, -1);
    v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v28, v26);
    a1->f0x4c_32 = v30;
    v31 = v_shuffle32x4(v18, v30, 0, 4, -1, -1);
    v32 = (uint64_t)v_fadd32x4(v31, v29);
    v33 = v_fdiv32x4(insert128(v29, (uint64_t)v31, 64, 64), v_shuffle64x2(v32, v32, 0, 0));
    *(uint128_t *)((void *)a1 + 80) = v33;
    v34 = *(uint32_u *)&g_1497dfe1c;
    v35 = v_fcmp_ole32x4(v_fadd32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0)), v_shuffle64x2(v33, v33, 1, 2));
    v36 = movemask64x2(v_shuffle32x4(v35, v35, 0, 0, 5, 5));
    v37 = v36 >> 1;
    a1->f0x60_8 = v36 & 1;
    a1->f0x61_8 = v37;
    if (((v37 | v36) & 1) == 0) {
        return (uint8_t)v6 != 0;
    }
    v38 = a2->f0x70_64;
    v39 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (((uint32_t)v38 & 0xffff) << 4));
    v40 = VCALL(v39, 8)(v39, v38, 1, 0);
    v41 = a2->f0x78_64;
    v42 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (((uint32_t)v41 & 0xffff) << 4));
    v43 = VCALL(v42, 8)(v42, v41, 1, 0);
    v44 = *(ptr_u *)&g_14a9b33c0;
    v45 = (uint128_t)as_u32(as_f32((uint32_t)v43) + as_f32((uint32_t)v40));
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = rcpps(v46);
    v48 = v44->f0x10_64;
    v49 = v44->f0x18_32;
    v50 = a2->f0x98_64 & v48;
    v51 = v_fcmp_une32x4(v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    if (__builtin_expect(!!(v50 >= v49), 0)) {
        v50 = 0;
    }
    v52 = (void *)v44->f0x20_64;
    v53 = v44->f0x1c_32;
    v54 = v51 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47);
    v55 = v48 & a2->f0x90_64;
    v56 = *(float_u *)(v52 + v50 * v53 + 36);
    if (__builtin_expect(!!(v55 >= v49), 0)) {
        v55 = 0;
    }
    v57 = (uint128_t)as_u32(f32_max_x86(a1->f0x48_f32, a1->f0x4c_f32) * f32_max_x86(*(float_u *)(v52 + v55 * v53 + 36), v56));
    *(uint128_t *)((void *)a2 + 96) = v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v54);
    return (uint8_t)v6 != 0;
}
