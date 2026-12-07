#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f2f640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/task/ai_143a91ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140f2f640(struct s_140f2f640_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x680d_8 == 1), 0)) {
        sub_140f2f6a0(((struct s_1403e5430_0 *)(a1)));
        sub_140f2fc90(((struct s_140f2fc90_0 *)(a1)));
        v1 = 0;
    } else {
        sub_140f2f930(((struct s_140f2f930_0 *)(a1)));
        sub_140f2f710(((struct s_140f2f710_0 *)(a1)));
        sub_140f30200(((struct s_140f30200_0 *)(a1)));
        sub_140f2f800(((struct s_140f2f800_0 *)(a1)));
        sub_140f2fa80(((struct s_140f2fa80_0 *)(a1)));
        v1 = 1;
    }
    a1->f0x680d_8 = v1;
    return;
}

void sub_140f2f6a0(struct s_140f2f6a0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v5;
    uint128_t v4, v6, v7, v8;

    v1 = ((char *)((void *)a1)) + 0x67d0;
    *(uint128_t *)v1 = 0;
    v2 = a1->f0x9d4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        v5 = 0;
        do {
            v4 = v_fadd32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + v5 + 2544));
            v5 = v5 + 80;
        } while (v3 != v5);
        v6 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v2);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = rcpps(v7);
        *(uint128_t *)v1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v4);
    }
    return;
}

void sub_140f2f710(struct s_140f2f710_0 *a1)
{
    struct s_1400f70b0_0 *v1;
    uint128_t v2;
    int32_t v3;
    uint32_t v4;
    uint64_t v5, v6, v7;
    struct s_144fb8950_0 *v8;
    uint8_t local_4068[48];
    uint128_t local_4038;
    uint8_t local_4028[16384];

    __chkstk();
    if ((uint32_t)sub_144dc06c0(a1->f0x67fc_32) < 500) {
        return;
    }
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    v2 = (uint128_t)as_u32(a1->f0x67f0_f32 + 0.5f);
    local_4038 = *(uint128_t *)(((char *)((void *)a1)) + 0x67d0);
    v3 = (uint32_t)sub_144f8d270(v1, &local_4038, v2, local_4028, 1024, 0);
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = (uint64_t)(uint32_t)v3 << 4;
        v6 = 0;
        v4 = 0;
        do {
            v7 = *(uint64_u *)(*(uint64_u *)(local_4068 + v6 + 64) - 32) & 0xfffffffffffffff0;
            if (v7 == 0) goto continue_b6;
            v8 = (struct s_144fb8950_0 *)sub_144fab120(*(uint32_u *)(v7 + 156));
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                if ((uint8_t)sub_144fb8930(v8) != 0) goto continue_b6;
                if ((uint8_t)sub_144eadaa0(v8) != 0) goto continue_b6;
            }
            v4 = v4 + 1;
        continue_b6:
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    a1->f0x6808_32 = v4;
    a1->f0x67fc_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_140f2f800(struct s_140f2f800_0 *a1)
{
    v256_t v1, v2, v3;
    int32_t v4;
    uint64_t v5;
    uint8_t local_3d8[48];
    uint8_t local_3a8[16];
    uint8_t local_398[96];
    uint8_t local_338[96];
    uint8_t local_2d8[96];
    uint8_t local_278[96];
    uint8_t local_218[96];
    uint8_t local_1b8[96];
    uint8_t local_158[96];
    uint8_t local_f8[100];
    uint8_t local_88[96];

    if (__builtin_expect(!!(a1->f0x67f4_32 != 0), 0)) {
        sub_1454cd600(((struct s_1454cd600_0 *)(local_398)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_338)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_2d8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_278)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_218)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_1b8)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_158)));
        sub_1454cd600(((struct s_1454cd600_0 *)(local_f8)));
        *(uint32_u *)&local_f8[96] = 0;
        sub_1454cd600(((struct s_1454cd600_0 *)(local_88)));
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), local_3a8);
        sub_1414cab20(((struct s_1414cab20_0 *)(local_88)), local_3a8, 4.0f, 100.0f, 0x42960000);
        v1 = *(v256_u *)local_88;
        v2 = *(v256_u *)&local_88[32];
        v3 = *(v256_u *)&local_88[64];
        v4 = *(uint32_u *)&local_f8[96];
        *(uint32_u *)&local_f8[96] = v4 + 1;
        v5 = (uint64_t)local_3d8 + (int64_t)v4 * 96;
        *(v256_u *)(v5 + 128) = v3;
        *(v256_u *)(v5 + 96) = v2;
        *(v256_u *)(v5 + 64) = v1;
        sub_143a91d40(a1->f0x67f4_32, ((struct s_140100720_32 *)(local_398)));
    }
    return;
}

void sub_140f2f930(struct s_140f2f930_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v6, v11;
    uint128_t v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v19, v20;
    struct s_140f2f930_32 *v17;
    float v18, v21;

    v1 = ((char *)((void *)a1)) + 0x67d0;
    *(uint128_t *)v1 = 0;
    v2 = a1->f0x9d4_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 2584;
    v4 = 0;
    do {
        *(uint32_u *)(((char *)(v3)) - 4) = 0xffffffff;
        *(uint32_u *)(((char *)(v3)) - 12) = 0x4cbebc20;
        *(uint32_u *)v3 = v4;
        v4 = v4 + 1;
        v5 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)(((char *)(v3)) - 40));
        *(uint128_t *)v1 = v5;
        v3 = ((char *)(v3)) + 80;
    } while (v2 != v4);
    v6 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
    v7 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v2);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rcpps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v5);
    *(uint128_t *)v1 = v10;
    v11 = 0;
    v12 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    do {
        v13 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + v11 + 2544), v10);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v12, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v12 = v16;
        }
        v11 = v11 + 80;
    } while (v6 != v11);
    v17 = (struct s_140f2f930_32 *)a1->f0x10_64;
    v18 = v17->f0xc_f32;
    v19 = (uint128_t)as_u32(v18 * v18);
    if ((v_fcmp_uge32x4(v12, v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v18 = v17->f0x10_f32;
        v20 = (uint128_t)as_u32(v18 * v18);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v21 = as_f32(rsqrtss((uint32_t)v12));
            v18 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)) & as_u32(f32_fma(f32_fma(v21 * v21 * as_f32((uint32_t)v12), -0.5f, 0.5f), v21, v21) * as_f32((uint32_t)v12)));
        }
    }
    a1->f0x67f0_f32 = v18;
    return;
}

void sub_140f2fa80(struct s_140f2fa80_0 *a1)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v10, v13, v14, v17;
    struct s_140f2fa80_33 *v4;
    void *v7, *v8, *v12;
    struct s_140f2fa80_34 *v9;
    uint16_t v11;
    struct s_140f2fa80_36 *v15;
    struct s_140f2fa80_37 *v16;
    uint8_t local_270[20];
    uint128_t local_258;
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = a1->f0x6814_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) < 3) {
            return;
        }
    }
    a1->f0x6810_32 = 0;
    a1->f0x6814_32 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x48_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    if (*(uint8_t *)(((char *)(v8)) + 48) != 3) {
        return;
    }
    v9 = (struct s_140f2fa80_34 *)sub_144dd1230(*(uint32_u *)(((char *)(v8)) + 156));
    if (v9 != NULL && (v9->f0x10_8 & 1) != 0) {
        return;
    }
    local_258 = *(uint128_t *)(((char *)(v8)) + 112);
    sub_144dc3790(&local_258, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0;
    *(uint8_t *)&local_228[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)&g_14ab770c4;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[36] = 2048;
    *(uint32_u *)&local_228[60] = 2;
    *(uint64_u *)&local_270[8] = 0;
    *(uint32_u *)&local_270[16] = 0;
    *(ptr_u *)local_270 = (void *)&g_1466630b0;
    *(uint64_u *)&local_228[64] = v10;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_270);
    v11 = *(uint16_u *)&local_270[16];
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = *(ptr_u *)&local_270[8];
        v13 = (uint32_t)v11 << 3;
        v14 = 0;
        for (;;) {
            v15 = ((struct s_1400bf480_34 *)(*(ptr_u *)(((char *)(v12)) + v14)));
            v16 = (struct s_140f2fa80_37 *)sub_144f93d60(v15->f0x24_32, ((void *)(v15->f0x28_64)), 75);
            if (v16 != NULL && (v16->f0x8_8 & 0x40) != 0) {
                a1->f0x6810_32 = v15->f0x14_32;
                break;
            }
            v14 = v14 + 8;
            if (v13 == v14) break;
        }
    }
    if (__builtin_expect(!!(*(uint16_u *)&local_270[18] == 0), 1)) {
        return;
    }
    v17 = *(uint64_u *)&local_270[8];
    if (v17 == 0) {
        return;
    }
    sub_144d9c130(v17);
    return;
}

void sub_140f2fc90(struct s_140f2fc90_0 *a1)
{
    void *v1, *v2, *v32, *v33;
    uint128_t v3, v4, v5, v6;
    struct s_14057c6d0_0 *v7;
    uint64_t v8, v9, v18, v19, v22, v23, v25;
    struct s_140f2fc90_32 *v10;
    struct s_140f2fc90_33 *v11;
    uint16_t v12, v31;
    uint32_t v13, v14, v17, v20, v21, v24, v26, v28, v30;
    uint8_t v15;
    int32_t v16;
    bool v27;
    struct s_140f2fc90_34 *v29;
    uint8_t local_1148[112];
    uint8_t local_10d8[16];
    uint8_t local_10c8[93];
    uint128_t local_1068;
    uint128_t local_1058;
    uint8_t local_1048[4104];

    __chkstk();
    if ((uint32_t)sub_144dc06c0(a1->f0x6800_32) < 500) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 0x67e0;
    v2 = ((char *)((void *)a1)) + 0x67d0;
    v3 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        return;
    }
    *(uint128_t *)v1 = *(uint128_t *)v2;
    a1->f0x67a8_16 = 0;
    v6 = *(uint128_t *)v1;
    v7 = ((struct s_140096f50_41 *)(*(ptr_u *)&g_14ab5d000));
    local_1068 = u128(0x4248000042480000, 0x4248000042480000);
    local_1058 = v6;
    v8 = sub_14057b070(v7, &local_1058, &local_1068, ((uint64_t)(local_1048)), 512, 0x13a07a5b, 0);
    *(uint32_u *)local_10d8 = 0;
    *(uint64_u *)&local_10d8[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_10d8)));
    if ((uint32_t)v8 != 0) {
        *(ptr_u *)&local_1148[88] = a1;
        *(uint64_u *)&local_1148[80] = (uint32_t)v8;
        v9 = 0;
        while (a1->f0x67a8_16 != a1->f0x67aa_16) {
            v10 = ((struct s_140090fb0_0 *)(*(ptr_u *)(local_1148 + (v9 << 3) + 256)));
            if (v10 == NULL) goto continue_b16;
            if ((uint8_t)sub_144f618c0(v10, 1) == 0) goto continue_b16;
            v11 = ((struct s_140f2fc90_33 *)(*(ptr_u *)&g_14ab83d78));
            v13 = v11->f0xc_32;
            v12 = v10->f0x4c_16;
            v14 = v11->f0x9c_32;
            *(uint16_u *)&local_1148[58] = v12;
            *(uint32_u *)&local_1148[60] = v13;
            v15 = (v14 + v13 > v12) & (v12 >= v13);
            *(uint8_t *)&local_1148[57] = v15;
            *(uint64_u *)&local_1148[64] = v12 - v13;
            if (v15 != 0) {
                v16 = *(uint32_u *)(*(uint64_u *)(v11->f0xa0_64 + (*(uint64_u *)&local_1148[64] << 3)) + 12);
                if (v16 < 1) goto continue_b16;
                v17 = v16;
            } else {
                v17 = 1;
            }
            v18 = v11->f0x10_64;
            *(ptr_u *)&local_1148[72] = v11;
            *(uint64_u *)&local_1148[104] = v17;
            *(uint64_u *)&local_1148[96] = v18;
            v19 = 12;
            v20 = 0;
            v21 = 0xffffffff;
            v22 = 0;
            v23 = 0;
            do {
                if (*(uint8_t *)&local_1148[57] != 0) {
                    v24 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1148[72] + 160) + (*(uint64_u *)&local_1148[64] << 3)) + 16) + v19);
                } else {
                    v24 = *(uint16_u *)&local_1148[58];
                }
                v25 = ((uint64_t)(sub_144f1ba00(*(uint32_u *)&local_1148[60], ((void *)(*(uint64_u *)&local_1148[96])), (uint16_t)v24)));
                v26 = v25 == 0 ? v20 : v24;
                v27 = v25 != 0;
                v28 = v27 ? (uint32_t)v22 : v21;
                v23 = v27 ? v25 : v23;
                v22 = v22 + 1;
                v19 = v19 + 24;
                v20 = v26;
                v21 = v28;
            } while (*(uint64_u *)&local_1148[104] != v22);
            a1 = ((struct s_140f2fc90_0 *)(*(ptr_u *)&local_1148[88]));
            if (v23 == 0) goto continue_b16;
            if ((uint8_t)sub_140f30060(((struct s_14001cf20_0 *)(a1)), ((struct s_1404fbb70_48 *)(v10))) != 0) {
                ((struct class_146402410 *)((struct class_146402410 *)local_10c8))->ctor();
                v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                v30 = (uint32_t)(((uint64_t)v10 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_10c8[64] = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                *(uint16_u *)&local_10c8[80] = v26;
                *(uint32_u *)&local_10c8[84] = v28;
                v31 = a1->f0x67a8_16;
                *(uint64_u *)&local_10c8[72] = v23;
                v32 = (void *)a1->f0x67a0_64;
                a1->f0x67a8_16 = v31 + 1;
                v33 = ((char *)(v32)) + ((uint32_t)((uint64_t)v31 * 3) << 5);
                *(v256_u *)(((char *)(v33)) + 16) = *(v256_u *)&local_10c8[16];
                *(uint64_u *)(((char *)(v33)) + 48) = *(uint64_u *)&local_10c8[48];
                *(uint128_t *)(((char *)(v33)) + 64) = *(uint128_t *)&local_10c8[64];
                *(uint128_u *)(((char *)(v33)) + 77) = *(uint128_u *)&local_10c8[77];
            }
        continue_b16:
            v9 = v9 + 1;
            if (v9 == *(uint64_u *)&local_1148[80]) break;
        }
    }
    a1->f0x6800_32 = *(uint32_u *)&g_14abbef40;
    if (*(uint32_u *)local_10d8 != 0) {
        for (;;) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_10d8)));
            if (*(uint32_u *)local_10d8 == 0) break;
        }
    }
    return;
}

struct class_146402410 *class_146402410::ctor()
{
    this->f0x20_64 = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->vt = ((struct class_146402410_vtbl *)((void *)&g_146402410));
    this->f0x40_32 = 0x1ffff;
    this->f0x48_64 = 0;
    this->f0x50_16 = 0;
    this->f0x54_64 = 0xbf80000000000000;
    this->f0x5c_8 = this->f0x5c_8 & 0xe0;
    return this;
}

int8_t sub_140f30060(struct s_140f30060_0 *a1, struct s_140f30060_1 *a2)
{
    struct s_140f30060_32 *v1;
    uint32_t v2, v5, v6, v8;
    uint64_t v3, v7;
    struct s_140f30060_33 *v4;
    uint128_t local_38;
    uint128_t local_28;

    sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(&local_28)));
    local_38 = local_28;
    if (__builtin_expect(!!((uint8_t)sub_140f30160(&local_38) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140f30060_32 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x1c_8, a2->f0x20_64);
    v2 = a1->f0x48_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return 1;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 1;
    }
    v5 = v4->f0x30_32;
    v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    v7 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
    if (v1 != NULL && v7 != 0 && (~v1->f0xa4_32 & 0x7ffe) != 0) {
        v8 = v1->f0xa0_32;
        v1 = (struct s_140f30060_32 *)sub_144d9d7a0((uint16_t)v8, v8 >> 16);
        if ((uint8_t)(uint64_t)v1 != 0 && v8 == *(uint32_u *)(v7 + 160)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_140f30160(void *a1)
{
    int32_t v1, v11;
    uint128_t v2, v7, v8, v9;
    void *v3;
    uint64_t v4;
    struct s_140f30160_32 *v5;
    uint8_t v6;
    bool v10;
    int64_t v12;

    v1 = *(uint32_u *)&g_148760100;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = *(uint128_t *)a1;
        v3 = *(ptr_u *)&g_1487600f8;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140f30160_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if (__builtin_expect(!!((uint64_t)v1 == v4), 1)) {
                return 0;
            }
        }
        v6 = 0;
        for (;;) {
            v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v5)) + 16), v2);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v5->f0x20_f32 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v6 = v10;
            if (__builtin_expect(!!(v10), 0)) {
                return v6;
            }
            v5 = (struct s_140f30160_32 *)v5->f0x30_64;
            if (v5 == NULL) {
                v11 = v4 + 1;
                if (v11 < v1) {
                    v12 = (int64_t)v11 + 1;
                    for (;;) {
                        v5 = ((struct s_140f30160_32 *)(*(ptr_u *)(((char *)(v3)) + (v12 << 3) - 8)));
                        if (v5 != NULL) break;
                        if (v12 < v1) {
                            v12 = v12 + 1;
                        } else {
                            break;
                        }
                    }
                    v4 = v12 - 1;
                }
            }
            if (__builtin_expect(!!(v5 == NULL), 1)) {
                return v6;
            }
        }
    }
    return 0;
}

void sub_140f30200(struct s_140f30200_0 *a1)
{
    void *r15;
    struct s_140f30200_32 *v1;
    int32_t v2;
    void *v3, *v19;
    int32_t v4, v5, v6, v7, v37, v38;
    uint128_t v8, v20, v21, v22, v23, v27, v29, v31, v32, v33, v34, v35, v36, v45, v46, v47, v48;
    uint64_t v9, v10, v11, v12, v25, v39, v40, v41;
    int64_t v13;
    struct s_144fa06b0_0 *v14;
    float v15, v16, v17, v18, v24, v26, v28, v30, v42;
    struct s_140f30200_33 *v43, *v44;
    uint8_t local_aa8[48];
    uint128_t local_a78;
    uint8_t local_a68[8];

    v1 = (struct s_140f30200_32 *)a1->f0x10_64;
    v2 = (uint32_t)sub_140f305c0(((struct s_140001550_33 *)(((char *)((void *)a1)) + 2512)), v1->f0x4_32, v1->f0x8_32);
    if (__builtin_expect(!!(v2 <= 0), 1)) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 2528;
    *(uint32_u *)&local_aa8[36] = v2;
    *(ptr_u *)&local_aa8[40] = ((char *)((void *)a1)) + 32;
    v4 = 0;
    for (;;) {
        v5 = a1->f0x9d4_32;
        v6 = v4 + 1;
        r15 = (void *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
        if (v5 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
            v10 = 0;
            v7 = 0;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(((char *)((void *)a1)) + v10 + 2580) == v6), 0)) {
                    *(ptr_u *)(local_aa8 + ((uint64_t)v7 << 3) + 96) = ((char *)(v3)) + v10;
                    v7 = v7 + 1;
                }
                v10 = v10 + 80;
            } while (v9 != v10);
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v8 = 0;
            } else {
                v11 = 0;
                v8 = 0;
                do {
                    v12 = v11 + 1;
                    v8 = v_fadd32x4(v8, *(uint128_u *)(*(uint64_u *)(local_aa8 + (v11 << 3) + 96) + 16));
                    v11 = v12;
                } while (v7 != v11);
                r15 = NULL;
            }
        }
        v13 = v7;
        v14 = ((struct s_1401013c0_1 *)(*(ptr_u *)&local_aa8[40]));
        v15 = (float)v13;
        v16 = 1.5707964f / v15;
        v17 = f32_fma(v16, 0.5f, -0.7853982f);
        sub_144fa06a0(v14, local_a68);
        v18 = *(float_u *)&local_a68[4];
        sub_144fa06a0(v14, &local_a78);
        if (__builtin_expect(!!((uint8_t)(uint64_t)r15 != 0), 0)) {
            v19 = NULL;
        } else {
            v20 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
            v21 = rcpps(v20);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v8);
            v23 = atan2f(as_f32((uint32_t)local_a78) - as_f32((uint32_t)v22), as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3)) - v18);
            v19 = (void *)sub_144d9c140(16, (int64_t)(int32_t)v7 << 4);
            v24 = v17 + as_f32((uint32_t)v23);
            v25 = 0;
            r15 = v19;
            do {
                v26 = f32_fma(v16, (float)(int64_t)(uint64_t)(uint32_t)v25, v24);
                v27 = insert128(__clobbered_xmm3, as_u32(v26), 0, 32);
                v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v29 = fmodf(v28 + v26, 6.2831855f);
                v30 = as_f32((uint32_t)v29) - v28;
                v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
                v32 = v_select32x4(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v26 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v26), v27, v31), v31);
                v33 = cosf(v32);
                v34 = sinf(v32);
                v25 = v25 + 1;
                v35 = *(uint32_u *)(a1->f0x10_64 + 4);
                v36 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)r15 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v36, v33, 0, 4, -1, -1), v36, 0, 1, -1, 4), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v22);
                r15 = ((char *)(r15)) + 16;
            } while ((uint64_t)v13 != v25);
        }
        v37 = *(uint32_u *)&local_aa8[36];
        v38 = v7 & 0xffff;
        if (__builtin_expect(!!(v38 != 0), 0)) {
            v39 = 0;
            do {
                v40 = (v39 << 4) + (uint64_t)v19;
                v41 = 0;
                v42 = 100000000.0f;
                v43 = NULL;
                do {
                    v44 = ((struct s_140168500_37 *)(*(ptr_u *)(local_aa8 + (v41 << 3) + 96)));
                    if (!(100000000.0f > as_f32((uint32_t)((uint128_t)v44->f0x2c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                        v45 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v44)) + 16), *(uint128_u *)v40);
                        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v43 = v42 > as_f32((uint32_t)v48) ? v44 : v43;
                        v42 = f32_min_x86(as_f32((uint32_t)v48), v42);
                    }
                    v41 = v41 + 1;
                } while ((uint64_t)v13 != v41);
                if (v43 != NULL) {
                    v43->f0x2c_f32 = f32_fma(v16, (float)(int32_t)v39, v17);
                }
                v39 = v39 + 1;
            } while (v39 != v38);
            if (v19 != NULL) {
                sub_144d9c130(((uint64_t)(v19)));
                v37 = *(uint32_u *)&local_aa8[36];
            }
        }
        if (v6 == v37) break;
        v4 = v6;
    }
    return;
}

int32_t sub_140f305c0(struct s_140f305c0_0 *a1, uint128_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v9, v10, v12, v14, v15, v16, v20;
    void *v3, *v7, *v8;
    uint64_t v4, v11, v17, v19;
    struct s_140f305c0_32 *v13;
    struct s_140f305c0_33 *v18;
    uint8_t local_1cc8[56];
    uint8_t local_1c90[8];
    uint8_t local_1c88[2400];
    uint8_t local_1328[8];
    uint8_t local_1320[2400];
    uint8_t local_9c0[8];

    __chkstk();
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 16;
        v4 = 0;
        v5 = a3;
        v2 = 0;
        v6 = v1;
        do {
            v7 = ((char *)(v3)) + v4 * 80;
            v8 = ((char *)(v7)) + 52;
            if (*(uint32_u *)v8 != -1) goto continue_b6;
            *(uint64_u *)local_1328 = 300;
            sub_1454d6a60(((struct s_140001550_33 *)(local_1328)), a1, v7, a2);
            v9 = *(uint32_u *)&local_1328[4];
            if (__builtin_expect(!!(v9 >= v5), 0)) {
                v10 = v2 + 1;
                *(uint32_u *)v8 = v10;
                *(uint32_u *)local_1c90 = 300;
                if (v9 == 0) {
                    v2 = v10;
                } else {
                    memcpy(local_1c88, local_1320, (uint64_t)v9 << 3);
                    *(uint32_u *)&local_1c90[4] = v9;
                    *(uint32_u *)&local_1cc8[44] = v5;
                    *(uint32_u *)&local_1cc8[40] = v10;
                    v11 = 0;
                    v2 = v10;
                    v12 = v9;
                    do {
                        v13 = ((struct s_1400668b0_32 *)(*(ptr_u *)(local_1cc8 + (v11 << 3) + 64)));
                        v14 = v13->f0x34_32;
                        if (v14 == 0) {
                            v13->f0x34_32 = v2;
                            v15 = v2;
                        } else {
                            v15 = v14;
                        }
                        if (v15 != -1) goto continue_b20;
                        v13->f0x34_32 = v2;
                        *(uint64_u *)local_9c0 = 300;
                        sub_1454d6a60(((struct s_140001550_33 *)(local_9c0)), a1, v13, a2);
                        v16 = *(uint32_u *)&local_9c0[4];
                        if (__builtin_expect(!!(v16 >= v5 && v16 != 0), 0)) {
                            *(uint64_u *)&local_1cc8[48] = v12;
                            v17 = 0;
                            do {
                                v18 = ((struct s_140060340_1 *)(*(ptr_u *)(local_1cc8 + (v17 << 3) + 4880)));
                                if ((uint8_t)sub_140f30790(((struct s_140f30790_0 *)(local_1c90)), v18->f0x38_32) == 0) {
                                    v19 = *(uint64_u *)&local_1cc8[48];
                                    v20 = v19 + 1;
                                    *(uint32_u *)&local_1c90[4] = v20;
                                    *(ptr_u *)(local_1cc8 + ((uint64_t)(uint32_t)v19 << 3) + 64) = v18;
                                    *(uint64_u *)&local_1cc8[48] = v20;
                                    v12 = v20;
                                }
                                v17 = v17 + 1;
                            } while (v16 != v17);
                        }
                        v2 = *(uint32_u *)&local_1cc8[40];
                        v5 = *(uint32_u *)&local_1cc8[44];
                    continue_b20:
                        v11 = v11 + 1;
                    } while (v11 < v12);
                }
            } else {
                *(uint32_u *)v8 = 0;
            }
            v6 = a1->f0x4_32;
        continue_b6:
            v4 = v4 + 1;
        } while (v4 < v6);
    }
    return v2;
}

int8_t sub_140f30790(struct s_140f30790_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else if (*(uint32_u *)(a1->f0x8_64 + 56) == a2) {
        v2 = 1;
    } else {
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            if (__builtin_expect(!!(v3 == v4), 0)) {
                v5 = v1;
                break;
            }
            v5 = v4 + 1;
            if (*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16) + 56) != a2) {
                v4 = v5;
            } else {
                break;
            }
        }
        v2 = v5 < v1;
    }
    return v2;
}
