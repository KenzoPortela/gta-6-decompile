#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412c9a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/peds/peds_1407bf2c0.h"
#include "americas/src/sub_story/game/scene/scene_140958bc0.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/scene/scene_140c173e0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/task/ai_140ef1cb0.h"
#include "americas/src/sub_story/game/scene/scene_141154ad0.h"
#include "americas/src/sub_story/game/audio/audio_141154cf0.h"
#include "americas/src/sub_story/game/audio/audio_14116b8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141206e60.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/system/system_141bc3520.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82290.h"
#include "americas/src/sub_story/game/vfx/vfx_142515710.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/network/network_145ab51b0.h"

void *sub_1412c9a00(struct s_1412c9a60_0 *a1, struct s_1412c9a60_1 *a2)
{
    struct s_1412c9a00_32 *v1;
    struct s_1412c9a00_33 *v2;
    struct s_1412ca540_0 *v3;
    int32_t v4;

    if (__builtin_expect(!!(*(uint32_u *)&g_1495874f8 != 100), 1)) {
        v1 = *(ptr_u *)&g_1495871d0;
        if (v1->f0xc_32 != v1->f0x10_32) {
            v2 = *(ptr_u *)&g_148759ae0;
            if (v2->f0xc_32 != v2->f0x10_32) {
                v3 = (struct s_1412ca540_0 *)sub_1412c9a60(a1, a2);
                v4 = *(uint32_u *)&g_1495874f8;
                *(uint32_u *)&g_1495874f8 = v4 + 1;
                *(ptr_u *)(g_1495871d8 + ((int64_t)v4 << 3)) = v3;
                return (void *)v3;
            }
        }
    }
    return NULL;
}

struct s_1412ca540_0 *sub_1412c9a60(struct s_1412c9a60_0 *a1, struct s_1412c9a60_1 *a2)
{
    void *v1, *v3, *v13, *v28, *v43;
    v256_t v2, v4;
    uint128_t v5, v6, v7, v15, v29, v31, v32;
    uint32_t v8, v9, v12, v19, v22, v24, v27, v30, v41;
    struct s_1412c9a60_32 *v10, *v45;
    struct s_1405fda70_0 *v11;
    struct s_1405fda70_1 *v14;
    float v16, v17, v33;
    struct s_1412c9a60_33 *v18;
    uint8_t v20, v25, v34;
    struct s_1412c9a60_34 *v21;
    struct s_1412c9a60_35 *v23;
    struct s_1412c9a60_36 *v26;
    struct s_1412c9a60_37 *v35;
    uint64_t v36, v37, v38, v39, v42, v46;
    bool v40;
    struct s_1412ca540_0 *v44;
    uint8_t local_1a9;
    uint8_t local_1a8[144];
    uint8_t local_118[64];
    uint128_t local_d8;
    uint8_t local_c0[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_118 = 0x3f800000;
    *(uint32_u *)&local_118[20] = 0x3f800000;
    *(uint32_u *)&local_118[40] = 0x3f800000;
    v1 = (void *)a1->f0x68_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(v256_u *)v1;
        *(v256_u *)&local_118[32] = *(v256_u *)(v1 + 32);
        *(v256_u *)local_118 = v2;
    } else {
        v3 = (void *)a2->f0x340_64;
        if (v3 != NULL) {
            v4 = *(v256_u *)(v3 + 64);
            *(v256_u *)&local_118[16] = *(v256_u *)(v3 + 80);
            *(v256_u *)local_118 = v4;
            v5 = *(uint128_t *)(v3 + 112);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        }
    }
    sub_1412ca110(a2, local_118, &local_d8, &local_88);
    v7 = v_fsub32x4(local_88, local_d8);
    sub_1405fd8f0(local_c0, 0x4f5a46b8);
    *(uint64_u *)&local_1a8[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_1a8[16] = 0;
    *(ptr_u *)local_1a8 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_1a8[32] = 0;
    if ((uint8_t)sub_145334830(a2, local_c0, local_1a8) != 0) {
        v8 = *(uint32_u *)&local_1a8[32];
    } else {
        v8 = 0x3f800000;
    }
    sub_1405fd8f0(local_c0, 0xfb69f0fc);
    *(uint64_u *)&local_1a8[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_1a8[16] = 0;
    *(ptr_u *)local_1a8 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_1a8[32] = 0;
    if ((uint8_t)sub_145334830(a2, local_c0, local_1a8) == 0) {
        v9 = 0x3f800000;
    } else {
        v9 = *(uint32_u *)&local_1a8[32];
    }
    v10 = (struct s_1412c9a60_32 *)a2->f0x28_64;
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_1405fda70_0 *)v10->f0x28_64;
    }
    v12 = a2->f0x14_32;
    v13 = (void *)a2->f0x348_64;
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = NULL;
    } else {
        v14 = (struct s_1405fda70_1 *)VCALL(v13, 11)(v13);
    }
    v15 = sub_1405fda70(v11, v14, v12);
    sub_1405fd8f0(local_c0, 0xd3fa20dc);
    *(uint64_u *)&local_1a8[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_1a8[16] = 0;
    *(ptr_u *)local_1a8 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_1a8[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145334830(a2, local_c0, local_1a8) != 0), 0)) {
        v16 = *(float_u *)&local_1a8[32];
    } else {
        v16 = 1.0f;
    }
    v17 = v16 * as_f32((uint32_t)v15) / a1->f0x1d0_f32;
    sub_1412ca070(local_1a8, a2);
    v18 = (struct s_1412c9a60_33 *)a1->f0x50_64;
    if (v18 == NULL) {
        v19 = 0x1ffff;
    } else {
        v20 = v18->f0x30_8;
        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
        v22 = (uint32_t)(((uint64_t)v18 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        v19 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1a8[120] = v19;
    v23 = (struct s_1412c9a60_35 *)a1->f0xa8_64;
    if (!(v23 == NULL)) {
        v25 = v23->f0x30_8;
        v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
        v27 = (uint32_t)(((uint64_t)v23 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        v24 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
    } else {
        v24 = 0x1ffff;
    }
    *(uint32_u *)&local_1a8[124] = v24;
    *(uint128_t *)local_1a8 = *(uint128_t *)((void *)a1 + 272);
    v28 = (void *)a1 + 336;
    *(uint128_t *)&local_1a8[16] = *(uint128_t *)v28;
    *(uint32_u *)&local_1a8[64] = a1->f0x1d0_32;
    *(float_u *)&local_1a8[68] = v17;
    *(uint64_u *)&local_1a8[72] = a1->f0x130_64;
    ((void (*)(FD_ANYARGS))sub_1412ca380)(a2->f0x1140_32, a1,   &v29);
    *(uint32_u *)&local_1a8[80] = v29;
    v30 = a1->f0xd8_32;
    *(uint32_u *)&local_1a8[96] = (uint32_t)insert128(insert128(insert128((uint128_t)(uint32_t)(((uint64_t)v30 & 0xffffffffffffff00) | ((uint8_t)v30 >> 2)), (uint8_t)v30 >> 3, 8, 8), (uint8_t)(v30 >> 24), 16, 8), (uint8_t)(v30 >> 23), 24, 8) & 0x1010101;
    v31 = local_d8;
    *(uint8_t *)&local_1a8[100] = (uint8_t)(v30 >> 9) & 1;
    *(uint8_t *)&local_1a8[101] = (uint8_t)(v30 >> 16) & 1;
    *(uint128_t *)&local_1a8[32] = v31;
    *(uint128_t *)&local_1a8[48] = v7;
    v32 = *(uint128_t *)((void *)a1 + 320);
    local_98 = v32;
    local_a8 = *(uint128_t *)v28;
    *(uint8_t *)&local_1a8[102] = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1412ca040)(&local_98, &local_a8, (uint8_t)(v30 >> 23));
    v33 = a1->f0x1b0_f32;
    *(uint8_t *)&local_1a8[103] = !f32_lessgreater(0.0f, v33) & !f32_unordered(0.0f, v33);
    *(uint32_u *)&local_1a8[104] = (uint32_t)pshufb(v_lshrv32x4(v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0), u128(0x110000000d, 0xc0000000b)), 0xc080400) & 0x1010101;
    *(uint32_u *)&local_1a8[84] = a1->f0x1a8_32;
    *(uint32_u *)&local_1a8[88] = v8;
    *(uint32_u *)&local_1a8[92] = v9;
    *(uint8_t *)&local_1a8[108] = a1->f0x1f0_8;
    *(uint8_t *)&local_1a8[109] = a1->f0x1f5_8;
    *(uint32_u *)&local_1a8[110] = a1->f0x1f1_32;
    *(uint8_t *)&local_1a8[114] = a1->f0x1f7_8;
    *(uint8_t *)&local_1a8[115] = a1->f0x1f8_8;
    if (a1->f0x105_8 != 0) {
        v34 = 1;
    } else {
        v34 = a1->f0x104_32;
    }
    v35 = *(ptr_u *)&g_1495871d0;
    *(uint8_t *)&local_1a8[116] = v34;
    *(ptr_u *)&local_1a8[136] = a1;
    v36 = v35->f0x20_64;
    for (;;) {
        if ((uint32_t)v36 == 0xfffffe) break;
        v37 = (uint64_t)(uint32_t)v36 << 2;
        v38 = (*(uint32_u *)(v35->f0x28_64 + v37) & 0xffffff) | (v36 & 0xffffffff00000000);
        v39 = atomic_cas64((uint64_t)&v35->f0x20_64, v36, v38);
        v40 = v36 == v39;
        if (v36 == v39) {
            v41 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
            v42 = v35->f0x28_64 + v37;
            *(uint32_u *)v42 = *(uint32_u *)v42 | v35->f0x30_32;
            v43 = (void *)v35->f0x0_64;
            if (v43 == NULL) break;
            v44 = v43 + v35->f0x8_32 * (uint32_t)v36;
            if (v35->f0x18_64 != 0) {
                sub_14004c030(v35, v44);
            }
            sub_1412ca540(v44, local_1a8);
            v45 = (struct s_1412c9a60_32 *)a2->f0x28_64;
            if (v45 == NULL) {
                v46 = 0;
            } else {
                v46 = v45->f0x28_64;
            }
            sub_1412ca240(&local_1a9, a1->f0x50_64, v46);
            *(uint8_t *)((void *)v44 + 626) = local_1a9;
            sub_1450bc1b0((void *)v44 + 80, a1->f0xb8_64);
            return v44;
        }
        v36 = v40 ? v36 : v39;
    }
    __trap("bp");
}

int8_t sub_1412ca040(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return 0.09f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}

struct s_1412ca070_0 *sub_1412ca070(struct s_1412ca070_0 *a1, void *a2)
{
    struct s_1412ca070_32 *v1;
    uint32_t v2;

    *(v256_u *)((void *)a1 + 44) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 76) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 84) = 0x3f8000003f800000;
    a1->f0x5c_32 = 0x3f800000;
    a1->f0x60_16 = 256;
    *(uint128_u *)((void *)a1 + 98) = 0;
    a1->f0x71_32 = 0;
    a1->f0x78_64 = 0x1ffff0001ffff;
    v1 = *(ptr_u *)&g_14abbe940;
    a1->f0x80_32 = 0x1ffff;
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x80_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x88_64 = 0;
    return a1;
}

void sub_1412ca110(struct s_1412ca110_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_1412ca110_32 *v1;
    struct s_1405fda70_0 *v2;
    uint128_t v3, v7, v9;
    uint32_t v4;
    void *v5;
    struct s_1405fda70_1 *v6;
    float v8;
    uint8_t local_d0[36];
    uint8_t local_a8[64];
    uint8_t local_60[24];

    sub_14527bf10(a1, a2, local_a8);
    *(uint128_t *)a3 = *(uint128_t *)&local_a8[48];
    v1 = (struct s_1412ca110_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_1405fda70_0 *)v1->f0x28_64;
    }
    v3 = *(uint128_t *)local_a8;
    v4 = a1->f0x14_32;
    v5 = (void *)a1->f0x348_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1405fda70_1 *)VCALL(v5, 11)(v5);
    }
    v7 = sub_1405fda70(v2, v6, v4);
    sub_1405fd8f0(local_60, 0xd3fa20dc);
    *(uint64_u *)&local_d0[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_d0[16] = 0;
    *(ptr_u *)local_d0 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_d0[32] = 0;
    if ((uint8_t)sub_145334830(a1, local_60, local_d0) != 0) {
        v8 = *(float_u *)&local_d0[32];
    } else {
        v8 = 1.0f;
    }
    v9 = (uint128_t)as_u32(v8 * as_f32((uint32_t)v7));
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3, *(uint128_u *)&local_a8[48]);
    return;
}

void sub_1412ca240(void *a1, struct s_1412ca240_1 *a2, uint64_t a3)
{
    uint8_t v1, v6, v12;
    uint32_t v2, v7, v11, v14;
    struct s_1412ca240_32 *v3;
    struct s_1412ca240_33 *v4;
    struct s_1412ca240_34 *v5;
    uint128_t v8;
    float v9;
    uint64_t v10;
    struct s_1412ca240_35 *v13;
    struct s_1412ca240_36 *v15;

    if (a2 == NULL) {
        v1 = 0;
        *(uint8_t *)a1 = v1;
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v1 = 0;
        *(uint8_t *)a1 = v1;
        return;
    }
    if (a2->f0x30_8 != 3) {
        v1 = 0;
        *(uint8_t *)a1 = v1;
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1412ca240_32 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v1 = 0;
        *(uint8_t *)a1 = v1;
        return;
    }
    v4 = (struct s_1412ca240_33 *)sub_141248370(a2);
    if (v4 == NULL) {
        v1 = 0;
        *(uint8_t *)a1 = v1;
        return;
    }
    v5 = (struct s_1412ca240_34 *)v4->f0x70_64;
    if (v5 == NULL) {
        v1 = 0;
        *(uint8_t *)a1 = v1;
        return;
    }
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        v1 = 0;
        *(uint8_t *)a1 = v1;
        return;
    }
    v6 = *(uint8_t *)&g_149165318;
    if (__builtin_expect(!!(v6 > 63), 1)) {
        v7 = v2;
        v1 = 0;
    } else if (*(uint8_t *)((void *)v3 + v6 + 4336) != 0) {
        v8 = sub_142810390(v5);
        v9 = v5->f0x84_f32;
        if (!(as_f32((uint32_t)v8) >= v9)) {
            v7 = v2;
            v1 = 0;
        } else {
            sub_145ab5220(v5, v9, 3);
            v7 = a2->f0x9c_32;
            v1 = 2;
        }
    } else {
        v7 = v2;
        v1 = 0;
    }
    v10 = sub_144f3a1d0(v7);
    if (__builtin_expect(!!(v10 == 0), 1)) {
        *(uint8_t *)a1 = v1;
        return;
    }
    v11 = (uint32_t)sub_140c173e0(v10 + 5136, 0);
    if (v11 == 0) {
        *(uint8_t *)a1 = v1;
        return;
    }
    v12 = *(uint8_t *)&g_1478afc02;
    if (v12 > 63 || *(uint8_t *)((void *)v3 + v12 + 4336) == 0) {
        *(uint8_t *)a1 = v1;
        return;
    }
    v13 = (struct s_1412ca240_35 *)v3->f0x10a8_64;
    v14 = v13->f0x20_32;
    if (v14 == 0) {
        *(uint8_t *)a1 = v1;
        return;
    }
    v15 = *(ptr_u *)(v13->f0x18_64 + ((uint64_t)(v11 % v14) << 3));
    for (;;) {
        if (v15 == NULL) {
            *(uint8_t *)a1 = v1;
            return;
        }
        if (v15->f0x0_32 == v11) {
            v1 = 2;
            *(uint8_t *)a1 = v1;
            return;
        }
        v15 = (struct s_1412ca240_36 *)v15->f0x8_64;
    }
}

void sub_1412ca380(uint32_t a1, struct s_1412ca380_1 *a2)
{
    uint8_t v1, v4, v5;
    struct s_1412ca380_32 *v2;
    bool v3;
    struct s_1412ca380_34 *v6;
    uint32_t v7, v10;
    float v8, v9;
    struct s_14501bf10_0 *v11;

    v1 = a2->f0xd8_32;
    if ((v1 & 0x30) != 0) {
        return;
    }
    v2 = (struct s_1412ca380_32 *)a2->f0x50_64;
    v3 = v2 == NULL;
    if (!v3) {
        if (__builtin_expect(!!((uint8_t)sub_1405fd910(v2->f0x30_8 == 3 ? (uint64_t)v2 : 0) != 0), 1)) {
            return;
        }
    }
    if (a1 != 0) {
        if (sub_140682940(a1) != 0) {
            if (v3) {
                v4 = 0;
            } else {
                v5 = v2->f0x30_8;
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
                v7 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) << 2;
                v4 = !((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v5 << 4)) + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1);
            }
            v8 = a2->f0x1d4_f32;
            v9 = a2->f0x1b0_f32;
        }
        if (!v3 && v2->f0x30_8 == 3) {
            v10 = v2->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v10) != 0) {
                v11 = (struct s_14501bf10_0 *)sub_144dd7540(v10);
                if (v11 != NULL) {
                    (void)((uint8_t)sub_14501bf10(v11) == 0);
                }
            }
        }
    }
    return;
}

struct s_1412ca540_0 *sub_1412ca540(struct s_1412ca540_0 *a1, struct s_1412ca540_1 *a2)
{
    uint32_t v1, v4, v5, v10, v16, v19, v20, v25, v27, v44, v47, v94, v103, v104, v105, v106;
    uint64_t v2, v6, v17, v37, v38, v48, v49, v89, v90, v91, v92, v95, v98, v101, v110, v111, v112;
    struct s_1412ca540_32 *v3;
    void *v7, *v8, *v11, *v12, *v21, *v22, *v23, *v26, *v46, *v96, *v97;
    struct s_1412ca540_33 *v9;
    v256_t v13, v14, v15;
    struct s_1412ca540_34 *v18;
    struct s_1412ca540_35 *v24;
    uint8_t v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v41, v42, v43, v99, v100, v113, v114,
        v115;
    struct s_1412ca540_38 *v45;
    struct s_1412ca540_39 *v50;
    uint128_t v51, v53, v55;
    struct s_1412ca540_40 *v52;
    struct s_1412ca540_41 *v54;
    int32_t v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v108;
    struct s_1412ca540_42 *v88;
    bool v93;
    struct s_1412ca540_43 *v102;
    struct s_14116b980_2 *v107;
    struct s_1412ca540_45 *v109;
    uint8_t local_249;
    uint64_t local_248;
    uint32_t local_23c;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_210[400];

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 32);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 48);
    *(uint128_t *)((void *)a1 + 48) = 0;
    v1 = a2->f0x78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                v6 = (uint32_t)v2 * v3->f0x8_32;
                v7 = (void *)v3->f0x0_64;
                local_248 = (uint64_t)&a1->f0x48_64;
                v8 = v7 + v6;
                a1->f0x48_64 = (uint64_t)v8;
                if (v7 == NULL) goto L_1412ca62d;
                a1->f0x40_16 = (uint16_t)sub_1450caf90(v8, (void *)a1 + 72);
                goto L_1412ca62d;
            }
        }
    }
    a1->f0x48_64 = 0;
    local_248 = (uint64_t)&a1->f0x48_64;
L_1412ca62d:
    a1->f0x58_64 = 0;
    v9 = *(ptr_u *)&g_14abbe940;
    v10 = v9->f0x8_32;
    v11 = (void *)v9->f0x0_64;
    a1->f0x60_64 = *(uint64_u *)(v11 + (a2->f0x80_32 & 0x1ffff) * v10 + 40);
    v12 = v11 + (a2->f0x80_32 & 0x1ffff) * v10;
    v13 = *(v256_u *)(v12 + 4384);
    v14 = *(v256_u *)(v12 + 4416);
    v15 = *(v256_u *)(v12 + 4448);
    *(v256_u *)((void *)a1 + 208) = *(v256_u *)(v12 + 4480);
    *(v256_u *)((void *)a1 + 176) = v15;
    *(v256_u *)((void *)a1 + 144) = v14;
    *(v256_u *)((void *)a1 + 112) = v13;
    a1->f0xf0_32 = *(uint32_u *)(v9->f0x0_64 + (a2->f0x80_32 & 0x1ffff) * v9->f0x8_32 + 20);
    v16 = a2->f0x7c_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        a1->f0x100_64 = 0;
    } else {
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
        if (v18 == NULL) {
            a1->f0x100_64 = 0;
        } else {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
                a1->f0x100_64 = 0;
            } else {
                v20 = v18->f0x30_32;
                if ((v19 & v20) != v20) {
                    a1->f0x100_64 = 0;
                } else {
                    v21 = (void *)v18->f0x0_64;
                    v22 = v21 + (uint32_t)v17 * v18->f0x8_32;
                    a1->f0x100_64 = (uint64_t)v22;
                    if (v21 != NULL) {
                        a1->f0xf8_16 = (uint16_t)sub_1450caf90(v22, (void *)a1 + 256);
                    }
                }
            }
        }
    }
    v23 = (void *)a1 + 288;
    a1->f0x108_64 = a2->f0x48_64;
    a1->f0x110_32 = *(uint32_u *)&g_14abbef44;
    sub_14116bc20(v23, a2->f0x88_64);
    a1->f0x1f0_32 = 0;
    *(uint64_u *)&a1->f0x1f8_32 = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 512) = 0;
    a1->f0x208_64 = a2->f0x58_64;
    a1->f0x210_32 = 0;
    v24 = *(ptr_u *)&g_14abbe940;
    v25 = v24->f0x8_32;
    v26 = (void *)v24->f0x0_64;
    a1->f0x214_16 = *(uint16_u *)(v26 + (a2->f0x80_32 & 0x1ffff) * v25 + 792);
    a1->f0x216_16 = 0;
    a1->f0x218_8 = 0;
    if (sub_1406bc060(v26 + (a2->f0x80_32 & 0x1ffff) * v25) == 0) {
        v27 = 1;
    } else {
        v27 = *(uint32_u *)(*(uint64_u *)(sub_1406bc060((a2->f0x80_32 & 0x1ffff) * v24->f0x8_32 + v24->f0x0_64) + 16) + 72);
    }
    a1->f0x21c_32 = v27;
    a1->f0x260_32 = 0;
    a1->f0x268_64 = 0;
    v28 = (a1->f0x270_8 & 0xfd) | (a2->f0x60_8 << 1);
    a1->f0x270_8 = v28;
    v29 = (v28 & 0xfb) | (a2->f0x61_8 << 2);
    a1->f0x270_8 = v29;
    v30 = (v29 & 0xf7) | (a2->f0x62_8 << 3);
    a1->f0x270_8 = v30;
    v31 = (v30 & 0xef) | (a2->f0x68_8 << 4);
    a1->f0x270_8 = v31;
    v32 = (v31 & 0xdf) | (a2->f0x69_8 << 5);
    a1->f0x270_8 = v32;
    v33 = (v32 & 0xbf) | (a2->f0x6a_8 << 6);
    a1->f0x270_8 = v33;
    a1->f0x270_8 = (v33 & 0x7f) | (a2->f0x6b_8 << 7);
    v34 = (a1->f0x271_8 & 0xfe) | ((*(uint8_t *)(v24->f0x0_64 + (a2->f0x80_32 & 0x1ffff) * v24->f0x8_32 + 4552) >> 3) & 1);
    a1->f0x271_8 = v34;
    v35 = (v34 & 0xfd) | (a2->f0x64_8 << 1);
    a1->f0x271_8 = v35;
    v36 = (v35 & 0xfb) | (a2->f0x63_8 << 2);
    a1->f0x271_8 = v36;
    a1->f0x271_8 = (v36 & 0xf7) | (a2->f0x65_8 << 3);
    a1->f0x272_8 = 0;
    a1->f0x273_8 = a1->f0x273_8 & 0xfc;
    a1->f0x274_8 = a2->f0x6d_8;
    a1->f0x275_8 = a2->f0x72_8;
    a1->f0x276_8 = (a1->f0x276_8 & 0xfc) | a2->f0x73_8;
    v37 = v24->f0x0_64 + (a2->f0x80_32 & 0x1ffff) * v24->f0x8_32;
    v38 = sub_140b1c810(*(uint32_u *)(v37 + 1876), *(uint64_u *)(v37 + 1880));
    v39 = a1->f0x277_8 & 0xfe;
    v40 = (a1->f0x276_8 & 0xfb) | ((uint8_t)v38 << 2);
    a1->f0x276_8 = v40;
    v41 = (v40 & 0xf7) | (a2->f0x6e_8 << 3);
    a1->f0x276_8 = v41;
    v42 = (v41 & 0xef) | (a2->f0x6f_8 << 4);
    a1->f0x276_8 = v42;
    v43 = (v42 & 0x9f) | (a2->f0x70_8 << 5) | 0x40;
    a1->f0x276_8 = v43;
    a1->f0x276_8 = (v43 & 0x7f) | (a2->f0x71_8 << 7);
    a1->f0x277_8 = v39 | a2->f0x74_8;
    v44 = a2->f0x80_32;
    a1->f0x278_32 = v44;
    v45 = *(ptr_u *)&g_14abbe940;
    v46 = (void *)(v45->f0x0_64 + (v44 & 0x1ffff) * v45->f0x8_32);
    sub_141154cf0(*(uint32_u *)(v46 + 20), *(uint64_u *)(v46 + 40), &local_23c);
    sub_141154ad0(local_210, v46);
    v47 = local_23c;
    a1->f0x280_64 = 0;
    sub_1450e1440((void *)a1 + 648, 0);
    sub_1407bf2c0((void *)a1 + 640, local_210, v47);
    *(uint32_u *)&local_210[388] = 0;
    v48 = *(uint64_u *)&local_210[392];
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)&local_210[384] = 0;
    *(uint64_u *)&local_210[392] = 0;
    *(uint32_u *)&local_210[356] = 0;
    v49 = *(uint64_u *)&local_210[360];
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    a1->f0x3a0_32 = 0;
    a1->f0x3f0_32 = 0;
    a1->f0x410_16 = 0;
    a1->f0x430_16 = 0;
    a1->f0x450_16 = 0;
    a1->f0x470_16 = 0;
    a1->f0x480_32 = 0;
    a1->f0x4a0_32 = 0;
    a1->f0x4a4_8 = 0;
    v50 = *(ptr_u *)&g_14abbe940;
    ((int32_t (*)(FD_ANYARGS))sub_140c919f0)((a2->f0x80_32 & 0x1ffff) * v50->f0x8_32 + v50->f0x0_64,   &v51);
    a1->f0x1f8_32 = v51;
    a1->f0x1fc_32 = a2->f0x54_32;
    v52 = *(ptr_u *)&g_14abbe940;
    ((void (*)(FD_ANYARGS))sub_141bc36c0)((a2->f0x80_32 & 0x1ffff) * v52->f0x8_32 + v52->f0x0_64,   &v53);
    a1->f0x200_32 = v53;
    v54 = *(ptr_u *)&g_14abbe940;
    ((void (*)(FD_ANYARGS))sub_141bc3750)((a2->f0x80_32 & 0x1ffff) * v54->f0x8_32 + v54->f0x0_64,   &v55);
    a1->f0x204_32 = v55;
    v56 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v56 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v56 << 4) + 672) = 0;
    v57 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v57 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v57 << 2) + 944) = 0;
    v58 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v58 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v58 << 4) + 672) = 0;
    v59 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v59 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v59 << 2) + 944) = 0;
    v60 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v60 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v60 << 4) + 672) = 0;
    v61 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v61 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v61 << 2) + 944) = 0;
    v62 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v62 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v62 << 4) + 672) = 0;
    v63 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v63 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v63 << 2) + 944) = 0;
    v64 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v64 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v64 << 4) + 672) = 0;
    v65 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v65 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v65 << 2) + 944) = 0;
    v66 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v66 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v66 << 4) + 672) = 0;
    v67 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v67 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v67 << 2) + 944) = 0;
    v68 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v68 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v68 << 4) + 672) = 0;
    v69 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v69 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v69 << 2) + 944) = 0;
    v70 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v70 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v70 << 4) + 672) = 0;
    v71 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v71 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v71 << 2) + 944) = 0;
    v72 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v72 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v72 << 4) + 672) = 0;
    v73 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v73 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v73 << 2) + 944) = 0;
    v74 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v74 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v74 << 4) + 672) = 0;
    v75 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v75 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v75 << 2) + 944) = 0;
    v76 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v76 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v76 << 4) + 672) = 0;
    v77 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v77 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v77 << 2) + 944) = 0;
    v78 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v78 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v78 << 4) + 672) = 0;
    v79 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v79 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v79 << 2) + 944) = 0;
    v80 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v80 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v80 << 4) + 672) = 0;
    v81 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v81 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v81 << 2) + 944) = 0;
    v82 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v82 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v82 << 4) + 672) = 0;
    v83 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v83 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v83 << 2) + 944) = 0;
    v84 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v84 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v84 << 4) + 672) = 0;
    v85 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v85 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v85 << 2) + 944) = 0;
    v86 = a1->f0x3a0_32;
    a1->f0x3a0_32 = v86 + 1;
    *(uint128_t *)((void *)a1 + ((int64_t)v86 << 4) + 672) = 0;
    v87 = a1->f0x3f0_32;
    a1->f0x3f0_32 = v87 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v87 << 2) + 944) = 0;
    *(uint128_t *)v23 = *(uint128_t *)a2;
    v88 = *(ptr_u *)&g_148759ae0;
    if (v88->f0xc_32 != v88->f0x10_32) {
        v89 = v88->f0x20_64;
        for (;;) {
            if ((uint32_t)v89 == 0x1fffe) break;
            v90 = (uint64_t)(uint32_t)v89 << 2;
            v91 = (*(uint32_u *)(v88->f0x28_64 + v90) & 0x1ffff) | (v89 & 0xffffffff00000000);
            v92 = atomic_cas64((uint64_t)&v88->f0x20_64, v89, v91);
            v93 = v89 == v92;
            if (v89 == v92) {
                v94 = atomic_add32((uint64_t)&v88->f0x10_32, 1);
                v95 = v88->f0x28_64 + v90;
                *(uint32_u *)v95 = *(uint32_u *)v95 | v88->f0x30_32;
                v96 = (void *)v88->f0x0_64;
                if (v96 == NULL) break;
                v97 = v96 + v88->f0x8_32 * (uint32_t)v89;
                if (v88->f0x18_64 != 0) {
                    sub_14004c030(v88, v97);
                }
                v98 = a2->f0x88_64;
                v99 = a2->f0x6c_8;
                v100 = a2->f0x67_8;
                local_249 = a2->f0x66_8;
                v101 = sub_140ef1cb0(a1);
                v102 = *(ptr_u *)&g_14abbe940;
                v103 = a2->f0x50_32;
                v104 = a2->f0x40_32;
                v105 = a2->f0x44_32;
                v106 = *(uint32_u *)(v102->f0x0_64 + (a2->f0x80_32 & 0x1ffff) * v102->f0x8_32 + 16);
                local_238 = *(uint128_t *)((void *)a2 + 16);
                local_228 = *(uint128_t *)a2;
                v107 = (struct s_14116b980_2 *)sub_1452f7100(a1->f0x280_32, a1->f0x284_32);
                sub_14116b8a0(v97, *(uint64_u *)(a1->f0x60_64 + 40), v107, &local_228, &local_238, v105, v104, v106, v103, (uint8_t)v101, local_249, v100, v99, v98);
                v108 = a1->f0x1f0_32;
                a1->f0x1f0_32 = v108 + 1;
                *(ptr_u *)((void *)a1 + ((int64_t)v108 << 3) + 368) = v97;
                goto L_1412cb014;
            }
            v89 = v93 ? v89 : v92;
        }
        __trap("bp");
    }
L_1412cb014:
    v109 = *(ptr_u *)local_248;
    if (v109 != NULL && v109->f0x30_8 == 3) {
        if ((uint8_t)sub_144e238f0(v109->f0x9c_32) != 0) {
            a1->f0x270_8 = a1->f0x270_8 | 1;
            a1->f0x210_32 = *(uint32_u *)(sub_144da6540(v109->f0x9c_32) + 4108);
            goto L_1412cb0ac;
        }
    }
    v110 = *(uint64_u *)&g_146df5b88;
    v111 = v110 >> 32;
    v112 = (uint64_t)(uint32_t)v110 * 0x5cdcfaa7 + v111;
    *(uint64_u *)&g_146df5b88 = v112;
    v113 = a1->f0x270_8;
    if (!(0.35f > (float)(int32_t)((uint32_t)v112 & 0x7fff) * 3.051851e-5f)) {
        v114 = v113 & 0xfe;
        a1->f0x270_8 = v114;
    } else {
        v115 = v113 | 1;
        a1->f0x270_8 = v115;
    }
L_1412cb0ac:
    sub_142515710(a1);
    sub_141f82290(a1);
    return a1;
}
