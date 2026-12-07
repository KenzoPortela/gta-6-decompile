#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/physics/physics_1412482a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ff0.h"
#include "americas/src/sub_story/game/peds/peds_14142f410.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/peds/peds_14157adc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/system/system_1419449f0.h"
#include "americas/src/sub_story/game/audio/audio_14194df70.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vfx/vfx_142048e80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd24e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd24f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_142ddd0d0.h"
#include "americas/src/sub_story/game/task/ai_142ddd2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f920.h"
#include "americas/src/sub_story/game/frontend/frontend_145b80810.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

void sub_142de8980(struct s_142de8980_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_142de8980_32 *v2;

    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x28_32 = v1;
    a1->f0x64_32 = a3;
    return;
}

void sub_142de89c0(void *a1, struct class_1466e4b68 *a2, void *a3)
{
    uint64_t v1, v4, v11, v16, v17, v18, v22;
    uint128_t v2, v5, v6, v7, v8;
    uint32_t v3, v12, v14, v21;
    bool v9;
    uint32_t v10;
    struct s_1450caf90_0 *v13;
    void *v15, *v19, *v20;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(uint128_t *)local_a8 = 0;
    VCALL(a1, 42)(a1, local_a8);
    if (*(uint32_u *)&local_a8[4] != 0) {
        v1 = 0;
        v2 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v3 = 0xffffffff;
        v4 = 0;
        do {
            local_98 = *(uint128_t *)(((char *)(a3)) + 112);
            sub_144dc3790(&local_98, &local_78);
            sub_141159b80(((struct s_1400028d0_0 *)(*(uint64_u *)&local_a8[8] + v1)), ((struct s_140005a50_0 *)(&local_88)));
            v5 = v_fsub32x4(local_88, local_78);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = (v_fcmp_uge32x4(v8, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (__builtin_expect(!!(v9), 0)) {
                v2 = v8;
            }
            v10 = v9 ? (uint32_t)v4 : v3;
            v4 = v4 + 1;
            v1 = v1 + 288;
            v3 = v10;
        } while (v4 < *(uint32_u *)&local_a8[4]);
        if (v10 >= 0) {
            v11 = *(uint64_u *)&local_a8[8] + (uint64_t)(uint32_t)v10 * 288;
            ((struct class_1465c1168 *)((struct class_1465c1168 *)a2))->ctor();
            a2->vt = ((struct class_1466e4b68_vtbl *)((void *)&g_1466e4b68));
            *(uint128_t *)(((char *)((void *)a2)) + 48) = 0;
            *(uint128_t *)(((char *)((void *)a2)) + 64) = *(uint128_t *)(v11 + 64);
            *(uint128_t *)(((char *)((void *)a2)) + 80) = 0;
            a2->f0x60_32 = *(uint32_u *)(v11 + 96);
            a2->f0x64_32 = *(uint32_u *)(v11 + 100);
            *(uint128_u *)(((char *)((void *)a2)) + 104) = 0;
            *(uint128_u *)(((char *)((void *)a2)) + 120) = *(uint128_u *)(v11 + 120);
            v12 = *(uint32_u *)(v11 + 152);
            *(uint128_u *)(((char *)((void *)a2)) + 136) = 0;
            a2->f0x98_32 = v12;
            *(uint128_t *)(((char *)((void *)a2)) + 160) = 0;
            a2->f0xb0_8 = *(uint8_t *)(v11 + 176);
            *(uint128_u *)(((char *)((void *)a2)) + 184) = 0;
            a2->f0xc8_8 = *(uint8_t *)(v11 + 200);
            *(uint128_t *)(((char *)((void *)a2)) + 208) = 0;
            a2->f0xe0_32 = *(uint32_u *)(v11 + 224);
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v11 + 240)));
            a2->f0xf0_64 = (uint64_t)v13;
            if (v13 != NULL) {
                a2->f0xe8_16 = (uint16_t)sub_1450caf90(v13, ((char *)((void *)a2)) + 240);
            }
            *(uint128_u *)&a2->f0xf8_32 = 0;
            v14 = *(uint32_u *)(v11 + 252);
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v15 = *(ptr_u *)(v11 + 256);
                v16 = (uint64_t)v14 << 2;
                v17 = sub_144d9c140(4, v16);
                a2->f0x100_64 = v17;
                if (v17 == 0) {
                    __trap("bp");
                }
                a2->f0xf8_32 = v14;
                v18 = 0;
                do {
                    v19 = (void *)(v17 + v18);
                    if (v19 != NULL) {
                        *(uint32_u *)v19 = *(uint32_u *)(((char *)(v15)) + v18);
                    }
                    v18 = v18 + 4;
                } while (v16 != v18);
                a2->f0xfc_32 = v14;
            }
            a2->f0x110_8 = *(uint8_t *)(v11 + 272);
            a2->f0x108_64 = *(uint64_u *)(v11 + 264);
            goto L_b11;
        }
    }
    a2->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)a2)) + 8) = v256(0, 0, 0, 0);
    a2->vt = ((struct class_1466e4b68_vtbl *)((void *)&g_1466e4b68));
    *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 64) = v256(0, 0, 0, 0);
    a2->f0x60_32 = 0x1ffff;
    *(uint128_u *)&a2->f0x64_32 = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 112) = 0;
    a2->f0x80_32 = 0xffffff;
    a2->f0x10c_8 = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 136) = 0;
    a2->f0x98_32 = 0;
    *(uint128_t *)(((char *)((void *)a2)) + 160) = 0;
    a2->f0xb0_8 = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 184) = 0;
    a2->f0xc8_8 = 0;
    a2->f0xe0_32 = 0;
    *(uint128_t *)(((char *)((void *)a2)) + 208) = 0;
    *(uint128_t *)&a2->f0xf0_64 = 0;
    a2->f0x100_64 = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(a2)));
    sub_140a51600(a2, 0);
L_b11:
    v20 = *(ptr_u *)&local_a8[8];
    v21 = *(uint32_u *)&local_a8[4];
    if (v21 != 0) {
        v22 = ((uint64_t)v21 << 5) + ((uint64_t)v21 << 8);
        do {
            VCALL(v20, 0)(v20, 0);
            v20 = ((char *)(v20)) + 288;
            v22 = v22 - 288;
        } while (v22 != 0);
        v20 = *(ptr_u *)&local_a8[8];
    }
    *(uint32_u *)&local_a8[4] = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    return;
}

int32_t sub_142de8d30(void *a1, void *a2, struct s_140fc3930_0 *a3)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v6;
    uint128_t v4, v7, v8, v9, v10;
    bool v11;
    uint32_t v12;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_145118560(((struct s_1401013c0_1 *)(a3)));
    *(uint128_t *)local_a8 = 0;
    VCALL(a1, 44)(a1, local_a8);
    if (*(uint32_u *)&local_a8[4] == 0) {
        v1 = *(ptr_u *)&local_a8[8];
        v2 = 0;
    } else {
        v3 = 0;
        v4 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
        v5 = 0xffffffff;
        v6 = 0;
        do {
            local_98 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_98, &local_78);
            sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)&local_a8[8] + v3)), &local_88);
            v7 = v_fsub32x4(local_88, local_78);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = (v_fcmp_uge32x4(v10, v4) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (__builtin_expect(!!(v11), 0)) {
                v4 = v10;
            }
            v12 = v11 ? (uint32_t)v6 : v5;
            v6 = v6 + 1;
            v3 = v3 + 64;
            v5 = v12;
        } while (v6 < *(uint32_u *)&local_a8[4]);
        if (v12 < 0) {
            v1 = *(ptr_u *)&local_a8[8];
            v2 = 0;
        } else {
            v1 = *(ptr_u *)&local_a8[8];
            sub_140fc3930(a3, ((struct s_1401013c0_1 *)(((char *)(v1)) + ((uint64_t)(uint32_t)v12 << 6))));
            v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        }
    }
    *(uint32_u *)&local_a8[4] = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return v2;
}

void class_14637d140::sub_142de8e80()
{
    this->vt->vf55(this); return;
}

struct s_142de8e90_0 *sub_142de8e90(struct s_142de8e90_0 *a1, struct s_142de8eb0_1 *a2)
{
    sub_142de8eb0(((struct s_1405b6780_0 *)(a1)), a2);
    a1->f0x14_32 = 0;
    return a1;
}

struct s_142de8eb0_0 *sub_142de8eb0(struct s_142de8eb0_0 *a1, struct s_142de8eb0_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    int32_t v3;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a2->f0x8_32;
    v3 = a2->f0xc_32 - v2 + 1;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x8_32 = f32_to_i32_trunc((float)v3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) + v2;
    a1->f0xc_32 = a2->f0x10_32;
    a1->f0x10_8 = a2->f0x14_8;
    return a1;
}

uint64_t sub_142de8f30(struct s_142de8f30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x8_32 - a1->f0x14_32;
    v2 = a2 / (uint32_t)f32_to_i64_trunc(a1->f0xc_f32 * 1000.0f);
    return v2 >= v1 ? v1 : v2;
}

void sub_142de8f60(struct s_142de8f60_0 *a1, struct s_142de8f60_1 *a2)
{
    a2->f0x0_64 = a1->f0x0_64;
    a2->f0xc_32 = a1->f0x14_32;
    a2->f0x8_32 = a1->f0x8_32;
    return;
}

void sub_142de8f80(struct s_142de8f80_0 *a1, struct s_142de8f80_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_142de8f80_32 *v3;

    a1->f0x0_32 = (uint32_t)sub_141a2a840(((struct class_14637d720 *)(a2->f0x10_64)));
    a1->f0x4_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    a1->f0x8_32 = a2->f0x58_32;
    v1 = VCALL(a2, 71)(a2);
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0xc_32 = v2;
    return;
}

void sub_142de9000(struct s_142de8f80_0 *a1, struct s_142de8f80_1 *a2)
{
    if (a2 == NULL) {
        sub_142de9010(a1); return;
    }
    sub_142de8f80(a1, a2); return;
}

void sub_142de9010(struct s_142de9010_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0xc_32 = 0x1ffff;
    return;
}

void sub_142de9020(struct s_142de9020_0 *a1)
{
    a1->f0x8_64 = 0x1ffffffffffff;
    return;
}

void sub_142de9030(struct s_142de9030_0 *a1, struct s_142de9030_1 *a2)
{
    uint128_t xmm8;
    int16_t v1, v4, v12, v17;
    struct s_142de8eb0_1 *v2;
    uint64_t v3, v6, v7, v9, v10, v20, v21, v22, v24, v25;
    struct s_142de9030_32 *v5, *v8, *v16, *v19, *v23;
    void *v11, *v14, *v26;
    struct s_142de8eb0_1 *v13;
    uint8_t v15;
    uint128_t v18;
    uint8_t local_a0[40];

    a1->f0xf8_16 = 0;
    v1 = a1->f0xd0_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_142de8eb0_1 *)a1->f0xc8_64;
        *(ptr_u *)&local_a0[32] = a1;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        for (;;) {
            sub_142de8e90(((struct s_140050480_35 *)(local_a0)), v2);
            v4 = a1->f0xf8_16;
            v5 = (struct s_142de9030_32 *)a1->f0xf0_64;
            if (v4 != a1->f0xfa_16) {
                v6 = v4;
                goto continue_b8;
            }
            v7 = (uint64_t)v4 << 3;
            v8 = (struct s_142de9030_32 *)sub_144d9c140(4, (v7 + 128) * 3);
            v9 = v7 + ((uint64_t)v4 << 4);
            memcpy(v8, v5, v9);
            v10 = v9 + (uint64_t)v8;
            if (v8 != NULL) {
                *(uint64_u *)v10 = 0;
                *(uint64_u *)(((char *)((void *)v10)) + 8) = 0xbf80000000000000;
                *(uint8_t *)(v10 + 16) = 0;
                *(uint32_u *)(v10 + 20) = 0;
            }
            *(uint64_u *)(v10 + 24) = 0;
            *(uint64_u *)(((char *)((void *)(v10 + 24))) + 8) = 0xbf80000000000000;
            *(uint8_t *)(v10 + 40) = 0;
            *(uint128_u *)(v10 + 44) = 0;
            *(uint32_u *)(v10 + 60) = 0xbf800000;
            *(uint8_t *)(v10 + 64) = 0;
            *(uint128_u *)(v10 + 68) = 0;
            *(uint32_u *)(v10 + 84) = 0xbf800000;
            *(uint8_t *)(v10 + 88) = 0;
            *(uint128_u *)(v10 + 92) = 0;
            *(uint32_u *)(v10 + 108) = 0xbf800000;
            *(uint8_t *)(v10 + 112) = 0;
            *(uint128_u *)(v10 + 116) = 0;
            *(uint32_u *)(v10 + 132) = 0xbf800000;
            *(uint8_t *)(v10 + 136) = 0;
            *(uint128_u *)(v10 + 140) = 0;
            *(uint32_u *)(v10 + 156) = 0xbf800000;
            *(uint8_t *)(v10 + 160) = 0;
            *(uint128_u *)(v10 + 164) = 0;
            *(uint32_u *)(v10 + 180) = 0xbf800000;
            *(uint8_t *)(v10 + 184) = 0;
            *(uint128_u *)(v10 + 188) = 0;
            *(uint32_u *)(v10 + 204) = 0xbf800000;
            *(uint8_t *)(v10 + 208) = 0;
            *(uint128_u *)(v10 + 212) = 0;
            *(uint32_u *)(v10 + 228) = 0xbf800000;
            *(uint8_t *)(v10 + 232) = 0;
            *(uint128_u *)(v10 + 236) = 0;
            *(uint32_u *)(v10 + 252) = 0xbf800000;
            *(uint8_t *)(v10 + 256) = 0;
            *(uint128_u *)(v10 + 260) = 0;
            *(uint32_u *)(v10 + 276) = 0xbf800000;
            *(uint8_t *)(v10 + 280) = 0;
            *(uint128_u *)(v10 + 284) = 0;
            *(uint32_u *)(v10 + 300) = 0xbf800000;
            *(uint8_t *)(v10 + 304) = 0;
            *(uint128_u *)(v10 + 308) = 0;
            *(uint32_u *)(v10 + 324) = 0xbf800000;
            *(uint8_t *)(v10 + 328) = 0;
            *(uint128_u *)(v10 + 332) = 0;
            *(uint32_u *)(v10 + 348) = 0xbf800000;
            *(uint8_t *)(v10 + 352) = 0;
            *(uint128_u *)(v10 + 356) = 0;
            *(uint32_u *)(v10 + 372) = 0xbf800000;
            *(uint8_t *)(v10 + 376) = 0;
            *(uint32_u *)(v10 + 380) = 0;
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            a1 = ((struct class_14637d3a0 *)(*(ptr_u *)&local_a0[32]));
            a1->f0xfa_16 = v4 + 16;
            a1->f0xf0_64 = (uint64_t)v8;
            v6 = a1->f0xf8_16;
            v5 = v8;
        continue_b8:
            a1->f0xf8_16 = v6 + 1;
            v11 = ((char *)((void *)v5)) + (uint64_t)(uint16_t)v6 * 24;
            *(uint64_u *)(((char *)(v11)) + 16) = *(uint64_u *)&local_a0[16];
            *(uint128_u *)v11 = *(uint128_u *)local_a0;
            if (v3 == 24) {
                sub_142de9610(((struct class_14637e0e0 *)(a1)));
                return;
            }
            v2 = ((struct s_142357a50_3 *)(((char *)((void *)v2)) + 24));
            v3 = v3 - 24;
        }
    }
    if (a2 == NULL) {
        sub_142de9610(((struct class_14637e0e0 *)(a1)));
        return;
    }
    v12 = a2->f0xb8_16;
    if (v12 == 0) {
        sub_142de9610(((struct class_14637e0e0 *)(a1)));
        return;
    }
    v13 = (struct s_142de8eb0_1 *)a2->f0xb0_64;
    v14 = ((char *)((void *)v13)) + (uint64_t)v12 * 24;
    *(ptr_u *)&local_a0[24] = v14;
    v15 = 0;
    do {
        sub_142de8e90(((struct s_140050480_35 *)(local_a0)), v13);
        v16 = (struct s_142de9030_32 *)a1->f0xf0_64;
        v17 = a1->f0xf8_16;
        if (v17 != 0) {
            v18 = *(uint64_u *)local_a0;
            v19 = v16;
            v20 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
            do {
                if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v19->f0x0_64, v18)) & v_eq32x4(xmm8, xmm8) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                    v19->f0x8_32 = v19->f0x8_32 + *(uint32_u *)&local_a0[8];
                    v15 = 1;
                    goto continue_b27;
                }
                v19 = ((struct s_14001b020_1 *)(((char *)((void *)v19)) + 24));
                v20 = v20 - 24;
            } while (v20 != 0);
        }
        if (__builtin_expect(!!((v15 & 1) != 0), 0)) {
            v15 = 1;
            goto continue_b27;
        }
        if (v17 != a1->f0xfa_16) {
            v21 = v17;
            v22 = v17;
            v23 = v16;
        } else {
            v23 = (struct s_142de9030_32 *)sub_144d9c140(4, (((uint64_t)v17 << 3) + 128) * 3);
            v24 = (uint64_t)((uint32_t)v17 << 3) * 3;
            memcpy(v23, v16, v24);
            v25 = v24 + (uint64_t)v23;
            if (v23 != NULL) {
                *(uint64_u *)v25 = 0;
                *(uint64_u *)(((char *)((void *)v25)) + 8) = 0xbf80000000000000;
                *(uint8_t *)(v25 + 16) = 0;
                *(uint32_u *)(v25 + 20) = 0;
            }
            *(uint64_u *)(v25 + 24) = 0;
            *(uint64_u *)(((char *)((void *)(v25 + 24))) + 8) = 0xbf80000000000000;
            *(uint8_t *)(v25 + 40) = 0;
            *(uint128_u *)(v25 + 44) = 0;
            *(uint32_u *)(v25 + 60) = 0xbf800000;
            *(uint8_t *)(v25 + 64) = 0;
            *(uint128_u *)(v25 + 68) = 0;
            *(uint32_u *)(v25 + 84) = 0xbf800000;
            *(uint8_t *)(v25 + 88) = 0;
            *(uint128_u *)(v25 + 92) = 0;
            *(uint32_u *)(v25 + 108) = 0xbf800000;
            *(uint8_t *)(v25 + 112) = 0;
            *(uint128_u *)(v25 + 116) = 0;
            *(uint32_u *)(v25 + 132) = 0xbf800000;
            *(uint8_t *)(v25 + 136) = 0;
            *(uint128_u *)(v25 + 140) = 0;
            *(uint32_u *)(v25 + 156) = 0xbf800000;
            *(uint8_t *)(v25 + 160) = 0;
            *(uint128_u *)(v25 + 164) = 0;
            *(uint32_u *)(v25 + 180) = 0xbf800000;
            *(uint8_t *)(v25 + 184) = 0;
            *(uint128_u *)(v25 + 188) = 0;
            *(uint32_u *)(v25 + 204) = 0xbf800000;
            *(uint8_t *)(v25 + 208) = 0;
            *(uint128_u *)(v25 + 212) = 0;
            *(uint32_u *)(v25 + 228) = 0xbf800000;
            *(uint8_t *)(v25 + 232) = 0;
            *(uint128_u *)(v25 + 236) = 0;
            *(uint32_u *)(v25 + 252) = 0xbf800000;
            *(uint8_t *)(v25 + 256) = 0;
            *(uint128_u *)(v25 + 260) = 0;
            *(uint32_u *)(v25 + 276) = 0xbf800000;
            *(uint8_t *)(v25 + 280) = 0;
            *(uint128_u *)(v25 + 284) = 0;
            *(uint32_u *)(v25 + 300) = 0xbf800000;
            *(uint8_t *)(v25 + 304) = 0;
            *(uint128_u *)(v25 + 308) = 0;
            *(uint32_u *)(v25 + 324) = 0xbf800000;
            *(uint8_t *)(v25 + 328) = 0;
            *(uint128_u *)(v25 + 332) = 0;
            *(uint32_u *)(v25 + 348) = 0xbf800000;
            *(uint8_t *)(v25 + 352) = 0;
            *(uint128_u *)(v25 + 356) = 0;
            *(uint32_u *)(v25 + 372) = 0xbf800000;
            *(uint8_t *)(v25 + 376) = 0;
            *(uint32_u *)(v25 + 380) = 0;
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            a1->f0xfa_16 = v17 + 16;
            a1->f0xf0_64 = (uint64_t)v23;
            v21 = a1->f0xf8_16;
            v22 = v21;
            v14 = *(ptr_u *)&local_a0[24];
        }
        a1->f0xf8_16 = (uint32_t)v21 + 1;
        v26 = ((char *)((void *)v23)) + v22 * 24;
        *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)&local_a0[16];
        *(uint128_u *)v26 = *(uint128_u *)local_a0;
        v15 = 0;
    continue_b27:
        v13 = ((struct s_142357a50_3 *)(((char *)((void *)v13)) + 24));
    } while (v13 != v14);
    sub_142de9610(((struct class_14637e0e0 *)(a1)));
    return;
}

void sub_142de9610(struct s_142de9610_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xe0_32 > 1), 0)) {
        return;
    }
    sub_142de96c0(a1, (uint8_t)sub_142de9640(((struct class_14637d3a0 *)(a1))) ^ 1); return;
}

int8_t sub_142de9640(struct s_142de9640_0 *a1)
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;
    bool v11;

    v1 = a1->f0x108_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x100_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint32_u *)(((char *)(v5)) + 20) < *(uint32_u *)(((char *)(v5)) + 8)) {
                return 1;
            }
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    if ((a1->f0x120_8 & 2) != 0) {
        return 0;
    }
    v6 = a1->f0xf8_16;
    if (v6 == 0) {
        return 0;
    }
    v8 = (uint64_t)v6 * 24 - 24;
    v7 = (void *)a1->f0xf0_64;
    v9 = 0;
    for (;;) {
        v10 = ((char *)(v7)) + v9;
        v11 = *(uint32_u *)(((char *)(v10)) + 20) < *(uint32_u *)(((char *)(v10)) + 8);
        if (v11) break;
        if (v8 != v9) {
            v9 = v9 + 24;
        } else {
            break;
        }
    }
    return v11;
}

void sub_142de96c0(struct s_142de96c0_0 *a1, uint32_t a2)
{
    uint128_t v1, v11;
    struct s_142de96c0_32 *v2, *v10;
    int16_t v3, v5, v6;
    bool v4;
    struct s_142de96c0_33 *v7, *v12, *v16;
    void *v8, *v18, *v23, *v24;
    uint64_t v9, v13, v14, v15, v17, v21, v22;
    uint32_t v19, v20;
    struct s_14006cfb0_0 *v25;
    uint8_t local_45;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[16];

    if (a1->f0xe0_32 == a2) {
        return;
    }
    a1->f0xe0_32 = a2;
    if (a2 <= 3) {
        switch ((uint64_t)a2) {
        case 0: case 1:
            a1->f0xe4_32 = 0;
            break;
        case 2:
            a1->f0xe4_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fd53c0)(184);
            break;
        case 3:
            *(uint64_u *)local_40 = 0;
            local_45 = 0;
            *(uint32_u *)&local_40[8] = 0;
            sub_141a2a7c0(((struct s_14055a920_0 *)(local_30)), a1);
            ((void (*)(FD_ANYARGS))sub_142de9930)(local_30, local_40, &local_45,   &v1);
            v2 = ((struct s_142473e20_36 *)(*(ptr_u *)local_40));
            v3 = *(uint16_u *)&local_40[8];
            v4 = v3 == 0;
            if (v4) {
                v5 = a1->f0x108_16;
            } else {
                v6 = a1->f0x108_16;
                if (v6 == 0) {
                    v5 = 0;
                } else {
                    v7 = (struct s_142de96c0_33 *)a1->f0x100_64;
                    v8 = ((char *)((void *)v2)) + (uint64_t)v3 * 24;
                    v9 = (uint64_t)((uint32_t)v6 << 3) * 3;
                    v10 = v2;
                    do {
                        v11 = v10->f0x0_64;
                        v12 = v7;
                        v13 = v9;
                        do {
                            if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v12->f0x0_64, v11)) & v_eq32x4(v1, v1) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                                v10->f0x14_32 = v12->f0x14_32;
                                break;
                            }
                            v12 = ((struct s_142473e20_36 *)(((char *)((void *)v12)) + 24));
                            v13 = v13 - 24;
                        } while (v13 != 0);
                        v10 = ((struct s_142473e20_36 *)(((char *)((void *)v10)) + 24));
                    } while (v10 != v8);
                    v5 = v6;
                }
            }
            if (__builtin_expect(!!(v5 != v3 && a1->f0x10a_16 != 0), 1)) {
                v14 = a1->f0x100_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                    v5 = a1->f0x108_16;
                }
            }
            if (v5 != v3) {
                a1->f0x108_16 = v3;
                a1->f0x10a_16 = v3;
                if (v4) {
                    a1->f0x100_64 = 0;
                    goto L_b33;
                }
                v15 = (uint64_t)((uint32_t)v3 << 3) * 3;
                v16 = (struct s_142de96c0_33 *)sub_144d9c140(4, v15);
                v17 = 0;
                do {
                    v18 = ((char *)((void *)v16)) + v17;
                    if (v18 != NULL) {
                        *(uint64_u *)v18 = 0;
                        *(uint64_u *)(((char *)(v18)) + 8) = 0xbf80000000000000;
                        *(uint8_t *)(((char *)(v18)) + 16) = 0;
                        *(uint32_u *)(((char *)(v18)) + 20) = 0;
                    }
                    v17 = v17 + 24;
                } while (v15 != v17);
                a1->f0x100_64 = (uint64_t)v16;
                v19 = a1->f0x108_16;
                v20 = v19;
            } else {
                v19 = v3;
                v20 = v3;
                v16 = (struct s_142de96c0_33 *)a1->f0x100_64;
            }
            if ((uint16_t)v19 != 0) {
                v21 = (uint64_t)(v20 << 3) * 3;
                v22 = 0;
                do {
                    v23 = ((char *)((void *)v2)) + v22;
                    v24 = ((char *)((void *)v16)) + v22;
                    *(uint64_u *)(((char *)(v24)) + 16) = *(uint64_u *)(((char *)(v23)) + 16);
                    *(uint128_u *)v24 = *(uint128_u *)v23;
                    v22 = v22 + 24;
                } while (v21 != v22);
            }
        L_b33:
            a1->f0x120_8 = (a1->f0x120_8 & 0xfd) | (local_45 << 1);
            if (((v2 == NULL) | (*(uint16_u *)&local_40[10] == 0)) == 0) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            break;
        default:
            __unreachable();
        }
    }
    VCALL(a1, 55)(a1);
    sub_1412482a0(a1);
    v25 = (struct s_14006cfb0_0 *)VCALL(a1, 71)(a1);
    if (v25 != NULL) {
        sub_142de9db0(a1->f0xe0_32, &local_44);
        sub_14006cfb0(v25, local_44, 0);
    }
    return;
}

void sub_142de9930(struct s_142de9930_0 *a1, struct s_142de9930_1 *a2, void *a3)
{
    uint64_t v1, v15, v25, v32, v34, v36, v37;
    uint32_t v2, v3, v5, v6, v11, v12, v13, v14, v19, v22, v26, v27;
    struct s_142de9930_32 *v4;
    void *v7, *v8, *v16, *v17, *v18, *v20, *v31, *v35, *v38;
    uint8_t v9, v23, v24, v28, v33;
    struct s_142de9930_33 *v10;
    v256_t v21;
    int16_t v29, v30;
    uint8_t local_ad;
    uint16_t local_ac;
    uint8_t local_aa;

    v1 = sub_144fd53c0();
    v2 = a1->f0xc_32;
    if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0x1ffff;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = 0x1ffff;
            } else {
                v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
                v9 = *(uint8_t *)(((char *)(v8)) + 48);
                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                v3 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
            }
        }
    }
    v12 = *(uint32_u *)&g_14ab76994;
    if (v12 == 0) {
        return;
    }
    v13 = 0;
    v14 = v12;
    do {
        v15 = v13;
        v16 = *(ptr_u *)&g_14ab76998;
        v17 = ((char *)(v16)) + v15 * 56;
        v18 = ((char *)(v17)) + 24;
        if ((uint8_t)sub_142de9df0(*(uint32_u *)(((char *)(v17)) + 20), *(uint32_u *)v18, (uint32_t)v1) == 0) {
            v19 = v14 - 1;
            if (v19 != v13) {
                v20 = ((char *)(v16)) + (uint64_t)v19 * 56;
                v21 = *(v256_u *)v20;
                *(v256_u *)v18 = *(v256_u *)(((char *)(v20)) + 24);
                *(v256_u *)v17 = v21;
                v15 = *(uint32_u *)&g_14ab76994 - 1;
            }
            *(uint32_u *)&g_14ab76994 = v15;
            v14 = v15;
        } else {
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v17)) + 4) == a1->f0x0_32), 0)) {
                if (*(uint32_u *)(((char *)(v17)) + 8) == a1->f0x4_32 && *(uint32_u *)(((char *)(v17)) + 12) == a1->f0x8_32) goto L_142de9ab0;
            }
            v22 = *(uint32_u *)(((char *)(v17)) + 16);
            if (v22 != 0x1ffff && v22 == v3) {
            L_142de9ab0:
                if (__builtin_expect(!!(*(uint8_t *)a3 != 0), 0)) {
                    v23 = 1;
                } else {
                    v23 = *(uint32_u *)(((char *)(v17)) + 52);
                }
                *(uint8_t *)a3 = v23;
                v24 = *(uint8_t *)(((char *)(v17)) + 51);
                v25 = *(uint64_u *)(((char *)(v17)) + 32);
                v26 = *(uint32_u *)(((char *)(v17)) + 40);
                v27 = *(uint32_u *)(((char *)(v17)) + 44);
                v28 = *(uint8_t *)(((char *)(v17)) + 48);
                local_aa = v24;
                v29 = *(uint16_u *)(((char *)(v17)) + 49);
                local_ac = v29;
                v30 = a2->f0x8_16;
                v31 = (void *)a2->f0x0_64;
                if (v30 != a2->f0xa_16) {
                    v32 = v30;
                    v33 = v28;
                } else {
                    local_ad = v28;
                    v34 = (uint64_t)v30 << 3;
                    v35 = (void *)sub_144d9c140(4, (v34 + 128) * 3);
                    v36 = v34 + ((uint64_t)v30 << 4);
                    memcpy(v35, v31, v36);
                    v37 = v36 + (uint64_t)v35;
                    if (v35 != NULL) {
                        *(uint64_u *)v37 = 0;
                        *(uint64_u *)(((char *)((void *)v37)) + 8) = 0xbf80000000000000;
                        *(uint8_t *)(v37 + 16) = 0;
                        *(uint32_u *)(v37 + 20) = 0;
                    }
                    *(uint64_u *)(v37 + 24) = 0;
                    *(uint64_u *)(((char *)((void *)(v37 + 24))) + 8) = 0xbf80000000000000;
                    *(uint8_t *)(v37 + 40) = 0;
                    *(uint128_u *)(v37 + 44) = 0;
                    *(uint32_u *)(v37 + 60) = 0xbf800000;
                    *(uint8_t *)(v37 + 64) = 0;
                    *(uint128_u *)(v37 + 68) = 0;
                    *(uint32_u *)(v37 + 84) = 0xbf800000;
                    *(uint8_t *)(v37 + 88) = 0;
                    *(uint128_u *)(v37 + 92) = 0;
                    *(uint32_u *)(v37 + 108) = 0xbf800000;
                    *(uint8_t *)(v37 + 112) = 0;
                    *(uint128_u *)(v37 + 116) = 0;
                    *(uint32_u *)(v37 + 132) = 0xbf800000;
                    *(uint8_t *)(v37 + 136) = 0;
                    *(uint128_u *)(v37 + 140) = 0;
                    *(uint32_u *)(v37 + 156) = 0xbf800000;
                    *(uint8_t *)(v37 + 160) = 0;
                    *(uint128_u *)(v37 + 164) = 0;
                    *(uint32_u *)(v37 + 180) = 0xbf800000;
                    *(uint8_t *)(v37 + 184) = 0;
                    *(uint128_u *)(v37 + 188) = 0;
                    *(uint32_u *)(v37 + 204) = 0xbf800000;
                    *(uint8_t *)(v37 + 208) = 0;
                    *(uint128_u *)(v37 + 212) = 0;
                    *(uint32_u *)(v37 + 228) = 0xbf800000;
                    *(uint8_t *)(v37 + 232) = 0;
                    *(uint128_u *)(v37 + 236) = 0;
                    *(uint32_u *)(v37 + 252) = 0xbf800000;
                    *(uint8_t *)(v37 + 256) = 0;
                    *(uint128_u *)(v37 + 260) = 0;
                    *(uint32_u *)(v37 + 276) = 0xbf800000;
                    *(uint8_t *)(v37 + 280) = 0;
                    *(uint128_u *)(v37 + 284) = 0;
                    *(uint32_u *)(v37 + 300) = 0xbf800000;
                    *(uint8_t *)(v37 + 304) = 0;
                    *(uint128_u *)(v37 + 308) = 0;
                    *(uint32_u *)(v37 + 324) = 0xbf800000;
                    *(uint8_t *)(v37 + 328) = 0;
                    *(uint128_u *)(v37 + 332) = 0;
                    *(uint32_u *)(v37 + 348) = 0xbf800000;
                    *(uint8_t *)(v37 + 352) = 0;
                    *(uint128_u *)(v37 + 356) = 0;
                    *(uint32_u *)(v37 + 372) = 0xbf800000;
                    *(uint8_t *)(v37 + 376) = 0;
                    *(uint32_u *)(v37 + 380) = 0;
                    if (v31 != NULL) {
                        sub_144d9c130(((uint64_t)(v31)));
                    }
                    a2->f0xa_16 = v30 + 16;
                    a2->f0x0_64 = (uint64_t)v35;
                    v32 = a2->f0x8_16;
                    v31 = v35;
                    v33 = v28;
                }
                a2->f0x8_16 = v32 + 1;
                v38 = ((char *)(v31)) + (uint64_t)(uint16_t)v32 * 24;
                *(uint64_u *)v38 = v25;
                *(uint32_u *)(((char *)(v38)) + 8) = v26;
                *(uint32_u *)(((char *)(v38)) + 12) = v27;
                *(uint8_t *)(((char *)(v38)) + 16) = v33;
                *(uint16_u *)(((char *)(v38)) + 17) = v29;
                *(uint8_t *)(((char *)(v38)) + 19) = v24;
                *(uint32_u *)(((char *)(v38)) + 20) = 0;
                v14 = *(uint32_u *)&g_14ab76994;
            }
            v13 = v13 + 1;
        }
    } while (v13 < v14);
    return;
}

void sub_142de9db0(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2;

    if (a1 > 3) {
        v1 = (void *)"Destroyed";
    } else {
        v1 = *(ptr_u *)(g_146383c70 + ((uint64_t)a1 << 3));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v1,   &v2);
    *(uint32_u *)a2 = v2;
    return;
}

int8_t sub_142de9df0(uint32_t a1, int32_t a2, uint32_t a3)
{
    uint64_t rax;

    if (a2 >= 1) {
        rax = sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
        if ((int32_t)rax > a2) {
            return 0;
        }
    }
    return (a1 >= a3) | (a1 == 0);
}

struct class_14637d3a0 *class_14637d3a0::ctor(struct s_1400016d0_33 *a2, struct s_142de9030_1 *a3, void *a4)
{
    void *v1;

    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 112;
    ((struct class_1463800a0 *)((struct class_1463800a0 *)v1))->ctor();
    this->vt = ((struct class_14637d3a0_vtbl *)((void *)&g_14637d3a0));
    this->f0xe8_64 = 0x1ffff0001ffff;
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    this->f0x118_32 = 0;
    sub_142ddd2d0(((struct class_14637ffa0 *)(v1)), a2, a4);
    sub_142de9030(this, a3);
    return this;
}

int8_t class_14637d3a0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7f002c1f) | (a2 == 16);
}

struct class_14637d3a0 *class_14637d3a0::vf2(uint32_t a2)
{
    struct s_142de9ee0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1463803e0 *)((struct class_1463803e0 *)this))->ctor_8();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void *class_14637d3a0__vf23(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2e7b9fa5;
    return a2;
}

int32_t class_14637d3a0::vf26()
{
    struct s_142de9fc0_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    if (this->f0xe0_32 != 0 || this->f0xc0_8 != 0) {
        return 1;
    }
    v1 = (struct s_142de9fc0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x138_16;
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)v1->f0x130_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 34))(v6)   == 0) goto continue_b8;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 34))(v6)   == 1) goto continue_b8;
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v6, 34))(v6)   != 4), 1)) {
            return 414;
        }
    continue_b8:
        v5 = v5 + 8;
    } while (v4 != v5);
    return 1;
}

void class_14637d3a0::vf27(uint64_t a2, struct s_140001830_35 *a3)
{
    uint8_t local_28[24];

    if (this->f0xc1_8 != 1) {
        return;
    }
    *(uint64_u *)&local_28[16] = a3->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a3;
    sub_142ddd0d0(((struct class_14637d140 *)(this)), a2, ((struct s_140001830_35 *)(local_28)));
    this->vt->vf33__purecall(this, a2, 0x710b2b01); return;
}

void class_14637d3a0::vf33(struct s_1400016d0_33 *a2, int32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v15, v18, v19, v31, v33;
    uint64_t v2, v8, v14, v16, v23, v27, v29, v34;
    struct s_142dea0c0_34 *v4;
    void *v7, *v13, *v20, *v21, *v30;
    struct s_142dea0c0_35 *v10;
    struct s_142dea0c0_32 *v17;
    struct s_142dea0c0_36 *v22;
    uint128_t v24, v25, v26;
    struct s_142dea0c0_37 *v28;
    struct s_142dea0c0_33 *v32;
    uint32_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[64];
    uint8_t local_88[53];

    if (a3 > 57325810) {
        if (__builtin_expect(!!(a3 == 57325811), 0)) {
            sub_142de96c0(((struct class_14637e0e0 *)(this)), 3);
            v1 = a2->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v1) != 0) {
                v2 = sub_144f3aef0(v1);
                if (v2 != 0) {
                    sub_1414a6cf0(((void *)(v2 + 1232)), 86, *(uint32_u *)&g_14abbef40, a2, 0xffffffff);
                }
            }
        } else if (a3 == 1896557313) {
            if (this->f0xe0_32 == 3) {
                sub_142deaa40(this, 0);
            }
            v3 = this->f0xec_32;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) == 0) {
                    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v7 + v5 * v4->f0x8_32)))->class_14633e180__vf79_off1();
                            this->f0xec_32 = 0x1ffff;
                        }
                    }
                }
            }
            this->f0xe8_32 = 0x1ffff;
            v8 = 4;
            sub_142de96c0(((struct class_14637e0e0 *)(this)), v8);
        }
    } else if (a3 == -1688572948) {
        if (this->f0xe0_32 == 3) {
            sub_142deaa40(this, 0);
        }
        sub_142deab40(this);
        v9 = this->f0xec_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v13 + v11 * v10->f0x8_32)))->class_14633e180__vf79_off1();
                        this->f0xec_32 = 0x1ffff;
                    }
                }
            }
        }
        this->f0xe8_32 = 0x1ffff;
        v14 = (uint8_t)sub_142de9640(this) ^ 1;
        sub_142de96c0(((struct class_14637e0e0 *)(this)), v14);
    } else if (a3 == -1299758624) {
        v15 = this->f0x38_32;
        v16 = (uint64_t)v15 & 0x1ffff;
        if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v17 != NULL) {
                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                    v19 = v17->f0x30_32;
                    if ((v18 & v19) == v19) {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 != NULL) {
                            v21 = ((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32;
                            if (*(uint8_t *)(((char *)(v21)) + 48) == 4) {
                                v22 = (struct s_142dea0c0_36 *)this->f0x18_64;
                                if (v22 == NULL) {
                                    v23 = v15;
                                } else {
                                    sub_141a2a7c0(((struct s_14055a920_0 *)(local_d8)), ((struct class_14637e0e0 *)(this)));
                                    this->vt->vf20(this, local_c8);
                                    v24 = v_fmuladd32x4(0, *(uint128_u *)&local_c8[32], v_fmuladd32x4(0, *(uint128_u *)&local_c8[16], v_fmuladd32x4(0, *(uint128_t *)local_c8, *(uint128_u *)&local_c8[48])));
                                    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
                                    *(uint32_u *)local_c8 = 0x3f800000;
                                    *(uint32_u *)&local_c8[20] = 0x3f800000;
                                    *(uint32_u *)&local_c8[40] = 0x3f800000;
                                    *(uint128_t *)&local_c8[48] = v24;
                                    v25 = v22->f0x90_64;
                                    v26 = *(uint128_t *)(((char *)((void *)v22)) + 160);
                                    v27 = v22->f0x88_64;
                                    *(uint64_u *)local_88 = v_shuffle32x4(v25, v25, 1, 0, 6, 7);
                                    *(uint128_t *)&local_88[16] = 0;
                                    *(uint128_t *)&local_88[32] = v26;
                                    *(uint32_u *)&local_88[48] = 0;
                                    *(uint8_t *)&local_88[52] = 1;
                                    local_e8 = *(uint32_u *)(((char *)(v21)) + 160);
                                    v28 = (struct s_142dea0c0_37 *)sub_142dead00(v27, local_c8, &local_e8, ((uint64_t)(local_d8)), ((uint64_t)(local_88)));
                                    if (v28 != NULL) {
                                        sub_14157adc0(((struct s_14055a920_0 *)(&local_e8)), ((struct s_1400f8e20_33 *)(local_d8)));
                                        v29 = v28->f0x150_64;
                                        v30 = ((char *)((void *)v28)) + 240;
                                        if (v29 != 0) {
                                            ((fn_t)v29)(v30, local_d8);
                                        }
                                        sub_14157adc0(((struct s_14055a920_0 *)(v30)), ((struct s_1400f8e20_33 *)(&local_e8)));
                                        v28->f0x140_64 = (uint64_t)sub_142deadc0;
                                        v28->f0x148_64 = (uint64_t)sub_142deae50;
                                        v28->f0x150_64 = (uint64_t)sub_140004380;
                                    }
                                    v23 = this->f0x38_32;
                                }
                                sub_145b80810(v23);
                            }
                        }
                    }
                }
            }
        }
        if (a2 == NULL) {
            v31 = 0x1ffff;
        } else {
            v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v33 = (uint32_t)(((uint64_t)a2 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
            v31 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
        }
        this->f0xe8_32 = v31;
        v34 = 2;
        sub_142de96c0(((struct class_14637e0e0 *)(this)), v34);
    }
    if (a3 != 857747343 && this->f0x68_32 != 0) {
        sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
    }
    sub_141a90f20(((struct class_14637e0e0 *)(this)), 1, 0);
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, (uint32_t)a3);
    return;
}

int32_t sub_142dea4f0(struct s_142dea4f0_0 *a1)
{
    return a1->f0xe0_32;
}

int8_t class_14637d3a0::vf46()
{
    return this->f0xe0_32 != 4;
}

int32_t class_14637d3a0::vf72()
{
    uint64_t rdi;
    uint32_t v1, v2, v5, v6, v7, v9, v11, v12;
    struct s_1450caf90_0 *v3;
    struct s_142dea510_32 *v4;
    uint64_t v8;
    struct s_142dea510_33 *v10;
    struct s_1450caf90_0 *v13;
    uint8_t local_20[16];

    v1 = this->f0xe0_32;
    if (v1 != 3) {
        if (v1 != 2) {
            return 0;
        }
        if (!(as_f32((uint32_t)sub_142dea680(((struct s_140096f50_193 *)(this->f0x18_64)), this->f0xe4_32)) >= 1.0f)) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
        sub_141a2a7c0(((struct s_14055a920_0 *)(local_20)), ((struct class_14637e0e0 *)(this)));
        v2 = this->f0xe8_32;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v3 = (struct s_1450caf90_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
        sub_142dea6e0(v3, ((struct s_1400f8e20_33 *)(local_20)), 0x36ab8f3);
        v7 = (uint32_t)sub_142dea870(this);
        return v7;
    }
    if (this->f0x11c_32 == 0) {
        return 0;
    }
    v8 = sub_142dea970(this);
    v7 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v8 == 0) {
        return v7;
    }
    if ((uint8_t)sub_142deaa20(this) != 0) {
        return v7;
    }
    sub_141a2a7c0(((struct s_14055a920_0 *)(local_20)), ((struct class_14637e0e0 *)(this)));
    v9 = this->f0xe8_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            v13 = (struct s_1450caf90_0 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
            sub_142dea6e0(v13, ((struct s_1400f8e20_33 *)(local_20)), 0x4f6f5cb5);
            return 0;
        }
    }
    v13 = NULL;
    sub_142dea6e0(v13, ((struct s_1400f8e20_33 *)(local_20)), 0x4f6f5cb5);
    return 0;
}

float sub_142dea680(struct s_142dea680_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (((a1 == NULL) | (a2 == 0)) != 0) {
        v1 = 0;
    } else {
        v2 = sub_144fd53c0();
        v1 = as_u32(f32_min_x86(1.0f, (float)(int32_t)((uint32_t)v2 - a2) / ((float)(int64_t)(uint64_t)a1->f0x80_32 * 1000.0f)));
    }
    return as_f32(v1);
}

void sub_142dea6e0(struct s_1450caf90_0 *a1, struct s_14157adc0_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v8, v10;
    void *v6, *v7, *v9, *v11, *v12, *v16;
    struct s_1450caf90_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450caf90_0 *v15;
    struct s_1450cb0e0_0 *v17;
    uint64_t local_60;
    uint8_t local_58[20];

    local_60 = (uint64_t)a1;
    if (a1 != NULL) {
        sub_1450caf90(a1, &local_60);
    }
    sub_14157adc0(((struct s_14055a920_0 *)(local_58)), a2);
    v1 = *(uint32_u *)&g_14ab769cc;
    *(uint32_u *)&local_58[16] = a3;
    if (v1 != *(uint32_u *)&g_14ab769c8) {
        v2 = v1;
        v3 = *(uint64_u *)&g_14ab769d0;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 5);
        v5 = *(uint32_u *)&g_14ab769cc;
        v6 = *(ptr_u *)&g_14ab769d0;
        if (v5 != 0) {
            v7 = ((char *)(v6)) + 8;
            v8 = (uint64_t)v5 << 5;
            v9 = (void *)(v3 + 8);
            v10 = 0;
            do {
                v11 = (void *)(v3 + v10);
                if (v11 == NULL) goto continue_b9;
                v12 = ((char *)(v6)) + v10;
                v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
                *(ptr_u *)v11 = v13;
                if (v13 != NULL) {
                    sub_1450caf90(v13, v11);
                }
                sub_14157adc0(((struct s_14055a920_0 *)(((char *)(v9)) + v10)), ((struct s_1400f8e20_33 *)(((char *)(v7)) + v10)));
                *(uint32_u *)(((char *)(v11)) + 24) = *(uint32_u *)(((char *)(v12)) + 24);
            continue_b9:
                v10 = v10 + 32;
            } while (v8 != v10);
            do {
                v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
                if (v14 != NULL) {
                    sub_1450cb0e0(v14, v6);
                }
                *(uint64_u *)v6 = 0;
                v6 = ((char *)(v6)) + 32;
                v8 = v8 - 32;
            } while (v8 != 0);
            v6 = *(ptr_u *)&g_14ab769d0;
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(uint64_u *)&g_14ab769d0 = v3;
        *(uint32_u *)&g_14ab769c8 = v4;
        v2 = *(uint32_u *)&g_14ab769cc;
    }
    *(uint32_u *)&g_14ab769cc = v2 + 1;
    if (v3 != 0) {
        v15 = (struct s_1450caf90_0 *)local_60;
        v16 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 5));
        *(ptr_u *)v16 = v15;
        if (v15 != NULL) {
            sub_1450caf90(v15, v16);
        }
        sub_14157adc0(((struct s_14055a920_0 *)(((char *)(v16)) + 8)), ((struct s_1400f8e20_33 *)(local_58)));
        *(uint32_u *)(((char *)(v16)) + 24) = *(uint32_u *)&local_58[16];
    }
    v17 = (struct s_1450cb0e0_0 *)local_60;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, &local_60);
    }
    return;
}

int8_t sub_142dea870(struct class_14637d3a0 *a1)
{
    uint32_t v1, v3, v6, v7;
    struct s_142dea870_32 *v2;
    struct s_142dea870_33 *v4;
    float v5;

    v1 = a1->f0xe8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    if (a1->f0xc2_8 == 1) {
        sub_142deab40(a1);
    }
    v4 = (struct s_142dea870_33 *)sub_142deac90(a1);
    if (v4 != NULL) {
        v5 = v4->f0xc_f32;
        if (v5 > 0.0f) {
            v6 = (uint32_t)sub_144fd53c0();
            a1->f0x110_32 = v6;
            a1->f0x114_32 = (uint32_t)f32_to_i64_trunc(v5 * 1000.0f * (float)(int64_t)(uint64_t)(v4->f0x8_32 - v4->f0x14_32)) + v6;
            a1->f0x11c_32 = v4->f0x0_32;
            v7 = v4->f0x4_32;
            a1->f0x118_32 = v7;
            a1->f0x120_8 = (a1->f0x120_8 & 0xfe) | v4->f0x10_8;
            return 1;
        }
    }
    return 0;
}

int8_t sub_142dea970(struct class_14637d3a0 *a1)
{
    struct s_142dea970_32 *v1, *v8;
    bool v2;
    uint8_t v3;
    int64_t v4;
    uint32_t v5, v6, v7;

    v1 = (struct s_142dea970_32 *)sub_142deaad0(a1, a1->f0x11c_32, a1->f0x118_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = __clobbered_rcx;
    } else {
        v4 = sub_144fd53c0();
        v5 = a1->f0x110_32;
        v6 = (uint32_t)sub_142de8f30(v1, (uint32_t)v4 - v5);
        if (v6 == 0) {
            return (v2 | 0) & 1;
        }
        v7 = v1->f0x14_32 + v6;
        v1->f0x14_32 = v7;
        if (v7 != v1->f0x8_32) {
            a1->f0x110_32 = v6 * (uint32_t)f32_to_i64_trunc(v1->f0xc_f32 * 1000.0f) + v5;
        } else {
            a1->f0x120_8 = a1->f0x120_8 & 0xfe;
            *(uint128_t *)&a1->f0x110_32 = 0;
            v8 = (struct s_142dea970_32 *)sub_142dea870(a1);
            v3 = 1;
            if ((uint8_t)(uint64_t)v8 == 0) {
                return (v2 | v3) & 1;
            }
        }
        v3 = 0;
    }
    return (v2 | v3) & 1;
}

int8_t sub_142deaa20(struct class_14637d3a0 *a1)
{
    sub_142deaa40(a1, 1);
    return sub_142dea870(a1);
}

void sub_142deaa40(struct class_14637d3a0 *a1, uint8_t a2)
{
    struct s_142deaa40_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = (struct s_142deaa40_32 *)sub_142deaad0(a1, a1->f0x11c_32, a1->f0x118_32);
    if (v1 != NULL) {
        if (a2 == 0) {
            v2 = sub_144fd53c0();
            v3 = v1->f0x8_32;
            v4 = (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)((uint32_t)v2 - a1->f0x110_32) / (v1->f0xc_f32 * 1000.0f)) + v1->f0x14_32;
            v1->f0x14_32 = v4 >= v3 ? v3 : v4;
        } else {
            v1->f0x14_32 = v1->f0x8_32;
        }
    }
    a1->f0x120_8 = a1->f0x120_8 & 0xfe;
    *(uint128_t *)&a1->f0x110_32 = 0;
    return;
}

void *sub_142deaad0(struct class_14637d3a0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    v1 = a1->f0x108_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x100_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        do {
            if (*(uint32_u *)v2 == a2 && *(uint32_u *)(((char *)(v2)) + 4) == a3) {
                return v2;
            }
            v2 = ((char *)(v2)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    if ((a1->f0x120_8 & 2) != 0) {
        return NULL;
    }
    v4 = a1->f0xf8_16;
    if (v4 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0xf0_64;
    v5 = (uint64_t)((uint32_t)v4 << 3) * 3;
    do {
        if (*(uint32_u *)v2 == a2 && *(uint32_u *)(((char *)(v2)) + 4) == a3) {
            return v2;
        }
        v2 = ((char *)(v2)) + 24;
        v5 = v5 - 24;
    } while (v5 != 0);
    return NULL;
}

void sub_142deab40(struct class_14637d3a0 *a1)
{
    uint32_t v1, v3, v4, v12, v18;
    struct s_142deab40_32 *v2;
    uint64_t v5, v6, v9, v10, v15, v16;
    uint16_t v7, v13;
    void *v8, *v11, *v14, *v17;
    uint8_t local_38[6];

    v1 = a1->f0xe8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = a1->f0xf8_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0xf0_64;
        v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (*(uint32_u *)(((char *)(v11)) + 20) != *(uint32_u *)(((char *)(v11)) + 8) || *(uint32_u *)v11 != 0xd31d563a) goto continue_b10;
            v12 = *(uint32_u *)(((char *)(v11)) + 4);
            if (__builtin_expect(!!(v12 != 0), 0)) {
                *(uint32_u *)local_38 = 0x69f5a59d;
                *(uint16_u *)&local_38[4] = 257;
                sub_142de6450(v12, ((struct s_140063cc0_0 *)(local_38)), ((void *)(v6)));
            }
        continue_b10:
            v10 = v10 + 24;
        } while (v9 != v10);
    }
    v13 = a1->f0x108_16;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)a1->f0x100_64;
    v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
    v16 = 0;
    do {
        v17 = ((char *)(v14)) + v16;
        if (*(uint32_u *)(((char *)(v17)) + 20) != *(uint32_u *)(((char *)(v17)) + 8) || *(uint32_u *)v17 != 0xd31d563a) goto continue_b17;
        v18 = *(uint32_u *)(((char *)(v17)) + 4);
        if (v18 != 0) {
            *(uint32_u *)local_38 = 0x69f5a59d;
            *(uint16_u *)&local_38[4] = 257;
            sub_142de6450(v18, ((struct s_140063cc0_0 *)(local_38)), ((void *)(v6)));
        }
    continue_b17:
        v16 = v16 + 24;
    } while (v15 != v16);
    return;
}

void *sub_142deac90(struct class_14637d3a0 *a1)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    v1 = a1->f0x108_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x100_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        do {
            if (*(uint32_u *)(((char *)(v2)) + 20) < *(uint32_u *)(((char *)(v2)) + 8)) {
                return v2;
            }
            v2 = ((char *)(v2)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    if ((a1->f0x120_8 & 2) != 0) {
        return NULL;
    }
    v4 = a1->f0xf8_16;
    if (v4 != 0) {
        v2 = (void *)a1->f0xf0_64;
        v5 = (uint64_t)((uint32_t)v4 << 3) * 3;
        do {
            if (*(uint32_u *)(((char *)(v2)) + 20) < *(uint32_u *)(((char *)(v2)) + 8)) {
                return v2;
            }
            v2 = ((char *)(v2)) + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
    }
    return NULL;
}

struct s_142deae60_0 *sub_142dead00(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_142deae60_0 *v1;
    void *v2, *v7;
    v256_t v3;
    uint32_t v4, v5;
    uint64_t v6;
    uint8_t local_68[64];

    v1 = (struct s_142deae60_0 *)sub_144f97130(352);
    if (v1 != NULL) {
        v2 = (void *)a5;
        v3 = *(v256_u *)v2;
        *(v256_u *)&local_68[32] = *(v256_u *)(((char *)(v2)) + 32);
        *(v256_u *)local_68 = v3;
        sub_142deae60(v1, a1, a2, a3, a4, ((uint64_t)(local_68)));
        v4 = *(uint32_u *)&g_14ab76bc4;
        if (__builtin_expect(!!(v4 == *(uint32_u *)&g_14ab76bc0), 0)) {
            v5 = v4 >> 1;
            ((void (*)(FD_ANYARGS))sub_145d10800)((v4 > 1 ? v5 : 1) + v4, (uint8_t)v5);
            v6 = *(uint32_u *)&g_14ab76bc4;
        } else {
            v6 = v4;
        }
        v7 = *(ptr_u *)&g_14ab76bc8;
        *(uint32_u *)&g_14ab76bc4 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v1;
    }
    return v1;
}

void sub_142deadc0(struct s_14055a9a0_0 *a1, struct class_1462e6510 *a2)
{
    struct s_142deadc0_32 *v1;
    struct s_142deadc0_33 *v2;
    uint32_t v3;

    v1 = (struct s_142deadc0_32 *)sub_14055a9a0(a1);
    if (v1 == NULL) {
        ((struct class_1462e6510 *)(a2))->class_14633e180__vf79_off1(); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 16)   != 0) {
        if (a2 == NULL) {
            v1->f0xec_32 = 0x1ffff;
            return;
        }
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1->f0xec_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        sub_14509ce30(((struct s_1400016d0_33 *)(a2)), 1, 0, 0); return;
    }
    ((struct class_1462e6510 *)(a2))->class_14633e180__vf79_off1(); return;
}

void sub_142deae50(struct s_14157adc0_0 *a1, struct s_14157adc0_1 *a2)
{
    if (a1 != NULL) {
        sub_14157adc0(a1, a2); return;
    }
    return;
}

struct s_142deae60_0 *sub_142deae60(struct s_142deae60_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    v256_t v2, v3;
    uint8_t local_48[32];

    v1 = (void *)a6;
    sub_14157adc0(((struct s_14055a920_0 *)(a1)), ((struct s_1400f8e20_33 *)(a5)));
    a1->f0x10_64 = a2;
    v2 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v2;
    a1->f0x60_32 = *(uint32_u *)a4;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_140644000;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = *(uint128_u *)local_48;
    a1->f0x80_64 = *(uint64_u *)&local_48[24];
    a1->f0x78_64 = *(uint64_u *)&local_48[16];
    a1->f0x88_32 = 0x1ffff;
    a1->f0x90_64 = 0;
    a1->f0x98_8 = 0;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 160) = *(v256_u *)v1;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v3;
    a1->f0xe0_16 = 0;
    a1->f0xe4_64 = 0xffffffffffffffff;
    a1->f0xec_8 = 0;
    a1->f0x150_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = 0;
    a1->f0x158_8 = a1->f0x158_8 & 0xfc;
    a1->f0x15c_32 = 1;
    return a1;
}

void class_1463803e0::ctor_8()
{
    uint32_t v1, v3, v4;
    struct s_142deaf80_32 *v2;
    void *v5;
    uint64_t v6, v7, v8;

    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_14637d3a0));
    v1 = this->f0xec_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v5 + v3 * v2->f0x8_32)))->class_14633e180__vf79_off1();
                }
            }
        }
    }
    if (this->f0x10a_16 != 0) {
        v6 = this->f0x100_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0xfa_16 != 0) {
        v7 = this->f0xf0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_1463803e0));
    this->f0x70_64 = (uint64_t)&g_1463800a0;
    if (this->f0xd2_16 != 0) {
        v8 = this->f0xc8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2(); return;
}

int32_t sub_142deb060(struct s_142deb060_0 *a1)
{
    uint16_t v1, v6;
    uint32_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v8, v9;

    v1 = a1->f0x108_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x100_64;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v2 = 0;
        v5 = 0;
        do {
            v2 = v2 + *(uint32_u *)(((char *)(v3)) + v5 + 20);
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    if ((a1->f0x120_8 & 2) == 0) {
        v6 = a1->f0xf8_16;
        if (v6 != 0) {
            v7 = (void *)a1->f0xf0_64;
            v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
            v9 = 0;
            do {
                v2 = v2 + *(uint32_u *)(((char *)(v7)) + v9 + 20);
                v9 = v9 + 24;
            } while (v8 != v9);
        }
    }
    return v2;
}

int8_t sub_142deb0d0(struct s_142deb0d0_0 *a1, struct s_142deb0d0_1 *a2)
{
    uint128_t xmm6;
    uint16_t v1, v3, v4, v28, v29, v32;
    uint32_t v2;
    void *v5, *v7;
    int64_t v6, v8, v11, v12, v14, v15, v27, v31;
    v256_t v9, v10, v13, v16, v17, v18, v19, v20, v21, v22, v23;
    uint128_t v24, v25;
    struct s_142de8f60_0 *v26;
    struct s_142de8f60_0 *v30;

    v1 = a1->f0xf8_16;
    v2 = a1->f0x108_16 + (uint32_t)v1;
    if (v2 <= a2->f0xa_16) {
        v3 = v1;
    } else {
        v4 = a2->f0x8_16;
        v5 = (void *)a2->f0x0_64;
        v6 = v2 << 4;
        v7 = (void *)sub_144d9c140(4, v6);
        v8 = (uint32_t)v4 << 4;
        memcpy(v7, v5, v8);
        if (v2 != v4) {
            v9 = concat256_128(__clobbered_ymm6h, xmm6);
            v10 = v_eq32x8(v9, v9);
            v11 = v6 - v8 - 16;
            v12 = ((v11 >> 4) + 8) & 0xfffffffffffffff8;
            v13 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = 0;
            v15 = v8 + (uint64_t)v7;
            do {
                v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                v18 = v_add64x4(v17, v256(0x30, 0x20, 0x10, 0x0));
                v19 = v_add64x4(v17, v256(0x70, 0x60, 0x50, 0x40));
                v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v10);
                v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(v19, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v18, v256(0, 0, 0, 0))));
                v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v10);
                v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)));
                if (((uint8_t)v24 & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v18) + 4) = 0;
                }
                v25 = v_shuffle32x4(v24, v24, 0, 2, 1, 3);
                if (((uint8_t)(v25 >> 16) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v18, 64) + 4) = 0;
                }
                if (((uint8_t)(v25 >> 32) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v18, 128) + 4) = 0;
                }
                if (((uint8_t)(v25 >> 48) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v18, 192) + 4) = 0;
                }
                if (((uint8_t)(v25 >> 64) & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v19) + 4) = 0;
                }
                if (((uint8_t)(v25 >> 80) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v19, 64) + 4) = 0;
                }
                if (((uint8_t)(v25 >> 96) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v19, 128) + 4) = 0;
                }
                if (((uint8_t)(v25 >> 112) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v19, 192) + 4) = 0;
                }
                v14 = v14 + 8;
                v15 = v15 + 128;
            } while (v12 != v14);
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        a2->f0xa_16 = v2;
        a2->f0x0_64 = (uint64_t)v7;
        v3 = a1->f0xf8_16;
    }
    if (v3 != 0) {
        v26 = (struct s_142de8f60_0 *)a1->f0xf0_64;
        v27 = (uint64_t)((uint32_t)v3 << 3) * 3;
        do {
            v28 = a2->f0x8_16;
            a2->f0x8_16 = v28 + 1;
            sub_142de8f60(v26, ((struct s_1400f8e20_33 *)(((uint32_t)v28 << 4) + a2->f0x0_64)));
            v26 = ((struct s_14033ded0_1 *)(((char *)((void *)v26)) + 24));
            v27 = v27 - 24;
        } while (v27 != 0);
    }
    v29 = a1->f0x108_16;
    if (v29 != 0) {
        v30 = (struct s_142de8f60_0 *)a1->f0x100_64;
        v31 = (uint64_t)((uint32_t)v29 << 3) * 3;
        do {
            v32 = a2->f0x8_16;
            a2->f0x8_16 = v32 + 1;
            sub_142de8f60(v30, ((struct s_1400f8e20_33 *)(((uint32_t)v32 << 4) + a2->f0x0_64)));
            v30 = ((struct s_14033ded0_1 *)(((char *)((void *)v30)) + 24));
            v31 = v31 - 24;
        } while (v31 != 0);
    }
    return a2->f0x8_16 != 0;
}

void *sub_142deb410(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1;
    struct s_142deb410_32 *v2, *v5;
    void *v3, *v7, *v10;
    uint64_t v4, v6;
    uint32_t v8;
    struct s_14055d640_0 *v9;
    uint128_t local_38;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_14055a9a0_34 *)(*(ptr_u *)&g_14ab76980));
    v3 = (void *)a5;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a3 ? v6 : ~v6 + v4;
        v5 = (struct s_142deb410_32 *)(v8 < a3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == a3) {
        v9 = (struct s_14055d640_0 *)v5->f0x8_64;
        if (v9 != NULL) {
            local_38 = *(uint128_u *)v3;
            v10 = (void *)sub_142deb4c0(a1, a2, v9, 0, a4, ((uint64_t)(&local_38)));
            return v10;
        }
    }
    return NULL;
}

void *sub_142deb4c0(void *a1, void *a2, struct s_14055d640_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v3, v14, v15, v16, v17, v20, v22;
    struct s_142deb4c0_32 *v2;
    uint32_t v4, v6, v7, v8, v31;
    float v5, v18, v19, v21, v23;
    void *v9, *v10, *v13, *v25, *v28;
    struct s_142deb4c0_33 *v11;
    uint64_t v12, v24, v29, v30;
    struct s_142deb4c0_35 *v26;
    uint16_t v27;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;

    v1 = *(uint128_t *)(((char *)(a1)) + 112);
    v2 = (struct s_142deb4c0_32 *)a6;
    local_100 = (uint64_t)a2;
    local_10c = a4;
    local_e8 = v1;
    sub_144dc3790(&local_e8, &local_c8);
    v3 = local_c8;
    local_108 = 0;
    v4 = 0;
    v5 = 3.4028235e38f;
    do {
        if (!((*(uint32_u *)local_100 >> (v4 & 0x1f)) & 1)) goto continue_b26;
        v6 = (uint32_t)sub_14194df70(a3, v4);
        if (v6 == 0) goto continue_b26;
        v7 = 0;
        do {
            v8 = v2->f0x8_32;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = (void *)v2->f0x0_64;
                v10 = ((char *)(v9)) + ((uint64_t)v8 << 3);
                do {
                    if (*(uint32_u *)v9 == v4 && *(uint32_u *)(((char *)(v9)) + 4) == v7) goto continue_b25;
                    v9 = ((char *)(v9)) + 8;
                } while (v9 != v10);
            }
            v11 = (struct s_142deb4c0_33 *)sub_14055d640(a3, v4, v7);
            if (v11 == NULL) goto continue_b25;
            v12 = ((uint64_t)(sub_140dafa30(v11->f0x28_32, v11->f0x64_32, 0)));
            if (((v12 != 0) & (v12 != (uint64_t)a1)) != 0) goto continue_b25;
            if (a5 != 0) {
                VCALL(v11, 15)(v11, local_d8);
                v13 = *(ptr_u *)(a5 + 24);
                if (v13 == NULL) goto continue_b25;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, local_d8)   == 0) goto continue_b25;
            }
            VCALL(v11, 15)(v11, &local_f8);
            v14 = v_fsub32x4(v3, local_f8);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32(rsqrtss((uint32_t)v17));
            v19 = f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18);
            v20 = insert128(v17, as_u32(v19), 0, 32);
            v21 = v19 * as_f32((uint32_t)v17);
            v22 = insert128(v17, as_u32(v21), 0, 32);
            v23 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)) & as_u32(v21));
            if (!(v5 > v23)) goto continue_b25;
            v24 = VCALL(v11, 34)(v11, v22, v20);
            v25 = (void *)v11->f0x18_64;
            if (v25 == NULL) goto continue_b25;
            v26 = (struct s_142deb4c0_35 *)VCALL(v25, 3)(v25, (uint32_t)v24);
            if (v26 == NULL) goto continue_b25;
            if (local_10c != 0 && v26->f0x50_8 == 0) {
                v27 = v26->f0x60_16;
                if (v27 == 0) goto continue_b25;
                v28 = (void *)v26->f0x58_64;
                v29 = (uint32_t)v27 << 2;
                v30 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v28)) + v30) == local_10c) break;
                    v30 = v30 + 4;
                    if (v29 == v30) goto continue_b25;
                }
            }
            local_108 = (uint64_t)v11;
            v5 = v23;
        continue_b25:
            v31 = v7 + 1;
            v7 = v31;
        } while (v7 != v6);
    continue_b26:
        v4 = v4 + 1;
    } while (v4 != 20);
    return (void *)local_108;
}

void *sub_142deb770(void *a1, void *a2, struct s_14055d640_0 *a3, float a4, uint64_t a5)
{
    uint128_t v1, v3, v17, v18, v19, v20;
    struct s_142deb770_32 *v2;
    float v4, v6;
    uint32_t v5, v7, v8, v9, v14, v15, v21;
    void *v10, *v11, *v12;
    struct s_142deb770_33 *v13;
    struct s_142deb770_34 *v16;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)(((char *)(a1)) + 112);
    v2 = (struct s_142deb770_32 *)a5;
    local_e0 = (uint64_t)a2;
    local_e8 = (uint64_t)a1;
    local_c8 = v1;
    sub_144dc3790(&local_c8, &local_b8);
    v4 = a4 * a4;
    v3 = local_b8;
    local_f0 = 0;
    v5 = 0;
    v6 = 3.4028235e38f;
    do {
        if (!((*(uint32_u *)local_e0 >> (v5 & 0x1f)) & 1)) goto continue_b19;
        v7 = (uint32_t)sub_14194df70(a3, v5);
        if (v7 == 0) goto continue_b19;
        v8 = 0;
        do {
            v9 = v2->f0x8_32;
            if (v9 != 0) {
                v10 = (void *)v2->f0x0_64;
                v11 = ((char *)(v10)) + ((uint64_t)v9 << 3);
                do {
                    if (*(uint32_u *)v10 == v5 && *(uint32_u *)(((char *)(v10)) + 4) == v8) goto continue_b18;
                    v10 = ((char *)(v10)) + 8;
                } while (v10 != v11);
            }
            v12 = (void *)sub_14055d640(a3, v5, v8);
            if (v12 == NULL) goto continue_b18;
            v13 = (struct s_142deb770_33 *)VCALL(v12, 71)(v12, __noarg, v8);
            if (v13 == NULL) goto continue_b18;
            v14 = v13->f0xa4_32;
            if ((~v14 & 0x7ffe) != 0) {
                v15 = v13->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v15, v15 >> 16) != 0) {
                    v16 = (struct s_142deb770_34 *)local_e8;
                    if ((uint8_t)sub_141147dc0(v16->f0xa0_32, v16->f0xa4_32, v15, v14) == 0) goto continue_b18;
                }
            }
            VCALL(v12, 15)(v12, &local_d8);
            v17 = v_fsub32x4(v3, local_d8);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (a4 == -1.0f || !(as_f32((uint32_t)v20) > v4)) {
                local_f0 = v6 > as_f32((uint32_t)v20) ? (uint64_t)v12 : local_f0;
                v6 = f32_min_x86(as_f32((uint32_t)v20), v6);
            }
        continue_b18:
            v21 = v8 + 1;
            v8 = v21;
        } while (v8 != v7);
    continue_b19:
        v5 = v5 + 1;
    } while (v5 != 20);
    return (void *)local_f0;
}

void *sub_142deb990(void *a1, void *a2, struct s_14055d640_0 *a3, uint64_t a4)
{
    uint128_t v1, v2, v9, v10, v11, v12;
    uint32_t v3, v5, v6, v15;
    float v4, v13, v14;
    void *v7, *v8;
    uint64_t local_108;
    uint32_t local_100;
    uint8_t local_fc[20];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;

    v1 = *(uint128_t *)(((char *)(a1)) + 112);
    *(ptr_u *)&local_fc[12] = a2;
    *(uint64_u *)&local_fc[4] = a4;
    local_d8 = v1;
    sub_144dc3790(&local_d8, &local_b8);
    v2 = local_b8;
    local_108 = 0;
    v3 = 0;
    v4 = 3.4028235e38f;
    do {
        if (!((*(uint32_u *)*(uint64_u *)&local_fc[12] >> (v3 & 0x1f)) & 1)) goto continue_b12;
        v5 = (uint32_t)sub_14194df70(a3, v3);
        if (v5 == 0) goto continue_b12;
        v6 = 0;
        do {
            v7 = (void *)sub_14055d640(a3, v3, v6);
            if (v7 == NULL) goto continue_b11;
            VCALL(v7, 73)(v7, local_fc, v6);
            if (*(uint32_u *)local_fc == 0) goto continue_b11;
            VCALL(v7, 73)(v7, &local_100);
            if ((uint8_t)sub_142de6770(local_100, a1)   == 0) goto continue_b11;
            if (__builtin_expect(!!(*(uint64_u *)&local_fc[4] != 0), 1)) {
                VCALL(v7, 15)(v7, local_c8);
                v8 = *(ptr_u *)(*(uint64_u *)&local_fc[4] + 24);
                if (v8 == NULL) goto continue_b11;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, local_c8)   == 0) goto continue_b11;
            }
            VCALL(v7, 15)(v7, &local_e8);
            v9 = v_fsub32x4(v2, local_e8);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32(rsqrtss((uint32_t)v12));
            v14 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32)));
            local_108 = v4 > v14 ? (uint64_t)v7 : local_108;
            v4 = f32_min_x86(v14, v4);
        continue_b11:
            v15 = v6 + 1;
            v6 = v15;
        } while (v5 != v6);
    continue_b12:
        v3 = v3 + 1;
    } while (v3 != 20);
    return (void *)local_108;
}

int8_t sub_142debbc0(struct s_142debbc0_0 *a1)
{
    struct s_142debbc0_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_142debbc0_32 *)sub_144f013e0(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_14142f410(((struct s_140050480_35 *)(((char *)((void *)v1)) + 288))) != 0) {
                v2 = (uint32_t)(v1->f0x134_32 != 0) << 4;
                if (*(uint32_u *)(*(uint64_u *)(((char *)((void *)v1)) + v2 + 296) + 16) == 8) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_142debc20(struct s_142debc20_0 *a1, struct s_142debc20_1 *a2)
{
    struct s_142debc20_32 *v1;
    struct s_142debc20_33 *v2;

    a1->f0x0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    if (a2 != NULL) {
        v1 = (struct s_142debc20_32 *)sub_144f013e0(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_14142f410(((struct s_140050480_35 *)(((char *)((void *)v1)) + 288))) != 0) {
                v2 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint32_t)(v1->f0x134_32 != 0) << 4) + 296)));
                a1->f0x10_64 = v2->f0x10_64;
                *(uint128_u *)a1 = *(uint128_u *)v2;
            }
        }
    }
    return;
}

void sub_142debc90(struct s_142debc90_0 *a1, struct s_1414a6cf0_3 *a2, uint8_t a3)
{
    uint32_t v1, v4, v6, v7, v8, v14;
    struct s_142debc90_32 *v2;
    void *v3, *v9, *v11, *v13;
    uint64_t v5, v12;
    struct s_142debc90_33 *v10;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142debc90_32 *)sub_144f01400(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 304;
    if ((uint8_t)sub_14142f410(((struct s_140050480_35 *)(v3))) == 0) {
        return;
    }
    if (a3 == 0) {
        v4 = v1;
    } else {
        v5 = (uint32_t)(v2->f0x144_32 != 0) << 4;
        v6 = *(uint32_u *)(((char *)((void *)v2)) + v5 + 308);
        v7 = v6 - 1;
        if (__builtin_expect(!!(v6 == 1), 0)) {
            v8 = 0;
        } else {
            v9 = ((char *)(v3)) + v5;
            v10 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)(v9)) + 8)));
            v11 = ((char *)((void *)v10)) + (uint64_t)v7 * 24;
            v10->f0x10_64 = *(uint64_u *)(((char *)(v11)) + 16);
            *(uint128_u *)v10 = *(uint128_u *)v11;
            v8 = *(uint32_u *)(((char *)(v9)) + 4) - 1;
        }
        *(uint32_u *)(((char *)(v3)) + v5 + 4) = v8;
        v4 = a1->f0x9c_32;
    }
    v12 = sub_144f3aef0(v4);
    if (v12 != 0) {
        v13 = (void *)(v12 + 1232);
        sub_1414a6cf0(v13, 1, *(uint32_u *)&g_14abbef40, a2, 0xffffffff);
        v14 = (uint32_t)sub_14068e110(v13, 3);
        sub_1414a6cf0(v13, 4, *(uint32_u *)&g_14abbef40, a2, v14);
    }
    return;
}

int32_t sub_142debda0(struct s_142debda0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v8;
    struct s_142debda0_32 *v2;
    struct s_142debda0_33 *v3;
    struct s_14055d640_0 *v4;
    uint64_t v6;
    void *v7;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142debda0_32 *)sub_144fe0500(v1);
    if (v2 == NULL) {
        v3 = (struct s_142debda0_33 *)sub_144efb270(v1);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14055d640_0 *)sub_144efb2c0(v3->f0x13c_32);
        if (v4 != NULL) goto L_b6;
        v4 = (struct s_14055d640_0 *)sub_144efb2c0(v3->f0x158_32);
    } else {
        v4 = (struct s_14055d640_0 *)sub_140083360(v2->f0x20_32);
    }
    if (v4 == NULL) {
        return 0;
    }
L_b6:
    v5 = (uint32_t)sub_14194df70(v4, a2);
    if (v5 == 0) {
        return 0;
    }
    v6 = 0;
    for (;;) {
        v7 = (void *)sub_14055d640(v4, a2, (uint32_t)v6);
        if (v7 == NULL) goto continue_b11;
        VCALL(v7, 73)(v7, &local_44, (uint32_t)v6);
        if (local_44 == 0) goto continue_b11;
        VCALL(v7, 73)(v7, &local_48);
        if ((uint8_t)sub_142de6770(local_48, a1)   != 0) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
    continue_b11:
        v8 = (uint32_t)v6 + 1;
        if (v5 == v8) {
            return 0;
        }
        v6 = v8;
    }
}

void sub_142debea0(void *a1, void *a2, uint32_t a3)
{
    struct s_142debea0_32 *v1;
    uint32_t v2;
    uint8_t local_38[20];
    uint8_t local_20[32];

    if (a2 != NULL) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_38 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        *(ptr_u *)&local_38[8] = a2;
        *(uint32_u *)&local_38[16] = a3;
        *(ptr_u *)local_20 = local_38;
        *(ptr_u *)&local_20[8] = (void *)sub_142debf20;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_142debf20(struct s_142debf20_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142debf20_32 *v2;
    uint64_t v5;
    struct s_142de8980_0 *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = v2->f0x0_64;
        if (v5 != 0) {
            v6 = (struct s_142de8980_0 *)a1->f0x8_64;
            if (v6 != NULL) {
                sub_142de8980(v6, v5 + v3 * v2->f0x8_32, a1->f0x10_32); return;
            }
        }
    }
    return;
}

void sub_142debf80(void *a1, void *a2)
{
    struct s_142debf80_32 *v1;
    uint32_t v2;
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (a2 != NULL) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_30 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        *(ptr_u *)&local_30[8] = a2;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_142dec000;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_142dec000(struct s_142dec000_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142dec000_32 *v2;
    uint64_t v5, v7;
    struct s_142dec000_33 *v6;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 != 0) {
        v6 = (struct s_142dec000_33 *)a1->f0x8_64;
        if (v6 != NULL) {
            v7 = v5 + v3 * v2->f0x8_32;
            if (((uint64_t)(sub_140dafa30(v6->f0x28_32, v6->f0x64_32, 1))) == v7) {
                sub_142de8980(v6, 0, 0); return;
            }
        }
    }
    return;
}
