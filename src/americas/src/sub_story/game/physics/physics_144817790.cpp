#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/peds/peds_1407c2f60.h"
#include "americas/src/sub_story/game/peds/peds_1407c30b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963260.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/physics/physics_140c00c80.h"
#include "americas/src/sub_story/game/physics/physics_140c05c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1550.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/stats/stats_140da0220.h"
#include "americas/src/sub_story/game/network/network_140dcc7f0.h"
#include "americas/src/sub_story/game/control/control_140dcc830.h"
#include "americas/src/sub_story/game/renderer/renderer_141278c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1413a1b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1cd0.h"
#include "americas/src/sub_story/game/physics/physics_14156ae50.h"
#include "americas/src/sub_story/game/network/network_1416e09b0.h"
#include "americas/src/sub_story/game/network/network_1416e0b30.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/task/ai_143c4a1d0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/audio/audio_1440aee30.h"
#include "americas/src/sub_story/game/task/ai_14415be90.h"
#include "americas/src/sub_story/game/task/ai_14415bf20.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/physics/physics_14481dba0.h"
#include "americas/src/sub_story/game/physics/physics_14481dbe0.h"
#include "americas/src/sub_story/game/task/ai_14481f100.h"
#include "americas/src/sub_story/game/physics/physics_1448207e0.h"
#include "americas/src/sub_story/game/task/ai_144821d50.h"
#include "americas/src/sub_story/game/task/ai_144822df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/camera/camera_1453fa2c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"

void sub_144817790(void *a1, struct s_144817790_1 *a2, void *a3, struct s_144817790_3 *a4)
{
    float v1, v8, v31, v32, v33;
    uint128_t v2, v3, v4, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    uint64_t v5, v6, v7, v9, v10;
    uint8_t local_108[48];

    if (a2->f0x8_32 == 0) {
        v1 = 0.0f;
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v1 = 0.0f;
        v2 = 0;
        v4 = 0;
        v3 = 0;
        do {
            v6 = a4->f0x0_64;
            v7 = v5 << 2;
            v8 = *(float_u *)(*(uint64_u *)a3 + v7);
            v9 = *(uint32_u *)(a2->f0x0_64 + v7);
            v10 = a4->f0x8_64;
            if (v6 == 0) {
                ((fn_t)v10)(local_108, v9, 0xffffffff, 1);
            } else {
                ((fn_t)v10)(local_108, v6, v9, 0xffffffff, 1);
            }
            v11 = *(uint128_t *)local_108;
            v1 = v8 + v1;
            v5 = v5 + 1;
            v12 = (v_shuffle32x4(v11, v11, 3, 3, 7, 7) & u128(0x8000000080000000, 0x8000000080000000)) ^ v11;
            v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v14 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
            v16 = v_fmul32x4(v13, v13);
            v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v18 = rsqrtps(v15);
            v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v15);
            v20 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(v13, v_fmuladd32x4(v_fneg32x4(v17), v19, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v19, v17))) * (v8 + v8));
            v2 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v12), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v2);
            v25 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
            v4 = v_fmuladd32x4(v25, *(uint128_u *)&local_108[16], v4);
            v3 = v_fmuladd32x4(v25, *(uint128_u *)&local_108[32], v3);
        } while (v5 < a2->f0x8_32);
    }
    v26 = (uint128_t)as_u32(1.0f / v1);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_fmul32x4(v27, v2);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v32 = as_f32(rsqrtss(as_u32(v31)));
    v33 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31));
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33)) {
        v34 = 0;
    } else {
        v35 = (uint128_t)as_u32(1.0f / v33);
        v34 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v28);
    }
    v36 = (uint128_t)as_u32(v33 * 0.5f);
    v37 = (uint128_t)as_u32(v33 * 0.31830987f);
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v40 = v_ftosi_rtz32x4(v_fadd32x4(v38, v39));
    v41 = v_sitof32x4(v40);
    v42 = v40 & u128(0x100000001, 0x100000001);
    v43 = v_fmuladd32x4(v41, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v36, v36, 0, 0, 0, 0)));
    v44 = v_fmul32x4(v43, v43);
    v45 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
    v46 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = v_select32x4(v_eq32x4(v42, 0), v45, v46);
    v48 = v_select32x4(v_sub32x4(0, v42), v45, v46);
    *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v34, v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v40, v_eq32x4(v39, v39)) & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmul32x4(v27, v4);
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmul32x4(v3, v27);
    return;
}

void sub_144817c30(void *a1, struct s_140797890_0 *a2, uint32_t a3, float a4)
{
    uint16_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42;
    uint64_t v20, v25, v35;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[32];

    v1 = *(uint16_u *)(((char *)(sub_144da1090(a2, 0, local_b8))) + 72);
    sub_1440a8f90(a2, a3, local_b8);
    sub_1440a8f90(a2, v1, local_98);
    v2 = *(uint128_t *)&local_b8[16];
    v3 = *(uint128_t *)&local_98[16];
    v4 = (uint128_t)as_u32(a4);
    local_c8 = v_sub16x8(v2, v3);
    v5 = v_shuffle32x4(v_fsub32x4(v2, v3), local_c8, 0, 1, 2, 7);
    v6 = *(uint128_t *)local_98;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v5);
    v9 = v_shuffle32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v11 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v12 = v_fmuladd32x4(v11, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v10));
    v13 = v_fadd32x4(v12, v12);
    v14 = *(uint32_u *)&local_98[12];
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10)), v_fmuladd32x4(v15, v13, v8));
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v18 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17);
    v19 = v_fround_rtz32x4(v_fmul32x4(v16, v18));
    v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v21), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
    v24 = v_fround_rtz32x4(v_fmul32x4(v23, v18));
    v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
    v26 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), ((uint128_t)v25 << 64) | v25, 0, 1, 2, 4);
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v26);
    v29 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v30 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
    v31 = v_fmuladd32x4(v30, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v29));
    v32 = v_fadd32x4(v31, v31);
    v33 = v_fadd32x4(v_fmuladd32x4(v32, v15, v28), v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v29)));
    v34 = v_fround_rtz32x4(v_fmul32x4(v33, v18));
    v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    v36 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
    local_d8 = v36;
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = v_shuffle32x4(v_fadd32x4(v36, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v3)), local_d8, 0, 1, 2, 7);
    v39 = v_fround_rtz32x4(v_fmul32x4(v38, v18));
    v40 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
    v41 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v38), 0, 1, 2, 7);
    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v42, v42, 1, 3), v41);
    return;
}

void sub_144817f10(struct s_144817f10_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v14, *v17;
    uint64_t v3, v10, v15, v16;
    uint128_t v4, v21, v22, v23, v24;
    float v6;
    uint16_t v8, v13;
    uint32_t v12;
    v256_t v18, v19, v20, v25, v26;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    v1 = *(uint32_u *)a3;
    local_70 = a2;
    if (v1 < 1) {
        return;
    }
    local_78 = (uint32_t)(v1 << 1);
    v2 = ((char *)(a3)) + 4;
    v3 = (uint32_t)v1;
    do {
        sub_144817c30(&local_68, ((struct class_146699e40 *)(local_70)), *(uint32_u *)v2, *(uint32_u *)(((char *)(v2)) + (local_78 << 2)));
        v4 = local_68;
        v5 = ((char *)((void *)a1)) + 32;
        v6 = *(float_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v1 << 2));
        *(uint128_t *)v5 = v_fmin_x86_32x4(*(uint128_t *)v5, v4);
        v7 = ((char *)((void *)a1)) + 48;
        *(uint128_t *)v7 = v_fmax_x86_32x4(*(uint128_t *)v7, v4);
        a1->f0x40_f32 = v6 + a1->f0x40_f32;
        v8 = a1->f0x8_16;
        v9 = (void *)a1->f0x0_64;
        if (v8 != a1->f0xa_16) {
            v10 = v8;
            v11 = v9;
        } else {
            v12 = (uint64_t)v8 + 16;
            v11 = (void *)sub_144d9c140(16, v12 << 4);
            if (v8 != 0) {
                memcpy(v11, v9, (uint32_t)v8 << 4);
            }
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            a1->f0xa_16 = v12;
            a1->f0x0_64 = (uint64_t)v11;
            v10 = a1->f0x8_16;
        }
        a1->f0x8_16 = v10 + 1;
        *(uint128_t *)(((char *)(v11)) + ((uint32_t)(uint16_t)v10 << 4)) = local_68;
        v13 = a1->f0x18_16;
        v14 = (void *)a1->f0x10_64;
        if (v13 != a1->f0x1a_16) {
            v15 = v13;
        } else {
            v16 = (uint64_t)v13 << 2;
            v17 = (void *)sub_144d9c140(4, v16 + 64);
            if (v13 != 0) {
                if (v13 != 16) {
                    if (v13 != 32) {
                        memcpy(v17, v14, v16);
                        goto L_b9;
                    }
                    v18 = *(v256_u *)(((char *)(v14)) + 64);
                    v19 = *(v256_u *)v14;
                    v20 = *(v256_u *)(((char *)(v14)) + 32);
                    *(v256_u *)(((char *)(v17)) + 96) = *(v256_u *)(((char *)(v14)) + 96);
                    *(v256_u *)(((char *)(v17)) + 64) = v18;
                    v21 = trunc128_256(v20);
                    v22 = extract128_256(v20, 128);
                    v23 = trunc128_256(v19);
                    v24 = extract128_256(v19, 128);
                } else {
                    v25 = *(v256_u *)v14;
                    v26 = *(v256_u *)(((char *)(v14)) + 32);
                    v21 = trunc128_256(v26);
                    v22 = extract128_256(v26, 128);
                    v23 = trunc128_256(v25);
                    v24 = extract128_256(v25, 128);
                }
                *(v256_u *)(((char *)(v17)) + 32) = concat256_128(v22, v21);
                *(v256_u *)v17 = concat256_128(v24, v23);
                goto L_b17;
            }
        L_b9:
            if (v14 != NULL) {
            L_b17:
                sub_144d9c130(((uint64_t)(v14)));
            }
            a1->f0x1a_16 = v13 + 16;
            a1->f0x10_64 = (uint64_t)v17;
            v15 = a1->f0x18_16;
            v14 = v17;
        }
        a1->f0x18_16 = v15 + 1;
        *(float_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)v15 << 2)) = v6;
        v2 = ((char *)(v2)) + 4;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

void sub_144818120(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e4faa8 == 1) {
        v1 = *(uint64_u *)&g_149e4fa98;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14667fb20 *sub_144818140(void)
{
    struct class_14667fb20 *v1;

    v1 = (struct class_14667fb20 *)sub_144f97130(344);
    if (v1 != NULL) {
        ((struct class_14667fa50 *)((struct class_14667fa50 *)v1))->ctor_3(3);
        v1->vt = ((struct class_14667fb20_vtbl *)((void *)&g_14667fb20));
        sub_14415bf20(((struct s_141981ba0_0 *)(((char *)((void *)v1)) + 232)));
    }
    return v1;
}

struct class_14667fb80 *sub_144818190(void)
{
    struct class_14667fb80 *v1;

    v1 = (struct class_14667fb80 *)sub_144f97130(400);
    if (v1 != NULL) {
        ((struct class_14667fa50 *)((struct class_14667fa50 *)v1))->ctor_3(5);
        *(v256_u *)(((char *)((void *)v1)) + 232) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 248) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_14667fb80_vtbl *)((void *)&g_14667fb80));
        sub_14415bf20(((struct s_141981ba0_0 *)(((char *)((void *)v1)) + 280)));
        v1->f0x188_8 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 360) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_144818200(void *a1, struct class_14667fb80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14667fb80 *)(a2))->ctor(a1); return;
}

struct class_14667fbf0 *sub_144818220(void)
{
    struct class_14667fbf0 *v1;

    v1 = (struct class_14667fbf0 *)sub_144f97130(400);
    if (v1 != NULL) {
        ((struct class_14667fa50 *)((struct class_14667fa50 *)v1))->ctor_3(2);
        v1->vt = ((struct class_14667fbf0_vtbl *)((void *)&g_14667fbf0));
        sub_14415be90(((struct s_142d3e7c0_32 *)(((char *)((void *)v1)) + 232)));
        *(uint128_u *)(((char *)((void *)v1)) + 352) = 0;
    }
    return v1;
}

void sub_144818270(void *a1, struct class_14667fbf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14667fbf0 *)(a2))->ctor(a1); return;
}

struct class_14667fc50 *sub_144818290(void)
{
    struct class_14667fc50 *v1;

    v1 = (struct class_14667fc50 *)sub_144f97130(456);
    if (v1 != NULL) {
        ((struct class_14667fa50 *)((struct class_14667fa50 *)v1))->ctor_3(4);
        *(v256_u *)(((char *)((void *)v1)) + 232) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 248) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_14667fc50_vtbl *)((void *)&g_14667fc50));
        sub_14415be90(((struct s_142d3e7c0_32 *)(((char *)((void *)v1)) + 280)));
        *(v256_u *)(((char *)((void *)v1)) + 400) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 417) = v256(0, 0, 0, 0);
        v1->f0x1c1_8 = 1;
    }
    return v1;
}

void sub_144818310(void *a1, struct class_14667fc50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14667fc50 *)(a2))->ctor(a1); return;
}

struct class_14667fcc0 *sub_144818330(void)
{
    struct class_14667fcc0 *v1;

    v1 = (struct class_14667fcc0 *)sub_144f97130(296);
    if (v1 != NULL) {
        ((struct class_14667fcc0 *)(v1))->ctor_3();
    }
    return v1;
}

void sub_144818360(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e4fbd8 == 1) {
        v1 = *(uint64_u *)&g_149e4fbc8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14667fdc0 *sub_144818380(void)
{
    struct class_14667fdc0 *v1;

    v1 = (struct class_14667fdc0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14667fdc0 *)(v1))->ctor_4();
    }
    return v1;
}

uint64_t sub_1448183b0(uint64_t a1, struct s_1448183b0_1 *a2)
{
    struct s_1448183b0_32 *v1;
    void *v2;
    uint8_t v3, v4;
    bool v5;
    struct class_14667fdc0 *v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1448183b0_32 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146d7f400;
    v3 = v1 == NULL;
    v4 = v3;
    if (((v1 == v2) | v3) == 0) {
        do {
            v1 = (struct s_1448183b0_32 *)v1->f0x8_64;
            v5 = v1 == NULL;
            v4 = v5;
        } while (!v5 && v1 != v2);
    }
    if (v4 == 0) {
        v6 = (struct class_14667fdc0 *)sub_144f97130(40);
        if (v6 != NULL) {
            sub_144821d50(v6, ((struct s_144821d60_1 *)(a2)));
            return (uint64_t)v6;
        }
    }
    return 0;
}

struct class_14667fe50 *sub_144818420(void)
{
    struct class_14667fe50 *v1;

    v1 = (struct class_14667fe50 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_14667fe50 *)(v1))->ctor_4();
    }
    return v1;
}

void sub_144818450(void *a1, struct class_14667fe50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14667fe50 *)(a2))->ctor_3(a1); return;
}

uint64_t sub_144818470(uint64_t a1, struct s_144818470_1 *a2)
{
    struct s_144818470_32 *v1;
    void *v2;
    uint8_t v3, v4;
    bool v5;
    struct class_14667fe50 *v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144818470_32 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146d7f6f8;
    v3 = v1 == NULL;
    v4 = v3;
    if (((v1 == v2) | v3) == 0) {
        do {
            v1 = (struct s_144818470_32 *)v1->f0x8_64;
            v5 = v1 == NULL;
            v4 = v5;
        } while (!v5 && v1 != v2);
    }
    if (v4 == 0) {
        v6 = (struct class_14667fe50 *)sub_144f97130(72);
        if (v6 != NULL) {
            sub_1448207e0(v6, ((struct s_144819070_2 *)(a2)));
            return (uint64_t)v6;
        }
    }
    return 0;
}

struct class_14667fee0 *sub_1448184e0(void)
{
    struct class_14667fee0 *v1;

    v1 = (struct class_14667fee0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14667fee0 *)(v1))->ctor_4();
    }
    return v1;
}

void sub_144818510(uint64_t a1, struct class_14667fee0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14667fee0 *)(a2))->ctor_3(); return;
}

uint64_t sub_144818520(uint64_t a1, struct s_144818520_1 *a2)
{
    struct s_144818520_32 *v1;
    void *v2;
    uint8_t v3, v4;
    bool v5;
    struct class_14667fee0 *v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144818520_32 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146d800f8;
    v3 = v1 == NULL;
    v4 = v3;
    if (((v1 == v2) | v3) == 0) {
        do {
            v1 = (struct s_144818520_32 *)v1->f0x8_64;
            v5 = v1 == NULL;
            v4 = v5;
        } while (!v5 && v1 != v2);
    }
    if (v4 == 0) {
        v6 = (struct class_14667fee0 *)sub_144f97130(40);
        if (v6 != NULL) {
            ((struct class_14667fee0 *)(v6))->ctor(((struct s_14481f100_1 *)(a2)));
            return (uint64_t)v6;
        }
    }
    return 0;
}

struct class_146680010 *sub_144818590(void)
{
    struct class_146680010 *v1;

    v1 = (struct class_146680010 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_146680010 *)(v1))->ctor_4();
    }
    return v1;
}

void sub_1448185c0(uint64_t a1, struct class_146680010 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146680010 *)(a2))->ctor_3(); return;
}

uint64_t sub_1448185d0(uint64_t a1, struct s_1448185d0_1 *a2)
{
    struct s_1448185d0_32 *v1;
    void *v2;
    uint8_t v3, v4;
    bool v5;
    struct class_146680010 *v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1448185d0_32 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146d7fbe0;
    v3 = v1 == NULL;
    v4 = v3;
    if (((v1 == v2) | v3) == 0) {
        do {
            v1 = (struct s_1448185d0_32 *)v1->f0x8_64;
            v5 = v1 == NULL;
            v4 = v5;
        } while (!v5 && v1 != v2);
    }
    if (v4 == 0) {
        v6 = (struct class_146680010 *)sub_144f97130(56);
        if (v6 != NULL) {
            ((struct class_146680010 *)(v6))->ctor(((struct s_14481dbe0_1 *)(a2)));
            return (uint64_t)v6;
        }
    }
    return 0;
}

struct class_1466800a0 *sub_144818640(void)
{
    struct class_1466800a0 *v1;

    v1 = (struct class_1466800a0 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_1466800a0 *)(v1))->ctor_4();
    }
    return v1;
}

uint64_t sub_144818670(uint64_t a1, struct s_144818670_1 *a2)
{
    struct s_144818670_32 *v1;
    void *v2;
    uint8_t v3, v4;
    bool v5;
    struct class_1466800a0 *v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144818670_32 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146d7fff8;
    v3 = v1 == NULL;
    v4 = v3;
    if (((v1 == v2) | v3) == 0) {
        do {
            v1 = (struct s_144818670_32 *)v1->f0x8_64;
            v5 = v1 == NULL;
            v4 = v5;
        } while (!v5 && v1 != v2);
    }
    if (v4 == 0) {
        v6 = (struct class_1466800a0 *)sub_144f97130(72);
        if (v6 != NULL) {
            sub_14481b210(v6, ((struct s_14481b220_1 *)(a2)));
            return (uint64_t)v6;
        }
    }
    return 0;
}

struct class_146680130 *sub_1448186e0(void)
{
    struct class_146680130 *v1;

    v1 = (struct class_146680130 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_146680130 *)(v1))->ctor_4();
    }
    return v1;
}

void sub_144818710(void *a1, struct class_146680130 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146680130 *)(a2))->ctor_3(a1); return;
}

uint64_t sub_144818730(uint64_t a1, struct s_144818730_1 *a2)
{
    struct s_144818730_32 *v1;
    void *v2;
    uint8_t v3, v4;
    bool v5;
    struct class_146680130 *v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144818730_32 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146d7f9d8;
    v3 = v1 == NULL;
    v4 = v3;
    if (((v1 == v2) | v3) == 0) {
        do {
            v1 = (struct s_144818730_32 *)v1->f0x8_64;
            v5 = v1 == NULL;
            v4 = v5;
        } while (!v5 && v1 != v2);
    }
    if (v4 == 0) {
        v6 = (struct class_146680130 *)sub_144f97130(56);
        if (v6 != NULL) {
            sub_14481a0a0(v6, ((struct s_14481a0a0_1 *)(a2)));
            return (uint64_t)v6;
        }
    }
    return 0;
}

void sub_1448187a0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149e4fe80 == 1) {
        v1 = *(uint64_u *)&g_149e4fe70;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_146680260 *sub_1448187c0(void)
{
    struct class_146680260 *v1;

    v1 = (struct class_146680260 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_146680260 *)(v1))->ctor_4();
    }
    return v1;
}

uint64_t sub_1448187f0(void *a1, struct s_1448187f0_1 *a2)
{
    struct s_1448187f0_32 *v1;
    void *v2;
    uint8_t v3, v4;
    bool v5;
    struct class_146680260 *v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1448187f0_32 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146d80298;
    v3 = v1 == NULL;
    v4 = v3;
    if (((v1 == v2) | v3) == 0) {
        do {
            v1 = (struct s_1448187f0_32 *)v1->f0x8_64;
            v5 = v1 == NULL;
            v4 = v5;
        } while (!v5 && v1 != v2);
    }
    if (v4 == 0) {
        v6 = (struct class_146680260 *)sub_144f97130(112);
        if (v6 != NULL) {
            ((struct class_146680260 *)(v6))->ctor_2(a1, ((struct s_144819070_2 *)(a2)));
            return (uint64_t)v6;
        }
    }
    return 0;
}

struct class_1466802c0 *sub_144818870(void)
{
    struct class_1466802c0 *v1;

    v1 = (struct class_1466802c0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1466802c0 *)(v1))->ctor_4();
    }
    return v1;
}

uint64_t sub_1448188a0(uint64_t a1, struct s_1448188a0_1 *a2)
{
    struct s_1448188a0_32 *v1;
    void *v2;
    uint8_t v3, v4;
    bool v5;
    struct class_1466802c0 *v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1448188a0_32 *)VCALL(a2, 1)(a2);
    v2 = *(ptr_u *)&g_146d803b8;
    v3 = v1 == NULL;
    v4 = v3;
    if (((v1 == v2) | v3) == 0) {
        do {
            v1 = (struct s_1448188a0_32 *)v1->f0x8_64;
            v5 = v1 == NULL;
            v4 = v5;
        } while (!v5 && v1 != v2);
    }
    if (v4 == 0) {
        v6 = (struct class_1466802c0 *)sub_144f97130(48);
        if (v6 != NULL) {
            ((struct class_1466802c0 *)(v6))->ctor_2(((struct s_144818910_1 *)(a2)));
            return (uint64_t)v6;
        }
    }
    return 0;
}

struct class_1466802c0 *class_1466802c0::ctor_2(struct s_144818910_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    float v5, v6, v7, v9;
    uint128_t v8;

    ((struct class_146680200 *)((struct class_146680200 *)this))->ctor(2);
    this->vt = ((struct class_1466802c0_vtbl *)((void *)&g_1466802c0));
    v1 = a2->f0x10_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, (int8_t)a2->f0x1f_8 < 0 ? (uint64_t)&a2->f0x10_64 : (v1 == 0 ? (uint64_t)&g_14678d1bb : v1),   &v2);
    this->f0x10_32 = v2;
    v3 = a2->f0x30_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, (int8_t)a2->f0x3f_8 < 0 ? (uint64_t)&a2->f0x30_64 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3),   &v4);
    this->f0x14_32 = v4;
    v6 = a2->f0x40_f32;
    v5 = a2->f0x20_f32;
    v7 = v6 + v5;
    v8 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = as_f32((uint32_t)(~insert128(v8, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v8), v7) < 1e-6f), 0, 32) & insert128(0x3f800000, as_u32(1.0f / v7), 0, 32)));
    this->f0x18_f32 = v9 * v5;
    this->f0x1c_f32 = v9 * v6;
    if (a2->f0x48_8 == 1) {
        ((struct class_146396e20 *)((struct class_146396e20 *)this))->vf9();
    }
    return this;
}

struct class_146680200 *class_146680200::ctor(uint8_t a2)
{
    this->vt = ((struct class_146680200_vtbl *)((void *)&g_146680200));
    this->f0x8_8 = a2;
    return this;
}

struct class_1466802c0 *class_1466802c0::vf0()
{
    struct class_1466802c0 *v1;

    v1 = (struct class_1466802c0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1466802c0 *)(v1))->ctor_3(this);
    }
    return v1;
}

uint64_t class_1466802c0__vf1(void)
{
    return (uint64_t)&g_149e4fec8;
}

int32_t class_1466802c0::vf4(struct s_140003fc0_0 *a2)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13;
    uint64_t v2, v6, v8, v12, v14;
    void *v3, *v9;

    v1 = a2->f0x4_32;
    if (v1 != a2->f0x0_32) {
        v2 = v1;
        v3 = (void *)a2->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a2->f0x8_64)), (uint64_t)v5 << 2);
        }
        v6 = a2->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v4;
        v2 = a2->f0x4_32;
    }
    a2->f0x4_32 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = this->f0x10_32;
    v7 = a2->f0x4_32;
    if (v7 != a2->f0x0_32) {
        v8 = v7;
        v9 = (void *)a2->f0x8_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = a2->f0x4_32;
        if (v11 != 0) {
            memcpy(v9, ((void *)(a2->f0x8_64)), (uint64_t)v11 << 2);
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v9;
        a2->f0x0_32 = v10;
        v8 = a2->f0x4_32;
    }
    a2->f0x4_32 = v8 + 1;
    v13 = this->f0x14_32;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = v13;
    v14 = sub_140005970(((uint64_t)v13 & 0xffffffffffffff00) | this->f0x20_8);
    if ((uint8_t)v14 == 0) {
        return v14;
    }
    return sub_144818ee0(a2);
}

int32_t class_1466802c0::vf6(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13, v16, v17, v19, v22, v23;
    uint64_t v2, v6, v8, v12, v14, v18, v20, v24;
    void *v3, *v9, *v15, *v21;

    v1 = a2->f0x4_32;
    if (v1 != a2->f0x0_32) {
        v2 = v1;
        v3 = (void *)a2->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a2->f0x8_64)), (uint64_t)v5 << 2);
        }
        v6 = a2->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v4;
        v2 = a2->f0x4_32;
    }
    a2->f0x4_32 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = this->f0x10_32;
    v7 = a3->f0x4_32;
    if (v7 != a3->f0x0_32) {
        v8 = v7;
        v9 = (void *)a3->f0x8_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = a3->f0x4_32;
        if (v11 != 0) {
            memcpy(v9, ((void *)(a3->f0x8_64)), (uint64_t)v11 << 2);
        }
        v12 = a3->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a3->f0x8_64 = (uint64_t)v9;
        a3->f0x0_32 = v10;
        v8 = a3->f0x4_32;
    }
    a3->f0x4_32 = v8 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = this->f0x18_32;
    v13 = a2->f0x4_32;
    if (v13 != a2->f0x0_32) {
        v14 = v13;
        v15 = (void *)a2->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
        v17 = a2->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(a2->f0x8_64)), (uint64_t)v17 << 2);
        }
        v18 = a2->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a2->f0x8_64 = (uint64_t)v15;
        a2->f0x0_32 = v16;
        v14 = a2->f0x4_32;
    }
    a2->f0x4_32 = v14 + 1;
    *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 2)) = this->f0x14_32;
    v19 = a3->f0x4_32;
    if (v19 != a3->f0x0_32) {
        v20 = v19;
        v21 = (void *)a3->f0x8_64;
    } else {
        v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
        v21 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
        v23 = a3->f0x4_32;
        if (v23 != 0) {
            memcpy(v21, ((void *)(a3->f0x8_64)), (uint64_t)v23 << 2);
        }
        v24 = a3->f0x8_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        a3->f0x8_64 = (uint64_t)v21;
        a3->f0x0_32 = v22;
        v20 = a3->f0x4_32;
    }
    a3->f0x4_32 = v20 + 1;
    *(uint32_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 2)) = this->f0x1c_32;
    return v20;
}

int32_t class_1466802c0::vf7(struct s_14016dd30_0 *a2)
{
    uint64_t v1;

    v1 = sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x20_8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_144818e90(a2);
}

void *class_146680200__vf9(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a6;
    v2 = *(uint128_t *)v1;
    local_28 = *(uint128_t *)(((char *)(v1)) + 16);
    local_18 = v2;
    sub_140dcc830(a2, ((struct s_14007c4d0_32 *)(&local_18)), &local_28, ((struct s_14007c4d0_32 *)(((char *)(a3)) + 32)), a4 + 32);
    return a2;
}

int32_t class_1466802c0::vf10()
{
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0;
    local_20 = *(uint8_t *)this->vt->vf1__purecall(this);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x10_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    local_20 = this->f0x14_32;
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(&local_20)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 24)), 4);
    sub_144809190(&local_1c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 28)), 4);
    return local_1c;
}

int32_t sub_144818e90(struct s_1406d25e0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_24;
    uint8_t local_20[17];

    local_24 = 0x53609a92;
    v1 = sub_1406d25e0(a1, ((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v2 = *(uint32_u *)&local_20[12];
        v1 = v2 & 0xf;
        *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_20 + (v1 << 2) + 16) = 0x53609a92;
    }
    return v1;
}

int32_t sub_144818ee0(struct s_144818ee0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2, v6, v8, v12;
    void *v3, *v9;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a1->f0x8_64)), (uint64_t)v5 << 2);
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = 0xbad1f873;
    v7 = a1->f0x4_32;
    if (v7 != a1->f0x0_32) {
        v8 = v7;
        v9 = (void *)a1->f0x8_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = a1->f0x4_32;
        if (v11 != 0) {
            memcpy(v9, ((void *)(a1->f0x8_64)), (uint64_t)v11 << 2);
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = (uint64_t)v9;
        a1->f0x0_32 = v10;
        v8 = a1->f0x4_32;
    }
    a1->f0x4_32 = v8 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = 0xb0cf01c3;
    return v8;
}

struct class_1466802c0 *class_1466802c0::ctor_3(struct class_1466802c0 *a2)
{
    this->vt = ((struct class_1466802c0_vtbl *)((void *)&g_146680200));
    this->f0x8_64 = a2->f0x8_64;
    this->vt = ((struct class_1466802c0_vtbl *)((void *)&g_1466802c0));
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_32 = a2->f0x14_32;
    this->f0x18_64 = a2->f0x18_64;
    return this;
}

struct class_146680200 *class_146680200::ctor_2()
{
    this->vt = ((struct class_146680200_vtbl *)((void *)&g_146680200));
    return this;
}

struct class_1466802c0 *class_1466802c0::ctor_4()
{
    ((struct class_146680200 *)((struct class_146680200 *)this))->ctor(2);
    this->vt = ((struct class_1466802c0_vtbl *)((void *)&g_1466802c0));
    this->f0x10_64 = 0;
    this->f0x18_64 = 0x3f8000003f800000;
    return this;
}

struct class_146680260 *class_146680260::ctor_2(void *a2, struct s_144819070_2 *a3)
{
    struct class_146680260 *self = this;
    uint32_t v1, v4, v7, v15, v18, v19, v23, v26, v27, v29;
    uint64_t v2, v5, v8, v9, v10, v11, v13, v16, v20, v21, v24, v28, v30, v32, v33, v34, v36, v54;
    void *v3, *v6, *v12, *v14, *v17, *v22, *v25;
    v256_t v31, v35, v39, v40, v41, v42, v44, v47, v48, v49, v53, v55, v56, v57, v59, v62, v63;
    uint128_t v37, v38, v43, v45, v46, v50, v51, v58, v60, v61;
    float v52;
    uint64_t local_b0;
    uint8_t local_a8[48];

    ((struct class_146680200 *)((struct class_146680200 *)self))->ctor(1);
    self->vt = ((struct class_146680260_vtbl *)((void *)&g_146680260));
    *(v256_u *)&self->f0x40_32 = v256(0, 0, 0, 0);
    self->f0x60_8 = 0;
    v1 = a3->f0xc_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 2;
        v3 = (void *)sub_144d9c140(4, v2);
        v4 = self->f0x44_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(self->f0x48_64)), (uint64_t)v4 << 2);
        }
        v5 = self->f0x48_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        self->f0x48_64 = (uint64_t)v3;
        self->f0x40_32 = v1;
        local_b0 = (uint64_t)a2;
        if (self->f0x50_32 < v1) {
            v6 = (void *)sub_144d9c140(4, v2);
            v7 = self->f0x54_32;
            if (v7 != 0) {
                memcpy(v6, ((void *)(self->f0x58_64)), (uint64_t)v7 << 2);
            }
            v8 = self->f0x58_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            self->f0x58_64 = (uint64_t)v6;
            self->f0x50_32 = v1;
        }
        v9 = 24;
        v10 = v1;
        do {
            v11 = a3->f0x10_64 + v9;
            v12 = (void *)(v11 - 16);
            v13 = *(uint64_u *)v12;
            v14 = (void *)(*(int8_t *)(v11 - 1) < 0 ? (uint64_t)v12 : (v13 == 0 ? (uint64_t)&g_14678d1bb : v13));
            v15 = self->f0x44_32;
            if (v15 != self->f0x40_32) {
                v16 = v15;
                v17 = (void *)self->f0x48_64;
            } else {
                v18 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                v17 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
                v19 = self->f0x44_32;
                if (v19 != 0) {
                    memcpy(v17, ((void *)(self->f0x48_64)), (uint64_t)v19 << 2);
                }
                v20 = self->f0x48_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                self->f0x48_64 = (uint64_t)v17;
                self->f0x40_32 = v18;
                v16 = self->f0x44_32;
            }
            self->f0x44_32 = v16 + 1;
            if (v17 != NULL) {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, v14,   &v21);
                *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 2)) = v21;
            }
            v22 = (void *)a3->f0x10_64;
            v23 = self->f0x54_32;
            if (v23 != self->f0x50_32) {
                v24 = v23;
                v25 = (void *)self->f0x58_64;
            } else {
                v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                v27 = self->f0x54_32;
                if (v27 != 0) {
                    memcpy(v25, ((void *)(self->f0x58_64)), (uint64_t)v27 << 2);
                }
                v28 = self->f0x58_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                self->f0x58_64 = (uint64_t)v25;
                self->f0x50_32 = v26;
                v24 = self->f0x54_32;
            }
            self->f0x54_32 = v24 + 1;
            *(uint32_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v24 << 2)) = *(uint32_u *)(((char *)(v22)) + v9);
            v9 = v9 + 32;
            v10 = v10 - 1;
        } while (v10 != 0);
        v29 = self->f0x54_32;
        a2 = (void *)local_b0;
        if (v29 != 0) {
            v30 = self->f0x58_64;
            v31 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v32 = (uint64_t)v29 + 0x3fffffffffffffff;
            v33 = v32 & 0x3fffffffffffffff;
            v34 = v33 - ((uint32_t)v32 & 7) + 8;
            v35 = or256(v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v36 = 0;
            v37 = 0;
            v38 = 0;
            do {
                v39 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
                v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
                v41 = v_shuffle64x4(v40, v40, 0, 2, 1, 3);
                v42 = xor256(v41, v_eq32x8(v31, v31));
                v43 = ((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42));
                v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v43, v43, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v30,   v36,   trunc128_256(v44),   extract128_256(v44, 128),   &v45,   &v46);
                v36 = v36 + 8;
                v47 = concat256_128(v38, v37);
                v48 = v_fadd32x8(concat256_128(v45, v46), v47);
                v37 = trunc128_256(v48);
                v38 = extract128_256(v48, 128);
            } while (v34 != v36);
            v49 = v_select32x8(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v47, v48);
            v50 = v_fadd32x4(v_shuffle32x4(extract128_256(v49, 128), trunc128_256(v49), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v49, 128), trunc128_256(v49), 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
            if (!(1e-6f > f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52))) {
                v53 = zext256_32(as_u32(1.0f / v52));
                v54 = 0;
                do {
                    v55 = v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0);
                    v56 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
                    v57 = not256(v_shuffle64x4(v56, v56, 0, 2, 1, 3));
                    v58 = ((uint128_t)v_truncsats32to16x4(extract128_256(v57, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v57));
                    v59 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v58, v58, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v30,   v54,   trunc128_256(v59),   extract128_256(v59, 128),   &v60,   &v61);
                    v62 = v_fmul32x8(concat256_128(v60, v61), v_shuffle32x8(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0));
                    __unknown("unlifted vmaskmovps mem=rw",   v30,   v54,   trunc128_256(v59),   trunc128_256(v62),   extract128_256(v59, 128),   extract128_256(v62, 128));
                    v54 = v54 + 8;
                } while (v34 != v54);
            }
        }
    }
    if (a3->f0x18_8 != 0 || a3->f0x19_8 == 1) {
        sub_1448194b0(self, 1);
    }
    if (a3->f0x1a_8 == 1) {
        sub_1448194b0(self, 2);
    }
    if (a3->f0x1b_8 == 1) {
        sub_1448194b0(self, 4);
    }
    sub_1448194c0(self, ((uint64_t)(local_a8)), ((struct s_14002cb00_35 *)(*(uint64_u *)a2)));
    v63 = *(v256_u *)local_a8;
    *(v256_u *)(((char *)((void *)self)) + 32) = *(v256_u *)&local_a8[16];
    *(v256_u *)(((char *)((void *)self)) + 16) = v63;
    return self;
}

void sub_1448194b0(struct class_146680260 *a1, uint8_t a2)
{
    a1->f0x60_8 = a1->f0x60_8 | a2;
    return;
}

void sub_1448194c0(struct class_146680260 *a1, uint64_t a2, struct s_140047dc0_0 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v8;
    uint64_t v2, v3, v4, v6, v7;
    void *v5;
    uint8_t local_98[8];
    uint8_t local_90[32];
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(ptr_u *)local_50 = a3;
    *(uint64_u *)&local_50[8] = a2;
    v1 = a1->f0x44_32;
    v2 = (uint64_t)v1 << 2;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_98 - v3;
    if (v1 != 0) {
        v5 = (void *)a1->f0x48_64;
        v6 = 0;
        do {
            sub_140047dc0(a3, *(uint32_u *)(((char *)(v5)) + v6), ((void *)(v4 + v6)));
            v6 = v6 + 4;
        } while (v2 != v6);
    }
    *(ptr_u *)local_90 = local_50;
    *(ptr_u *)&local_90[8] = (void *)sub_1448195a0;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    v7 = a1->f0x58_64;
    v8 = a1->f0x54_32;
    *(uint64_u *)local_60 = v4;
    *(uint32_u *)&local_60[8] = v1;
    *(uint64_u *)local_70 = v7;
    *(uint32_u *)&local_70[8] = v8;
    sub_144817790(((void *)(*(uint64_u *)&local_50[8])), ((struct s_140004ce0_1 *)(local_60)), local_70, ((struct s_140007b80_0 *)(local_90)));
    return;
}

void *sub_1448195a0(void *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 48) + ((int64_t)a3 << 6);
    v2 = *(uint128_t *)(v1 + 16);
    v3 = *(uint128_t *)v1;
    v4 = *(uint128_t *)(v1 + 32);
    v5 = *(uint32_u *)(v1 + 56);
    v6 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v6, v7, 2, 6, 3, 7);
    v13 = *(uint32_u *)(v1 + 48);
    v14 = v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v15 = *(uint32_u *)(v1 + 52);
    v16 = v_fmuladd32x4(v10, v10, v_fmuladd32x4(v9, v9, v_fmul32x4(v8, v8)));
    v17 = rsqrtps(v16);
    v18 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v16, v_fmul32x4(v17, v17)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
    v19 = (uint32_t)v18;
    v20 = v_fmul32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0));
    v21 = v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v12);
    v22 = v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v14);
    v23 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v22, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v_shuffle32x4(v20, v21, 4, 5, 2, 3), v22, 0, 5, 2, 3);
    v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 4);
    v28 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
    v29 = v_fadd32x4(v28, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
    v30 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0);
    v31 = (uint32_t)v_fcmp_olt32x4(0, v29);
    v32 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v28), v29, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = rsqrtps(v32);
    v34 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
    v35 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
    v36 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v20, 2, 0, 5, 4);
    v37 = (uint32_t)v20;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_fadd32x4(v36, v27);
    v40 = v_fsub32x4(v36, v27);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v42 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
    v43 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
    v44 = (uint32_t)v41;
    v45 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v32, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v35) & v_fcmp_olt32x4(v34, v35), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v32, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v34), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v43, v43, 1, 2), v32, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 2, 5, 4), v32, 4, 1, 2, 3)))));
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = rcpps(v18);
    *(uint128_t *)a1 = v_select32x4(v30, v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49)), u128(0x3f80000000000000, 0x0));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0)))));
    *(uint128_t *)(((char *)(a1)) + 32) = v30 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50);
    return a1;
}

struct class_146680260 *class_146680260::vf0()
{
    struct class_146680260 *v1;

    v1 = (struct class_146680260 *)sub_144f97130(112);
    if (v1 != NULL) {
        ((struct class_146680260 *)(v1))->ctor_3(this);
    }
    return v1;
}

uint64_t class_146680260__vf1(void)
{
    return (uint64_t)&g_149e4fe88;
}

struct class_146680260 *class_146680260::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146680260_vtbl *)((void *)&g_146680260));
    this->f0x54_32 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    v2 = this->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

int32_t class_146680260::vf4(struct s_140003fc0_0 *a2)
{
    uint32_t v1, v5, v6, v9, v10;
    uint64_t v2, v4, v7, v11, v12;
    void *v3, *v8;
    uint64_t local_48;

    v1 = this->f0x44_32;
    local_48 = (uint64_t)this;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 2;
        v3 = (void *)this->f0x48_64;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(((char *)(v3)) + v4);
            v6 = a2->f0x4_32;
            if (v6 != a2->f0x0_32) {
                v7 = v6;
                v8 = (void *)a2->f0x8_64;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
                v10 = a2->f0x4_32;
                if (v10 != 0) {
                    memcpy(v8, ((void *)(a2->f0x8_64)), (uint64_t)v10 << 2);
                }
                v11 = a2->f0x8_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a2->f0x8_64 = (uint64_t)v8;
                a2->f0x0_32 = v9;
                v7 = a2->f0x4_32;
            }
            v4 = v4 + 4;
            a2->f0x4_32 = v7 + 1;
            *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2)) = v5;
        } while (v2 != v4);
    }
    v12 = sub_141278c80(this->f0x60_8, 1);
    if ((uint8_t)v12 == 0) {
        return v12;
    }
    return ((int32_t (*)(FD_ANYARGS))sub_144818ee0)(a2, 1);
}

void class_146680260::vf6(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3)
{
    uint64_t v1, v4, v8, v9, v12, v16;
    void *v2, *v5, *v10, *v13;
    uint32_t v3, v6, v7, v11, v14, v15;

    if (this->f0x44_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)this->f0x48_64;
        v3 = a2->f0x4_32;
        if (v3 != a2->f0x0_32) {
            v4 = v3;
            v5 = (void *)a2->f0x8_64;
        } else {
            v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
            v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
            v7 = a2->f0x4_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v7 << 2);
            }
            v8 = a2->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a2->f0x8_64 = (uint64_t)v5;
            a2->f0x0_32 = v6;
            v4 = a2->f0x4_32;
        }
        a2->f0x4_32 = v4 + 1;
        v9 = v1 << 2;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2)) = *(uint32_u *)(((char *)(v2)) + v9);
        v10 = (void *)this->f0x58_64;
        v11 = a3->f0x4_32;
        if (v11 != a3->f0x0_32) {
            v12 = v11;
            v13 = (void *)a3->f0x8_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
            v15 = a3->f0x4_32;
            if (v15 != 0) {
                memcpy(v13, ((void *)(a3->f0x8_64)), (uint64_t)v15 << 2);
            }
            v16 = a3->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a3->f0x8_64 = (uint64_t)v13;
            a3->f0x0_32 = v14;
            v12 = a3->f0x4_32;
        }
        a3->f0x4_32 = v12 + 1;
        v1 = v1 + 1;
        *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 2)) = *(uint32_u *)(((char *)(v10)) + v9);
    } while (v1 < this->f0x44_32);
    return;
}

int32_t class_146680260::vf7(struct s_14016dd30_0 *a2)
{
    uint64_t v1;

    v1 = sub_141278c80(this->f0x60_8, 1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return ((int32_t (*)(FD_ANYARGS))sub_144818e90)(a2, 1);
}

int32_t class_146680260::vf10()
{
    uint64_t v1, v2;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = 0;
    local_2c = *(uint8_t *)this->vt->vf1__purecall(this);
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
    if (this->f0x44_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 2;
            local_30 = *(uint32_u *)(this->f0x48_64 + v2);
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(v2 + this->f0x58_64)), 4);
            v1 = v1 + 1;
        } while (v1 < this->f0x44_32);
    }
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 96)), 1);
    return local_34;
}

struct class_146680260 *class_146680260::ctor_3(struct class_146680260 *a2)
{
    struct class_146680260 *self = this;
    v256_t v1;
    uint32_t v2, v7;
    void *v3, *v5, *v6, *v8;
    uint64_t v4, v9;

    self->vt = ((struct class_146680260_vtbl *)((void *)&g_146680200));
    self->f0x8_64 = a2->f0x8_64;
    self->vt = ((struct class_146680260_vtbl *)((void *)&g_146680260));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)self)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)self)) + 32) = v1;
    *(uint128_t *)&self->f0x40_32 = 0;
    v2 = a2->f0x44_32;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 2;
        v3 = (void *)a2->f0x48_64;
        v5 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, v4, 96);
        self->f0x48_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        self->f0x40_32 = v2;
        memcpy(v5, v3, v4);
        self->f0x44_32 = v2;
    }
    v6 = ((char *)((void *)self)) + 80;
    *(uint128_t *)v6 = 0;
    v7 = a2->f0x54_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v9 = (uint64_t)v7 << 2;
        v8 = (void *)a2->f0x58_64;
        sub_1457d8360(((struct s_140058f30_0 *)(v6)), v7);
        memcpy(((void *)(self->f0x58_64)), v8, v9);
        self->f0x54_32 = v7;
    }
    self->f0x60_8 = a2->f0x60_8;
    return self;
}

struct class_146680260 *class_146680260::ctor_4()
{
    ((struct class_146680200 *)((struct class_146680200 *)this))->ctor(1);
    this->vt = ((struct class_146680260_vtbl *)((void *)&g_146680260));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f8000003f800000;
    this->f0x60_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return this;
}

struct class_1466801e8 *sub_144819dd0(void)
{
    struct class_1466801e8 *v1;

    v1 = (struct class_1466801e8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1466801e8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144819e00(uint64_t a1, struct class_1466801e8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466801e8 *)(a2))->ctor(); return;
}

struct class_1466801e8 *class_1466801e8::ctor()
{
    this->vt = ((struct class_1466801e8_vtbl *)((void *)&g_1466801e8));
    ((struct class_14667ffb0 *)((struct class_14667ffb0 *)((uint64_t)this + 8)))->ctor();
    ((struct class_14667ffb0 *)((struct class_14667ffb0 *)((uint64_t)this + 40)))->ctor();
    this->f0x48_8 = 0;
    return this;
}

struct class_14667ffb0 *class_14667ffb0::ctor()
{
    this->vt = ((struct class_14667ffb0_vtbl *)((void *)&g_14667ffb0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    this->f0x18_32 = 0x3f800000;
    return this;
}

struct class_14667ffb0 *class_14667ffb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14667ffb0_vtbl *)((void *)&g_14667ffb0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14667ffb0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d7f4a0));
}

struct class_1466801e8 *class_1466801e8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466801e8_vtbl *)((void *)&g_1466801e8));
    this->f0x28_64 = (uint64_t)&g_14667ffb0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 48)));
    this->f0x8_64 = (uint64_t)&g_14667ffb0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14659e650 *class_1466801e8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d803b8));
}

struct class_1466801d8 *sub_144819f40(void)
{
    struct class_1466801d8 *v1;

    v1 = (struct class_1466801d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1466801d8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144819f70(uint64_t a1, struct class_1466801d8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466801d8 *)(a2))->ctor(); return;
}

struct class_1466801d8 *class_1466801d8::ctor()
{
    this->vt = ((struct class_1466801d8_vtbl *)((void *)&g_1466801d8));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_8 = 0;
    this->f0x19_16 = 257;
    this->f0x1b_8 = 1;
    return this;
}

struct class_1466801d8 *class_1466801d8::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1466801d8_vtbl *)((void *)&g_1466801d8));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1466801d8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d80298));
}

struct class_146680888 *sub_14481a050(void)
{
    struct class_146680888 *v1;

    v1 = (struct class_146680888 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146680888_vtbl *)((void *)&g_146680888));
    }
    return v1;
}

void sub_14481a080(uint64_t a1, struct class_146680888 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146680888_vtbl *)((void *)&g_146680888));
    }
    return;
}

struct class_14659e650 *class_146680888__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d80120));
}

struct class_146680130 *sub_14481a0a0(struct class_146680130 *a1, struct s_14481a0a0_1 *a2)
{
    uint8_t v1, v2, v3, v4;
    uint32_t v5;
    uint8_t local_18[12];

    v2 = a2->f0x1b_8;
    v1 = a2->f0x1a_8;
    v3 = a2->f0x19_8;
    v4 = a2->f0x18_8;
    v5 = a2->f0xc_32;
    *(uint64_u *)local_18 = a2->f0x10_64;
    *(uint32_u *)&local_18[8] = v5;
    ((struct class_146680130 *)(a1))->ctor(((struct s_140004ce0_1 *)(local_18)), v4, v3, v1, v2);
    return a1;
}

struct class_146680130 *class_146680130::ctor(struct s_140004ce0_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    struct class_146680130 *self = this;
    uint8_t v1, v2, v3, v7;
    uint32_t v4, v9, v14, v17, v18;
    void *v5, *v8, *v13, *v16;
    uint64_t v6, v10, v11, v12, v15, v19;
    uint8_t local_42;
    uint8_t local_41;

    v1 = a5;
    v2 = a6;
    v3 = a4;
    ((struct class_14667fd30 *)((struct class_14667fd30 *)self))->ctor(3);
    self->vt = ((struct class_146680130_vtbl *)((void *)&g_146680130));
    *(uint128_u *)&self->f0x18_32 = 0;
    self->f0x28_8 = 0;
    self->f0x29_8 = v2;
    v4 = a2->f0x8_32;
    if (v4 == 0) {
        v5 = NULL;
        v6 = 0;
        v7 = a3;
    } else {
        v8 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v9 = self->f0x1c_32;
        if (v9 != 0) {
            memcpy(v8, ((void *)(self->f0x20_64)), (uint64_t)v9 << 2);
        }
        v10 = self->f0x20_64;
        local_42 = a3;
        local_41 = a4;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        self->f0x20_64 = (uint64_t)v8;
        self->f0x18_32 = v4;
        v11 = 0;
        v12 = v4;
        do {
            v13 = (void *)a2->f0x0_64;
            v14 = self->f0x1c_32;
            if (v14 != self->f0x18_32) {
                v15 = v14;
                v16 = (void *)self->f0x20_64;
            } else {
                v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                v16 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
                v18 = self->f0x1c_32;
                if (v18 != 0) {
                    memcpy(v16, ((void *)(self->f0x20_64)), (uint64_t)v18 << 2);
                }
                v19 = self->f0x20_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                self->f0x20_64 = (uint64_t)v16;
                self->f0x18_32 = v17;
                v15 = self->f0x1c_32;
                v3 = v17;
            }
            self->f0x1c_32 = v15 + 1;
            *(uint32_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 2)) = *(uint32_u *)(((char *)(v13)) + v11);
            v11 = v11 + 80;
            v12 = v12 - 1;
        } while (v12 != 0);
        v5 = (void *)self->f0x20_64;
        v6 = self->f0x1c_32;
        v7 = a3;
        v3 = a4;
    }
    sub_140c05c30(v5, ((char *)(v5)) + (v6 << 2), v6);
    if (v7 != 0) {
        sub_14481a2b0(self, 1);
    }
    if (v3 != 0) {
        sub_14481a2b0(self, 2);
    }
    if (v1 != 0) {
        sub_14481a2b0(self, 4);
    }
    return self;
}

struct class_14667fd30 *class_14667fd30::ctor(uint8_t a2)
{
    this->vt = ((struct class_14667fd30_vtbl *)((void *)&g_14667fd30));
    this->f0x8_32 = 0xffffffff;
    this->f0xc_16 = 0xffff;
    this->f0xe_8 = a2;
    return this;
}

void sub_14481a2b0(struct class_146680130 *a1, uint8_t a2)
{
    a1->f0x28_8 = a1->f0x28_8 | a2;
    return;
}

struct class_146680130 *class_146680130::vf0()
{
    struct class_146680130 *v1;

    v1 = (struct class_146680130 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_146680130 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_146680130__vf1(void)
{
    return (uint64_t)&g_149e4fde8;
}

struct class_146680130 *class_146680130::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146680130_vtbl *)((void *)&g_146680130));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_14667fd30::vf3(uint32_t a2)
{
    uint64_t v1;

    this->f0x8_32 = a2;
    v1 = this->vt->vf16__purecall(this);
    this->f0xc_16 = v1;
    return v1;
}

int8_t class_146680130::vf5(void *a2, uint64_t a3)
{
    void *rbp;
    void *v1, *v9, *v24, *v41, *v51, *v81, *v82;
    uint64_t v2, v3, v5, v10, v11, v12, v26, v83;
    uint8_t v4, v25, v42;
    uint32_t v6, v8;
    struct s_14481a380_32 *v7;
    float v13;
    struct s_14481a380_33 *v14;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80;
    bool v16;
    uint8_t local_18d;
    uint8_t local_18c[20];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = *(ptr_u *)a2;
    *(uint64_u *)&local_18c[4] = a3;
    v2 = VTCALL(v1, 1)(a2, 0);
    VCALL(a2, 15)(a2, local_f8, 0,   &v3);
    v4 = *(uint8_t *)local_f8;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if (v4 != 1) {
        return v5;
    }
    v6 = this->f0x8_32;
    v7 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_f8[8]));
    local_18d = v4;
    *(uint32_u *)local_18c = v6;
    v8 = this->f0x1c_32;
    if (v8 == 0) {
        return (v5 & 0xffffffffffffff00) | local_18d;
    }
    v9 = (void *)this->f0x20_64;
    v10 = v2 + 16;
    v11 = (uint64_t)v8 << 2;
    *(ptr_u *)&local_18c[12] = a2;
    v12 = 0;
    do {
        v13 = *(float_u *)(((char *)(v9)) + v12);
        v14 = (struct s_14481a380_33 *)VCALL(a2, 11)(a2);
        if (__builtin_expect(!!(v14 == NULL || v14->f0x58_32 == 0 || !(1e-6f > v13)), 0)) {
            VCALL(a2, 3)(a2, local_158, v13, v10);
            v15 = *(uint128_t *)&local_158[16];
            v16 = v7 == NULL;
            if (!v16) {
                v17 = *(uint128_t *)v7;
                v18 = v_shuffle32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17, 0, 1, 2, 7);
                v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                v20 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
                v21 = v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v19, v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
                v22 = v_fadd32x4(v21, v21);
                v23 = v7->f0xc_32;
                v15 = v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v15), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19)));
            }
            local_108 = v15;
            v24 = *(ptr_u *)*(uint64_u *)&local_18c[4];
            sub_1453fa2c0(((struct s_140005a50_0 *)(&local_108)), v24, local_18c);
            v25 = this->f0x28_8;
            v26 = ((uint64_t)rbp & 0xffffffffffffff00) | v25;
            if ((uint8_t)sub_141278c80(v25, 1) != 0) {
                v27 = *(uint128_t *)local_158;
                v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
                v29 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
                v30 = v_fmuladd32x4(v29, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v28, u128(0x3f800000, 0x0)));
                v31 = v_fadd32x4(v30, v30);
                v32 = *(uint32_u *)&local_158[12];
                v33 = v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28)));
                if (!v16) {
                    v34 = *(uint128_t *)v7;
                    v35 = v_shuffle32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34, 0, 1, 2, 7);
                    v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                    v37 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
                    v38 = v_fmuladd32x4(v37, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v36, v_shuffle32x4(v33, v33, 2, 0, 5, 7)));
                    v39 = v_fadd32x4(v38, v38);
                    v40 = v7->f0xc_32;
                    v33 = v_fadd32x4(v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v33), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36)));
                }
                v41 = *(ptr_u *)*(uint64_u *)&local_18c[4];
                local_118 = v33;
                sub_1453fa2c0(((struct s_140005a50_0 *)(&local_118)), v41, local_18c);
                v26 = ((uint64_t)rbp & 0xffffffffffffff00) | this->f0x28_8;
            }
            if ((uint8_t)sub_141278c80((uint8_t)v26, 2) == 0) {
                v5 = sub_141278c80((uint8_t)v26, 4);
                if ((uint8_t)v5 == 0) {
                    rbp = (void *)v26;
                    goto continue_b23;
                }
            }
            VCALL(a2, 3)(a2, local_178, local_18c, v10);
            v42 = this->f0x28_8;
            rbp = (void *)((v26 & 0xffffffffffffff00) | v42);
            if ((uint8_t)sub_141278c80(v42, 2) != 0) {
                v43 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_158[16], *(uint128_u *)&local_178[16]), u128(0x41f0000041f00000, 0x41f0000041f00000));
                if (!v16) {
                    v44 = *(uint128_t *)v7;
                    v45 = v_shuffle32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000), v44, 0, 1, 2, 7);
                    v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
                    v47 = v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7));
                    v48 = v_fmuladd32x4(v47, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v46, v_shuffle32x4(v43, v43, 2, 0, 5, 7)));
                    v49 = v_fadd32x4(v48, v48);
                    v50 = v7->f0xc_32;
                    v43 = v_fadd32x4(v_fmuladd32x4(v49, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v43), v_fmuladd32x4(v47, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v46)));
                }
                v51 = *(ptr_u *)*(uint64_u *)&local_18c[4];
                local_128 = v43;
                sub_1453fa2c0(((struct s_140005a50_0 *)(&local_128)), v51, local_18c);
                rbp = (void *)((v26 & 0xffffffffffffff00) | this->f0x28_8);
            }
            v5 = sub_141278c80((uint8_t)(uint64_t)rbp, 4);
            if ((uint8_t)v5 == 0) goto continue_b23;
            v52 = *(uint128_t *)local_158;
            v53 = *(uint32_u *)&local_178[12];
            v54 = *(uint32_u *)local_178;
            v55 = *(uint32_u *)&local_178[4];
            v56 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
            v57 = v_shuffle32x4(v56, v52, 0, 5, 2, 7);
            v58 = *(uint32_u *)&local_178[8];
            v59 = v_shuffle32x4(v56, v52, 4, 1, 2, 7);
            v60 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0)), v_shuffle32x4(v59, v59, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle64x2(v52, v56, 1, 2), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v52))))));
            v61 = (v_shuffle32x4(v60, v60, 3, 3, 7, 7) & u128(0x8000000080000000, 0x8000000080000000)) ^ v60;
            v62 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v63 = v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v64 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63);
            v65 = v_fmul32x4(v62, v62);
            v66 = v_fmuladd32x4(v_fmul32x4(v65, v65), v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v67 = rsqrtps(v64);
            v68 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v64);
            v69 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = rsqrtps(v71);
            v73 = v_fmul32x4(v_fmul32x4(v_select32x4(v62, v_fmuladd32x4(v_fneg32x4(v66), v68, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v68, v66)), u128(0x4270000042700000, 0x4270000042700000)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v61));
            if (!v16) {
                v74 = *(uint128_t *)v7;
                v75 = v_shuffle32x4(v74 ^ u128(0x8000000080000000, 0x8000000080000000), v74, 0, 1, 2, 7);
                v76 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
                v77 = v_fneg32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7));
                v78 = v_fmuladd32x4(v77, v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v76, v_shuffle32x4(v73, v73, 2, 0, 5, 7)));
                v79 = v_fadd32x4(v78, v78);
                v80 = v7->f0xc_32;
                v73 = v_fadd32x4(v_fmuladd32x4(v79, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v73), v_fmuladd32x4(v77, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v76)));
            }
            v81 = *(ptr_u *)*(uint64_u *)&local_18c[4];
            local_138 = v73;
            ((int32_t (*)(FD_ANYARGS))sub_1453fa2c0)(&local_138, v81, local_18c,   &v5);
        } else {
            rbp = (void *)v14->f0x50_64;
            v82 = *(ptr_u *)*(uint64_u *)&local_18c[4];
            v83 = sub_14481ad90(this->f0x28_8);
            a2 = *(ptr_u *)&local_18c[12];
            ((void (*)(FD_ANYARGS))sub_14481b0c0)((uint16_t)v83, rbp, v82, local_18c,   &v5);
        }
    continue_b23:
        v12 = v12 + 4;
    } while (v11 != v12);
    return (v5 & 0xffffffffffffff00) | local_18d;
}

uint64_t class_146680130::vf6(void *a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v9;
    uint16_t v3;
    uint32_t v6;
    uint64_t v7, v8, v10;
    void *v11;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = this->f0x8_32;
    v2 = this->f0x1c_32 - 1;
    v3 = (uint16_t)sub_14481ad90(this->f0x28_8);
    *(uint32_u *)&local_78[4] = v2;
    v4 = v2 * v3 + v1;
    v5 = v4 + (uint64_t)v3;
    *(uint32_u *)local_78 = v4;
    *(uint64_u *)&local_78[8] = v4;
    if (v4 < v5) {
        do {
            local_58 = *(uint128_u *)a3;
            local_68 = *(uint128_u *)a2;
            sub_14481b000(&local_68, &local_58, local_78);
        } while (*(uint32_u *)local_78 < v5);
    }
    v6 = *(uint32_u *)&local_78[4];
    if (v6 < 1) {
        v7 = (uint32_t)v6;
    } else {
        v8 = *(uint32_u *)&local_78[8];
        v9 = v1;
        v10 = (uint32_t)v6;
        do {
            v11 = *(ptr_u *)a3;
            v7 = sub_140963260(((char *)(v11)) + (v8 << 2), ((char *)(v11)) + ((uint64_t)v5 << 2), ((char *)(v11)) + ((uint64_t)v9 << 2));
            v9 = v9 + v3;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    return v7;
}

int8_t class_146680130::vf7(struct s_14002cb00_35 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v8, *v11, *v12, *v13;
    uint8_t v2, v9;
    float v3;
    uint32_t v4, v7, v14;
    uint64_t v5, v10;
    uint128_t v6;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a5;
    v2 = this->f0x29_8;
    if (v2 == 2) {
        v3 = as_f32((uint32_t)sub_14481ae30(a2));
        if (__builtin_expect(!!(!(v3 >= 1e-6f)), 1)) {
            return 0;
        }
        v4 = this->f0x8_32;
        local_bc = v4;
        if (this->f0x1c_32 == 0) {
            v5 = v4;
            return 1;
        }
        v6 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
        v7 = 0;
        do {
            v8 = *(ptr_u *)v1;
            local_88 = v6;
            sub_1453fa2c0(((struct s_140005a50_0 *)(&local_88)), v8, &local_bc);
            v9 = this->f0x28_8;
            v10 = (rbp & 0xffffffffffffff00) | v9;
            if (__builtin_expect(!!((uint8_t)sub_141278c80(v9, 1) != 0), 0)) {
                v11 = *(ptr_u *)v1;
                local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                sub_1453fa2c0(((struct s_140005a50_0 *)(&local_98)), v11, &local_bc);
                v10 = (rbp & 0xffffffffffffff00) | this->f0x28_8;
            }
            if ((uint8_t)sub_141278c80((uint8_t)v10, 2) == 0) {
                rbp = v10;
            } else {
                v12 = *(ptr_u *)v1;
                local_a8 = v6;
                sub_1453fa2c0(((struct s_140005a50_0 *)(&local_a8)), v12, &local_bc);
                rbp = (v10 & 0xffffffffffffff00) | this->f0x28_8;
            }
            v5 = sub_141278c80((uint8_t)rbp, 4);
            if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
                v13 = *(ptr_u *)v1;
                local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                ((int32_t (*)(FD_ANYARGS))sub_1453fa2c0)(&local_b8, v13, &local_bc,   &v5);
            }
            v14 = v7 + 1;
            v7 = v14;
        } while (v7 < this->f0x1c_32);
    } else {
        if (__builtin_expect(!!(v2 != 0), 1)) {
            return 0;
        }
        local_78 = *(uint128_u *)v1;
        ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->vf7(a2, ((void *)(a3)), ((void *)(a4)), ((uint64_t)(&local_78)), (uint64_t)(&v5));
    }
    return 1;
}

void *class_14667fd30__vf10(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    *(v256_u *)a2 = *(v256_u *)a6;
    return a2;
}

int32_t class_146680130::vf14()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    local_3c = 0;
    local_34 = *(uint8_t *)this->vt->vf1__purecall(this);
    sub_144809190(&local_3c, ((struct s_1453de3f0_1 *)(&local_34)), 4);
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            local_38 = *(uint32_u *)(((char *)(v2)) + v4);
            sub_144809190(&local_3c, ((struct s_1453de3f0_1 *)(&local_38)), 4);
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    sub_144809190(&local_3c, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 40)), 1);
    return local_3c;
}

int32_t class_146680130::vf15()
{
    uint32_t local_10;
    uint32_t local_c;

    local_c = 0;
    local_10 = *(uint8_t *)this->vt->vf1__purecall(this);
    sub_144809190(&local_c, ((struct s_1453de3f0_1 *)(&local_10)), 4);
    return local_c;
}

int16_t class_146680130::vf16()
{
    uint64_t v1;

    v1 = sub_14481ad90(this->f0x28_8);
    return (uint16_t)v1 * this->f0x1c_16;
}

int32_t sub_14481ad90(uint8_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = (uint64_t)((uint8_t)sub_141278c80(a1, 1) != 0) * 3;
    v2 = v1 + 3;
    v3 = (uint8_t)sub_141278c80(a1, 2) == 0 ? v2 : (uint32_t)(v1 + 6);
    v4 = (uint8_t)sub_141278c80(a1, 4) == 0 ? v3 : v3 + 3;
    return v4;
}

int8_t class_14667fd30::vf7(void *a2, void *a3, void *a4, uint64_t a5, uint64_t x1)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    v1 = (void *)a5;
    v2 = sub_1404e8550(this->f0xc_16);
    if ((uint32_t)v2 != 0) {
        v4 = this->f0x8_32;
        v3 = *(ptr_u *)v1;
        for (;;) {
            *(uint32_u *)(((char *)(v3)) + ((uint64_t)v4 << 2)) = 0x3f800000;
            if ((uint32_t)v2 != 1) {
                v4 = v4 + 1;
                v2 = (uint32_t)v2 - 1;
            } else {
                break;
            }
        }
    }
    return 1;
}

float sub_14481ae30(struct s_14481ae30_0 *a1)
{
    uint32_t v1, v3, v4, v18;
    uint64_t v2, v5, v8, v13, v14, v16, v17, v19;
    void *v6, *v9, *v10, *v11, *v12, *v15;
    int64_t v7;
    float v20;
    uint128_t v21;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];

    if (a1->f0x6c_16 == 0) {
        v1 = 0xbf800000;
    } else {
        local_78 = 0;
        local_70 = (uint64_t)a1;
        v2 = 48;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x28_64 + v2);
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = (uint32_t)strlen(v6);
            }
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), v6, v7);
            sub_1428d7ae0(((struct s_1428d7ae0_0 *)(local_68)));
            if ((uint8_t)sub_1428d7bf0(((struct s_14128c720_33 *)(local_68)), ((void *)("SKEL_"))) == 0) goto continue_b14;
            if (!(v3 != v4)) {
                v8 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                v9 = (void *)sub_144d9c140(4, v8 << 2);
                v10 = (void *)local_78;
                if (v4 != 0) {
                    memcpy(v9, v10, (uint64_t)v4 << 2);
                }
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                a1 = (struct s_14481ae30_0 *)local_70;
            } else {
                v8 = v4;
                v9 = (void *)local_78;
            }
            local_78 = (uint64_t)v9;
            *(uint32_u *)(((char *)(v9)) + ((uint64_t)v3 << 2)) = v5;
            v3 = v3 + 1;
            v4 = v8;
        continue_b14:
            sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
            v5 = v5 + 1;
            v2 = v2 + 80;
        } while (v5 < a1->f0x6c_16);
        if (v3 == 0) {
            if (local_78 == 0) {
                return -1.0f;
            }
            v1 = 0xbf800000;
        } else {
            v11 = (void *)a1->f0x28_64;
            v12 = (void *)a1->f0x40_64;
            v13 = v3;
            v14 = 0;
            v15 = (void *)local_78;
            v1 = 0xbf800000;
            v16 = v13;
            do {
                v17 = v14 + 1;
                if (v17 >= v13) goto continue_b20;
                v18 = *(uint32_u *)(local_78 + (v14 << 2));
                v19 = 1;
                v20 = as_f32(v1);
                do {
                    v21 = sub_1440aee70(v18, *(uint32_u *)(((char *)(v15)) + (v19 << 2)), v11, v12);
                    v20 = f32_max_x86(as_f32((uint32_t)v21), v20);
                    v19 = v19 + 1;
                } while ((uint32_t)v16 != (uint32_t)v19);
                v1 = as_u32(v20);
            continue_b20:
                v14 = v17;
                v15 = ((char *)(v15)) + 4;
                v16 = v16 - 1;
            } while (v14 != v13);
        }
        sub_144d9c130(local_78);
    }
    return as_f32(v1);
}

int32_t sub_14481b000(void *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v4;
    void *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)a3;
    local_28 = *(uint128_u *)a1;
    v2 = sub_14481b050(&local_28, v1);
    v3 = *(ptr_u *)a2;
    v4 = (uint32_t)v2;
    local_38 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    return sub_1453fa2c0(((struct s_140005a50_0 *)(&local_38)), v3, a3);
}

uint128_t sub_14481b050(void *a1, uint32_t a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_18;

    sub_140dcc7f0(&local_18, ((void *)(*(uint64_u *)a1)), a2);
    v1 = local_18;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}

void sub_14481b0c0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    v1 = (uint64_t)*(uint32_u *)a4 << 2;
    memcpy(((char *)(a3)) + v1, ((char *)(a2)) + v1, (uint64_t)a1 << 2);
    *(uint32_u *)a4 = *(uint32_u *)a4 + a1;
    return;
}

struct class_146680130 *class_146680130::ctor_2(struct class_146680130 *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    this->vt = ((struct class_146680130_vtbl *)((void *)&g_14667fd30));
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    this->vt = ((struct class_146680130_vtbl *)((void *)&g_146680130));
    v1 = ((char *)((void *)this)) + 24;
    *(uint128_u *)v1 = 0;
    v2 = a2->f0x1c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a2->f0x20_64;
        v4 = (uint64_t)v2 << 2;
        ((void (*)(FD_ANYARGS))sub_1457d8360)(v1, v2, &g_14667fd30);
        memcpy(((void *)(this->f0x20_64)), v3, v4);
        this->f0x1c_32 = v2;
    }
    this->f0x28_8 = a2->f0x28_8;
    this->f0x29_8 = a2->f0x29_8;
    return this;
}

struct class_146680130 *class_146680130::ctor_3(void *a2)
{
    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor_2();
    this->vt = ((struct class_146680130_vtbl *)((void *)&g_146680130));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    return this;
}

struct class_14667fd30 *class_14667fd30::ctor_2()
{
    this->vt = ((struct class_14667fd30_vtbl *)((void *)&g_14667fd30));
    return this;
}

struct class_146680130 *class_146680130::ctor_4()
{
    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor(3);
    this->vt = ((struct class_146680130_vtbl *)((void *)&g_146680130));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_16 = 512;
    return this;
}

void sub_14481b210(struct class_1466800a0 *a1, struct s_14481b220_1 *a2)
{
    ((struct class_1466800a0 *)(a1))->ctor_2(a2); return;
}

struct class_1466800a0 *class_1466800a0::ctor_2(struct s_14481b220_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    ((struct class_14667fd30 *)((struct class_14667fd30 *)this))->ctor(5);
    this->vt = ((struct class_1466800a0_vtbl *)((void *)&g_1466800a0));
    v1 = a2->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a2->f0x17_8 < 0 ? (uint64_t)&a2->f0x8_64 : (v1 == 0 ? (uint64_t)&g_14678d1bb : v1),   &v2);
    v3 = a2->f0x18_64;
    this->f0x18_32 = v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a2->f0x27_8 < 0 ? (uint64_t)&a2->f0x18_64 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3),   &v4);
    this->f0x1c_32 = v4;
    v5 = a2->f0x28_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a2->f0x37_8 < 0 ? (uint64_t)&a2->f0x28_64 : (v5 == 0 ? (uint64_t)&g_14678d1bb : v5),   &v6);
    this->f0x20_32 = v6;
    v7 = a2->f0x38_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a2->f0x47_8 < 0 ? (uint64_t)&a2->f0x38_64 : (v7 == 0 ? (uint64_t)&g_14678d1bb : v7),   &v8);
    this->f0x24_32 = v8;
    v9 = a2->f0x48_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, (int8_t)a2->f0x57_8 < 0 ? (uint64_t)&a2->f0x48_64 : (v9 == 0 ? (uint64_t)&g_14678d1bb : v9),   &v10);
    this->f0x28_32 = v10;
    v11 = a2->f0x58_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, (int8_t)a2->f0x67_8 < 0 ? (uint64_t)&a2->f0x58_64 : (v11 == 0 ? (uint64_t)&g_14678d1bb : v11),   &v12);
    this->f0x2c_32 = v12;
    v13 = a2->f0x68_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, (int8_t)a2->f0x77_8 < 0 ? (uint64_t)&a2->f0x68_64 : (v13 == 0 ? (uint64_t)&g_14678d1bb : v13),   &v14);
    this->f0x30_32 = v14;
    this->f0x34_64 = a2->f0x78_64;
    this->f0x3c_8 = 0;
    this->f0x3d_8 = a2->f0xc4_8;
    if (a2->f0x83_8 == 1) {
        sub_14481b400(this, 1);
    }
    if (a2->f0x84_8 == 1) {
        sub_14481b400(this, 2);
    }
    if (a2->f0x85_8 == 1) {
        sub_14481b400(this, 4);
    }
    if (a2->f0x81_8 == 1) {
        sub_14481b400(this, 8);
    }
    if (a2->f0x80_8 == 1) {
        sub_14481b400(this, 16);
    }
    if (a2->f0x86_8 == 1) {
        sub_14481b400(this, 32);
    }
    if (a2->f0x82_8 == 1) {
        sub_14481b400(this, 64);
    }
    return this;
}

void sub_14481b400(struct class_1466800a0 *a1, uint8_t a2)
{
    a1->f0x3c_8 = a1->f0x3c_8 | a2;
    return;
}
