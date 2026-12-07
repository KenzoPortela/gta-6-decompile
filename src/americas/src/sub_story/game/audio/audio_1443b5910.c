#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/audio/audio_1439884d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_1453e1710.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/audio/audio_145722440.h"

struct s_1443b5910_0 *sub_1443b5910(struct s_1443b5910_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0x20ffffffff;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    a1->f0x50_32 = 0;
    *(uint128_t *)((void *)a1 + 96) = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0x20ffffffff;
    a1->f0x80_32 = 0;
    a1->f0x84_8 = 0;
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    a1->f0xb0_32 = 0;
    *(uint128_t *)((void *)a1 + 192) = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0x20ffffffff;
    a1->f0xe0_32 = 0;
    a1->f0xe4_8 = 0;
    a1->f0x110_32 = 0;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 288) = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_64 = 0x1ffffffff;
    a1->f0x140_32 = 0;
    a1->f0x144_8 = 0;
    *(uint128_u *)((void *)a1 + 328) = 0;
    a1->f0x160_64 = 0x1ffffffff;
    a1->f0x158_64 = 0;
    a1->f0x168_32 = 0;
    a1->f0x16c_8 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_16 = 0;
    *(v256_u *)((void *)a1 + 400) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 384) = v256(0, 0, 0, 0);
    a1->f0x1c0_64 = 0x4cbebc204cbebc20;
    a1->f0x1c8_32 = *(uint32_u *)&g_149c37834;
    *(uint64_u *)((void *)a1 + 460) = 0x4cbebc203f800000;
    *(uint64_u *)((void *)a1 + 468) = 0x4cbebc204cbebc20;
    a1->f0x1dc_64 = 0;
    a1->f0x1e4_16 = 256;
    return a1;
}

void sub_1443b5a50(struct s_1443b5aa0_0 *a1)
{
    sub_1443b5aa0(a1);
    sub_144e510e0((void *)a1 + 328);
    sub_144e510e0((void *)a1 + 288);
    sub_144e510e0((void *)a1 + 192);
    sub_144e510e0((void *)a1 + 96);
    sub_144e510e0(a1); return;
}

void sub_1443b5aa0(struct s_1443b5aa0_0 *a1)
{
    void *v1, *v5, *v9;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12;

    a1->f0x50_32 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x1c_16);
        }
    }
    a1->f0xb0_32 = 0;
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    sub_144e71130(a1->f0x78_32);
    a1->f0x7e_16 = 0;
    a1->f0x80_32 = 0;
    v5 = (void *)a1->f0x60_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0x7c_16 << 6);
        if (a1->f0x7c_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x60_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x7c_16);
        }
    }
    a1->f0x110_32 = 0;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    sub_144e71130(a1->f0xd8_32);
    a1->f0xde_16 = 0;
    a1->f0xe0_32 = 0;
    v9 = (void *)a1->f0xc0_64;
    if (v9 != NULL) {
        memset(v9, 0, (uint32_t)a1->f0xdc_16 << 6);
        if (a1->f0xdc_16 != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = a1->f0xc0_64 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < a1->f0xdc_16);
        }
    }
    return;
}

void sub_1443b5c30(struct s_1443b5c30_0 *a1, struct s_1443b5c30_1 *a2)
{
    uint32_t v1;
    struct s_1406b8d70_0 *v2;
    uint128_t v3, v6;
    void *v4;
    float v5;

    v1 = *(uint32_u *)&g_149c37830;
    a1->f0x170_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x174_32 = v1;
    a1->f0x178_8 = 1;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(a2->f0x9c_32);
    if (v2 == NULL) {
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a2,   &v3);
        a1->f0x1cc_32 = v3;
        v4 = (void *)&g_149c37834;
    } else {
        v5 = *(float_u *)(sub_1406b8d70(v2) + 448);
        if (0.0f > v5) {
            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a2,   &v6);
            v5 = as_f32((uint32_t)v6);
        }
        a1->f0x1cc_f32 = v5;
        v4 = (void *)(sub_1406b8d70(v2) + 352);
    }
    a1->f0x1c8_32 = *(uint32_u *)v4;
    return;
}

int8_t sub_1443b5ce0(float a1, float a2, struct s_1443b5ce0_2 *a3)
{
    uint32_t v1;
    uint128_t v2;
    struct s_1443b5ce0_32 *v3;

    if (!(100000000.0f > a1)) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    ((void * (*)(FD_ANYARGS))sub_1443b5d40)(v1,   &v2);
    if (as_f32((uint32_t)v2) > a2) {
        v3 = (struct s_1443b5ce0_32 *)sub_144fa1860(v1);
        if (v3 == NULL || (v3->f0xe50_8 & 4) == 0) {
            return 1;
        }
    }
    return 0;
}

void *sub_1443b5d40(uint32_t a1)
{
    struct s_1406b8d70_0 *v1;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
    if (v1 != NULL) {
        v1 = (struct s_1406b8d70_0 *)sub_1406b8d70(v1);
    }
    return (void *)v1;
}

void sub_1443b5d70(struct s_1443b5d70_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v11, v12, v13, v37, v38, v39, v40;
    uint64_t v7, v10, v26, v27, v28, v29, v31, v36;
    void *v14, *v19, *v20, *v23, *v24, *v25, *v33;
    uint32_t v15;
    v256_t v16, v17, v18, v21, v22;
    uint16_t v30;
    struct s_1443b5d70_34 *v32, *v34;
    struct s_1400d0320_1 *v35;
    uint64_t local_ea8;
    uint64_t local_ea0;
    uint64_t local_e98;
    uint64_t local_e90;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[40];
    uint8_t local_e20[1024];
    uint8_t local_a20[96];
    uint8_t local_9a8[400];
    uint8_t local_818[572];
    uint8_t local_5d8[40];
    uint8_t local_5b0[1133];
    uint8_t local_138[80];

    sub_1443b5aa0(a1);
    a1->f0x1dc_32 = *(uint32_u *)&g_14abbef40;
    local_e68 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_e68, &local_e58);
    v1 = *(uint128_t *)(a2 + 80);
    local_e90 = (uint64_t)a2;
    local_ea0 = (uint64_t)local_a20;
    local_ea8 = (uint64_t)local_138;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5);
    v7 = sub_144febb80(local_e48);
    v8 = local_e58;
    local_e98 = v7;
    v9 = v_shuffle32x4(v_fmul32x4(v1, v_fadd32x4(v6, v6)), 0, 0, 1, 6, 3);
    v10 = 0;
    do {
        v11 = v_fadd32x4(v8, v9);
        v12 = v_fadd32x4(v11, u128(0x40000000, 0x0));
        sub_144f7ac60(local_e48);
        v13 = v_fmuladd32x4(u128(0xc1200000c1200000, 0xc1200000c1200000), *(uint128_u *)local_e48, v11);
        v14 = (void *)a1 + v10 * 96;
        *(uint128_t *)(v14 + 48) = v12;
        *(uint128_t *)(v14 + 64) = v13;
        *(uint32_u *)&local_9a8[368] = 0;
        *(uint128_u *)&local_9a8[376] = 0;
        *(ptr_u *)&local_9a8[392] = local_818;
        *(uint32_u *)&local_9a8[384] = 6;
        *(uint64_u *)&local_818[48] = 128;
        *(uint32_u *)&local_818[568] = 0;
        sub_1451ae520(local_5d8);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)local_5d8 + 30) != 3), 1)) {
            memcpy(local_e48, local_5d8, 1264);
        } else {
            v15 = *(uint32_u *)&local_5d8[36];
            *(v256_u *)local_e48 = *(v256_u *)local_5d8;
            *(uint64_u *)&local_e48[32] = 256;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                if (v15 >= 257) {
                    *(uint32_u *)&local_e48[32] = v15;
                }
                memcpy(local_e20, local_5b0, (uint64_t)v15 << 2);
                *(uint32_u *)&local_e48[36] = v15;
            }
            v16 = *(v256_u *)&local_5b0[1024];
            v17 = *(v256_u *)&local_5b0[1056];
            v18 = *(v256_u *)&local_5b0[1088];
            v19 = (void *)local_ea0;
            v20 = (void *)local_ea8;
            *(v256_u *)(v19 + 77) = *(v256_u *)&local_5b0[1101];
            *(v256_u *)(v19 + 64) = v18;
            *(v256_u *)(v19 + 32) = v17;
            *(v256_u *)v19 = v16;
            v21 = *(v256_u *)v20;
            v22 = *(v256_u *)(v20 + 32);
            *(v256_u *)&local_9a8[48] = *(v256_u *)(v20 + 48);
            *(v256_u *)&local_9a8[32] = v22;
            *(v256_u *)local_9a8 = v21;
        }
        *(ptr_u *)local_e48 = local_9a8;
        local_e88 = v13;
        local_e78 = v12;
        sub_1451ae4b0(local_e98, &local_e78, &local_e88);
        *(uint64_u *)&local_a20[72] = 8324;
        *(uint64_u *)&local_a20[88] = 0x88040000;
        *(ptr_u *)&local_9a8[376] = v14;
        v23 = v14 + 32;
        if (__builtin_expect(!!(*(uint32_u *)v23 == 3), 0)) {
            sub_144e71130(*(uint32_u *)(v14 + 24));
            *(uint16_u *)(v14 + 30) = 0;
            *(uint32_u *)v23 = 0;
            v24 = *(ptr_u *)v14;
            if (v24 == NULL) goto L_b20;
            v25 = v14 + 28;
            memset(v24, 0, (uint32_t)*(uint16_u *)v25 << 6);
            if (*(uint16_u *)v25 != 0) {
                v26 = 0;
                v27 = 42;
                do {
                    v26 = v26 + 1;
                    v28 = *(uint64_u *)v14 + v27;
                    *(uint64_u *)(v28 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v28 = 0;
                    *(uint16_u *)(v28 - 2) = 0xffff;
                    v27 = v27 + 64;
                } while (v26 < *(uint16_u *)v25);
            }
        }
        v29 = *(uint64_u *)v14;
        if (__builtin_expect(!!(v29 == 0), 0)) {
        L_b20:
            sub_144ec6720();
            v30 = *(uint16_u *)(v14 + 28);
            v31 = (uint32_t)v30 << 6;
            v32 = (struct s_1443b5d70_34 *)sub_144f97130(v31);
            if (__builtin_expect(!!(v30 != 0 && v32 != NULL), 1)) {
                v33 = (void *)v32 + v31;
                v34 = v32;
                do {
                    *(v256_u *)((void *)v34 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v34 = v256(0, 0, 0, 0);
                    v34->f0x20_64 = 0xffffffff00000000;
                    v34->f0x28_16 = 0xffff;
                    v34 = (void *)v34 + 64;
                } while (v34 != v33);
            }
            *(ptr_u *)v14 = v32;
            sub_144ec6670();
            *(uint8_t *)(v14 + 36) = 1;
            v29 = *(uint64_u *)v14;
        }
        sub_144f65500(*(uint64_u *)local_e48, v29, *(uint16_u *)(v14 + 28), 0);
        v35 = (struct s_1400d0320_1 *)local_e90;
        *(ptr_u *)(*(uint64_u *)local_e48 + 16) = v14;
        *(uint64_u *)&local_a20[80] = 0x800000;
        ((void (*)(FD_ANYARGS))sub_1400d0320)(local_e48, v35, 0, 0);
        sub_1400d0610(local_e48, 1);
        *(uint64_u *)&local_818[48] = 128;
        *(uint32_u *)&local_9a8[388] = 0;
        v36 = *(uint64_u *)&local_9a8[392];
        if (__builtin_expect(!!((uint64_t)local_818 != v36 && v36 != 0), 1)) {
            sub_144d9c130(v36);
        }
        *(uint32_u *)&local_9a8[384] = 6;
        *(uint64_u *)&local_9a8[392] = 0;
        sub_144f67c80(local_e48);
        v37 = v_fmul32x4(u128(0x3f5db3d63f5db3d6, 0x3f5db3d63f5db3d6), v9);
        v38 = v_fmul32x4(u128(0xbf000001bf000001, 0xbf000001bf000001), v9);
        v39 = v_shuffle32x4(v38, v38, 1, 0, 7, 7);
        v40 = v_fadd32x4(v37, v39);
        v9 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v39, v37), v40, 0, 4, 1, 5), v_shuffle32x4(v9, v40, 2, 1, 5, 7), 2, 1, 4, 6);
        v10 = v10 + 1;
    } while (v10 != 3);
    return;
}

int8_t sub_1443b63b0(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 1;
    } else {
        v2 = sub_144dc06c0(a1);
        v1 = (uint32_t)v2 > 100;
    }
    return v1;
}

int8_t sub_1443b63d0(struct s_1443b63d0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;
    bool v4;

    v1 = sub_1443b63b0(a1->f0x1dc_32);
    if ((uint8_t)v1 == 0) {
        v2 = (void *)a1 + 32;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)v2 == 4;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v4;
            if (__builtin_expect(!!(v3 > 1), 0)) {
                return v1;
            }
            if (__builtin_expect(!!(!v4), 0)) {
                return v1;
            }
            v2 = v2 + 96;
            v3 = v3 + 1;
        }
    }
    return 0;
}

void sub_1443b6420(struct s_1443b6420_0 *a1, void *a2, struct s_1443b66d0_0 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v4;
    float v3, v8, v12, v16;
    uint64_t v5, v6, v9, v10, v13, v14;
    struct s_1443b6770_0 *v7;
    struct s_1443b6770_0 *v11;
    struct s_1443b6770_0 *v15;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a5;
    *(ptr_u *)&local_e8[24] = a2;
    *(uint128_t *)a2 = 0;
    *(uint8_t *)v1 = 0;
    v2 = sub_1443b66d0(a3);
    if (a1->f0x1e_16 == 0) {
        v3 = 100000000.0f;
        v4 = 0;
    } else {
        v5 = 0;
        v3 = 100000000.0f;
        v6 = 0;
        v4 = 0;
        do {
            v7 = (struct s_1443b6770_0 *)sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v5 + 32));
            if ((uint8_t)sub_1443b6770(v7, a3) == 0) goto continue_b7;
            v8 = *(float_u *)(a1->f0x0_64 + v5 + 8);
            if (!(v3 > v8)) goto continue_b7;
            v4 = v_fadd32x4(u128(0x80000000c0000000, 0x8000000080000000), *(uint128_u *)((void *)a1 + 48));
            *(uint8_t *)a4 = 1;
            local_a8 = *(uint128_t *)((void *)a3 + 112);
            sub_144dc3790(&local_a8, local_e8);
            if (as_f32((uint32_t)v2) > *(float_u *)&local_e8[8] - v8) {
                *(uint8_t *)v1 = 1;
            }
            v3 = v8;
        continue_b7:
            v6 = v6 + 1;
            v5 = v5 + 64;
        } while (v6 < a1->f0x1e_16);
    }
    if (a1->f0x7e_16 != 0) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = (struct s_1443b6770_0 *)sub_14540d1f0(*(uint32_u *)(a1->f0x60_64 + v9 + 32));
            if ((uint8_t)sub_1443b6770(v11, a3) == 0) goto continue_b17;
            v12 = *(float_u *)(a1->f0x60_64 + v9 + 8);
            if (!(v3 > v12)) goto continue_b17;
            v4 = v_fadd32x4(u128(0x80000000c0000000, 0x8000000080000000), *(uint128_u *)((void *)a1 + 144));
            *(uint8_t *)a4 = 0;
            local_b8 = *(uint128_t *)((void *)a3 + 112);
            sub_144dc3790(&local_b8, local_e8);
            if (as_f32((uint32_t)v2) > *(float_u *)&local_e8[8] - v12) {
                *(uint8_t *)v1 = 1;
            }
            v3 = v12;
        continue_b17:
            v10 = v10 + 1;
            v9 = v9 + 64;
        } while (v10 < a1->f0x7e_16);
    }
    if (a1->f0xde_16 == 0) {
        *(uint128_t *)*(uint64_u *)&local_e8[24] = v4;
        return;
    }
    v13 = 0;
    v14 = 0;
    do {
        v15 = (struct s_1443b6770_0 *)sub_14540d1f0(*(uint32_u *)(a1->f0xc0_64 + v13 + 32));
        if ((uint8_t)sub_1443b6770(v15, a3) == 0) goto continue_b25;
        v16 = *(float_u *)(a1->f0xc0_64 + v13 + 8);
        if (!(v3 > v16)) goto continue_b25;
        v4 = v_fadd32x4(u128(0x80000000c0000000, 0x8000000080000000), *(uint128_u *)((void *)a1 + 240));
        *(uint8_t *)a4 = 0;
        local_c8 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_c8, local_e8);
        if (as_f32((uint32_t)v2) > *(float_u *)&local_e8[8] - v16) {
            *(uint8_t *)v1 = 1;
        }
        v3 = v16;
    continue_b25:
        v14 = v14 + 1;
        v13 = v13 + 64;
    } while (v14 < a1->f0xde_16);
    *(uint128_t *)*(uint64_u *)&local_e8[24] = v4;
    return;
}

float sub_1443b66d0(struct s_1443b66d0_0 *a1)
{
    struct s_1406b8d70_0 *v1;
    uint32_t v2;
    float v3, v6;
    uint128_t v4, v5;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(float_u *)(sub_1406b8d70(v1) + 440);
        v4 = sub_1405288e0(a1);
        if (!(0.0f > v3)) {
            return v3;
        }
        v5 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == 100000000.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v4);
        if ((uint8_t)sub_1439884d0(v1) != 0) {
            v6 = 0.65f;
        } else {
            v6 = 0.85f;
        }
        v2 = as_u32(v6 * as_f32((uint32_t)v5));
    }
    return as_f32(v2);
}

int8_t sub_1443b6770(struct s_1443b6770_0 *a1, struct s_145238e00_0 *a2)
{
    uint8_t v1;
    struct s_1443b6770_32 *v2;
    void *v3;
    uint64_t v4;

    v1 = 1;
    if (a1 != NULL && a1->f0x30_8 == 4) {
        v2 = (struct s_1443b6770_32 *)sub_145238e00(a2);
        if (v2 == NULL) {
            v1 = 1;
        } else {
            v3 = (void *)v2->f0x338_64;
            v4 = VCALL(v3, 8)(v3, a1);
            v1 = (uint8_t)v4 ^ 1;
        }
    }
    return v1;
}

float sub_1443b67b0(uint32_t a1)
{
    struct s_1406b8d70_0 *v1;
    uint32_t v2, v4;
    uint128_t v3;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint32_u *)(sub_1406b8d70(v1) + 508);
        v3 = sub_145722440(v2);
        v4 = as_u32(f32_max_x86(as_f32((uint32_t)v3), *(float_u *)&g_149c37838));
    } else {
        v4 = *(uint32_u *)&g_149c37838;
    }
    return as_f32(v4);
}

float sub_1443b67f0(uint32_t a1)
{
    struct s_1443b67f0_32 *v1;
    uint32_t v2;
    uint128_t v3;
    bool v4;

    v1 = (struct s_1443b67f0_32 *)sub_144fab120(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_140d73de0();
        v4 = (v1->f0x10_8 & 0x20) == 0;
        v2 = as_u32(as_f32((uint32_t)v3) + *(float_u *)(sub_1406b8d70(v1) + ((uint32_t)v4 << 4) + 456));
    }
    return as_f32(v2);
}

void sub_1443b6850(struct s_1443b6850_0 *a1, struct s_1443b6850_1 *a2, uint128_t a3)
{
    uint32_t v1, v3, v4, v5, v27;
    int32_t v2;
    uint64_t v6, v8, v21, v22, v23, v28, v36, v37, v38, v39, v41, v47;
    uint8_t v7;
    struct s_1443b6770_0 *v9;
    struct s_1443b6850_33 *v10, *v20, *v35, *v42, *v44;
    void *v11, *v12, *v17, *v43;
    uint128_t v13, v14, v15, v16, v18, v19, v24, v25, v26, v45;
    v256_t v29, v30, v31, v32, v33, v34;
    uint16_t v40;
    struct s_1443b6850_35 *v46;
    uint128_t local_ee8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[16];
    uint128_t local_e38;
    uint8_t local_e28[64];
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    if (a1->f0x178_8 != 1) {
        return;
    }
    if (a1->f0x179_8 == 0) {
        v1 = a1->f0x170_32;
        v2 = *(uint32_u *)&g_14abbef40;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x170_32 = v3;
        a1->f0x179_8 = 0;
        v1 = v3;
        v2 = v3;
    }
    if ((int32_t)(v1 + a1->f0x174_32) > v2) {
        return;
    }
    v4 = a1->f0x140_32;
    if (__builtin_expect(!!(v4 == 4), 1)) {
        v5 = *(uint32_u *)&g_149c37830;
        a1->f0x170_32 = v2;
        a1->f0x174_32 = v5;
        a1->f0x178_8 = 1;
        if (a1->f0x13e_16 != 0) {
            v6 = 0;
            v7 = 0;
            do {
                v8 = (v6 << 6) | 0x20;
                for (;;) {
                    v9 = (struct s_1443b6770_0 *)sub_14540d1f0(*(uint32_u *)(a1->f0x120_64 + v8));
                    if ((uint8_t)sub_1443b6770(v9, a2) != 0) break;
                    v6 = v6 + 1;
                    if (v6 >= a1->f0x13e_16) {
                        if ((v7 & 1) != 0) goto L_b32;
                        goto L_b21;
                    }
                    v8 = v8 + 64;
                }
                a1->f0x1e4_8 = 1;
                v6 = v6 + 1;
                v10 = (struct s_1443b6850_33 *)a1->f0x120_64;
                *(uint128_t *)((void *)a1 + 384) = *(uint128_t *)((void *)v10 + 16);
                *(uint128_t *)((void *)a1 + 400) = *(uint128_t *)v10;
                a1->f0x1d4_32 = a1->f0x1d0_32;
                v7 = 1;
            } while (v6 < a1->f0x13e_16);
            goto L_b32;
        }
    L_b21:
        *(uint32_u *)local_de8 = 0;
        sub_145362750(local_8d8);
        v11 = (void *)a1 + 416;
        local_e58 = *(uint128_t *)v11;
        local_ee8 = 0;
        if ((uint32_t)sub_144f413e0(&local_e58, local_de8, 0, 0, __unset(stack_28), __unset(stack_30), 1, local_8d8, 0) == 0) {
            a1->f0x1e4_8 = 1;
            v12 = (void *)a1 + 400;
            *(uint128_t *)v12 = *(uint128_t *)v11;
            local_ea8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_ea8, &local_e68);
            v13 = v_fsub32x4(*(uint128_t *)v12, local_e68);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        } else {
            v15 = *(uint32_u *)local_de8;
            local_e78 = *(uint128_t *)v11;
            ((__regs_t (*)(FD_ANYARGS))sub_140b76e10)(&local_e78, v15, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1,   &v16);
            if (!(as_f32((uint32_t)sub_1443b67b0(a2->f0x9c_32)) > as_f32((uint32_t)v16))) {
                a1->f0x1d8_32 = a1->f0x1d0_32;
                a1->f0x1e4_8 = 0;
                goto L_b32;
            }
            a1->f0x1e4_8 = 1;
            v17 = (void *)a1 + 400;
            *(uint128_t *)v17 = *(uint128_t *)v11;
            local_e98 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_e98, &local_e88);
            v13 = v_fsub32x4(*(uint128_t *)v17, local_e88);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        }
        v18 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        *(uint128_t *)((void *)a1 + 384) = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19) & v_fmul32x4(rsqrtps(v19), v13);
        a1->f0x1d4_32 = a1->f0x1d0_32;
    L_b32:
        sub_144e71130(a1->f0x138_32);
        a1->f0x13e_16 = 0;
        a1->f0x140_32 = 0;
        v20 = (struct s_1443b6850_33 *)a1->f0x120_64;
        if (v20 != NULL) {
            memset(v20, 0, (uint32_t)a1->f0x13c_16 << 6);
            if (a1->f0x13c_16 != 0) {
                v21 = 0;
                v22 = 42;
                do {
                    v21 = v21 + 1;
                    v23 = a1->f0x120_64 + v22;
                    *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v23 = 0;
                    *(uint16_u *)(v23 - 2) = 0xffff;
                    v22 = v22 + 64;
                } while (v21 < a1->f0x13c_16);
            }
        }
    } else {
        if (v4 != 0) {
            return;
        }
        a1->f0x1d0_32 = a3;
        local_eb8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_eb8, local_e48);
        sub_1453e1710(local_e28, a3, 0.0, local_e48);
        v24 = a1->f0x1c8_32;
        v25 = v_fadd32x4(*(uint128_t *)&local_e28[48], u128(0x3dcccccd, 0x0));
        *(uint32_u *)&local_438[368] = 0;
        v26 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)&local_e28[16], v25);
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_144f63ee0(local_de8);
        if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
            memcpy(local_8d8, local_de8, 1296);
        } else {
            v27 = *(uint32_u *)&local_de8[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_de8;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v27 != 0) {
                v28 = (uint64_t)v27 << 2;
                if (v27 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v27;
                }
                memcpy(local_8b0, local_dc0, v28);
                *(uint32_u *)&local_8d8[36] = v27;
            }
            v29 = *(v256_u *)&local_dc0[1056];
            v30 = *(v256_u *)&local_dc0[1088];
            v31 = *(v256_u *)&local_dc0[1024];
            *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
            *(v256_u *)&local_8b0[1088] = v30;
            *(v256_u *)&local_8b0[1056] = v29;
            v32 = *(v256_u *)&local_dc0[1144];
            v33 = *(v256_u *)&local_dc0[1176];
            *(v256_u *)&local_8b0[1024] = v31;
            *(v256_u *)local_438 = v32;
            *(v256_u *)&local_438[32] = v33;
            v34 = *(v256_u *)&local_dc0[1224];
            *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
            *(v256_u *)&local_438[80] = v34;
        }
        *(ptr_u *)local_8d8 = local_438;
        *(uint64_u *)&local_8b0[1096] = 0x20021c4;
        *(uint64_u *)&local_8b0[1112] = 0x40000;
        *(ptr_u *)&local_438[376] = (void *)a1 + 288;
        if (a1->f0x140_32 == 3) {
            sub_144e71130(a1->f0x138_32);
            a1->f0x13e_16 = 0;
            a1->f0x140_32 = 0;
            v35 = (struct s_1443b6850_33 *)a1->f0x120_64;
            if (v35 == NULL) goto L_b44;
            memset(v35, 0, (uint32_t)a1->f0x13c_16 << 6);
            if (a1->f0x13c_16 != 0) {
                v36 = 0;
                v37 = 42;
                do {
                    v36 = v36 + 1;
                    v38 = a1->f0x120_64 + v37;
                    *(uint64_u *)(v38 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v38 = 0;
                    *(uint16_u *)(v38 - 2) = 0xffff;
                    v37 = v37 + 64;
                } while (v36 < a1->f0x13c_16);
            }
        }
        v39 = a1->f0x120_64;
        if (v39 == 0) {
        L_b44:
            sub_144ec6720();
            v40 = a1->f0x13c_16;
            v41 = (uint32_t)v40 << 6;
            v42 = (struct s_1443b6850_33 *)sub_144f97130(v41);
            if (__builtin_expect(!!(v40 != 0 && v42 != NULL), 1)) {
                v43 = (void *)v42 + v41;
                v44 = v42;
                do {
                    *(v256_u *)((void *)v44 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v44 = v256(0, 0, 0, 0);
                    v44->f0x20_64 = 0xffffffff00000000;
                    v44->f0x28_16 = 0xffff;
                    v44 = (void *)v44 + 64;
                } while (v44 != v43);
            }
            a1->f0x120_64 = (uint64_t)v42;
            sub_144ec6670();
            a1->f0x144_8 = 1;
            v39 = a1->f0x120_64;
        }
        sub_144f65500(*(uint64_u *)local_8d8, v39, a1->f0x13c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = (void *)a1 + 288;
        v45 = a1->f0x1cc_32;
        v46 = (struct s_1443b6850_35 *)sub_144febb80(local_8d8);
        *(uint128_t *)local_de8 = v25;
        local_e38 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        *(uint128_t *)&local_de8[16] = v26;
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v46, local_de8, &local_e38, 0);
        *(uint128_t *)((void *)a1 + 416) = v26;
        v46->f0x60_8 = 1;
        sub_1400d0610(local_8d8, 1);
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v47 = *(uint64_u *)&local_438[392];
        if (__builtin_expect(!!((uint64_t)local_2a8 != v47 && v47 != 0), 1)) {
            sub_144d9c130(v47);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(local_8d8);
    }
    return;
}
