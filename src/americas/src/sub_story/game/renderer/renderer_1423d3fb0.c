#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/physics/physics_140341550.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/renderer/renderer_14062b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14062b950.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/audio/audio_1407696f0.h"
#include "americas/src/sub_story/game/audio/audio_14076a160.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/animation/animation_140a16430.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/peds_140ba4bb0.h"
#include "americas/src/sub_story/game/script/script_140c995b0.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/scene/scene_14100d970.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/scene/scene_1412473c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/renderer/renderer_141701040.h"
#include "americas/src/sub_story/game/renderer/renderer_14173d950.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d88780.h"
#include "americas/src/sub_story/game/network/network_141df8460.h"
#include "americas/src/sub_story/game/task/ai_1421c1910.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/animation/animation_1423cb420.h"
#include "americas/src/sub_story/game/renderer/renderer_1423cfcd0.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/script/script_1425968d0.h"
#include "americas/src/sub_story/game/network/network_142987e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/camera/camera_144e23f30.h"
#include "americas/src/sub_story/game/camera/camera_144e23f40.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/physics/physics_144feae90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450e6310.h"
#include "americas/src/sub_story/game/task/ai_1451c62e0.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/task/ai_14524b160.h"
#include "americas/src/sub_story/game/scene/scene_145254e50.h"
#include "americas/src/sub_story/game/scene/scene_1452557a0.h"
#include "americas/src/sub_story/game/scene/scene_1452558b0.h"
#include "americas/src/sub_story/game/camera/camera_1452a0090.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/task/ai_1453bb640.h"
#include "americas/src/sub_story/game/scene/scene_1454832e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454ce2e0.h"
#include "americas/src/sub_story/game/system/system_14555ca10.h"
#include "americas/src/sub_story/game/audio/audio_14555ca30.h"
#include "americas/src/sub_story/game/audio/audio_14555ca50.h"
#include "americas/src/sub_story/game/renderer/renderer_14555cc60.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab020.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab040.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab1d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/audio/audio_145822ad0.h"
#include "americas/src/sub_story/game/script/script_1459a31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7dd0.h"

void sub_1423d3fb0(struct s_1423d3fb0_0 *a1)
{
    struct s_1423d3fb0_32 *v1;
    uint32_t v2, v4, v6;
    uint64_t v3, v5, v7, v8, v9, v10, v11;
    uint32_t local_44;
    uint8_t local_40[12];
    uint64_t local_30;

    local_30 = a1->f0x8_64;
    sub_145350ed0(&local_30, local_40);
    v1 = *(ptr_u *)local_40;
    v2 = *(uint32_u *)&local_40[8];
    if (((v2 != -1) | (v1 != NULL)) == 1) {
        v3 = v2;
        do {
            sub_144eaa740(v1->f0xc_32, v3, &local_44);
            v4 = local_44 & 0x3fffff;
            v5 = a1->f0x18_64 + ((uint64_t)(v4 == 0x3fffff ? 0xffffffff : v4) << 1);
            *(uint16_u *)v5 = *(uint16_u *)v5 & 0xfffe;
            sub_144eaa760(local_40);
            v1 = *(ptr_u *)local_40;
            v6 = *(uint32_u *)&local_40[8];
            v3 = v6;
        } while (((v6 != -1) | (v1 != NULL)) != 0);
    }
    a1->f0xec_32 = 0;
    v7 = a1->f0xf0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0xf0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xac_32 = 0;
    v8 = a1->f0xb0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0xb0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0x9c_32 = 0;
    v9 = a1->f0xa0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0xa0_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0x8c_32 = 0;
    v10 = a1->f0x90_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x90_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0xbc_32 = 0;
    v11 = a1->f0xc0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0xc0_64 = 0;
    a1->f0xb8_32 = 0;
    return;
}

int8_t sub_1423d4130(void *a1, uint32_t a2)
{
    struct s_1423d4130_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    void *v4, *v7;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x4_32;
    if (v2 != v1->f0x0_32) {
        v3 = v2;
        v4 = (void *)v1->f0x8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (__builtin_expect(!!(v5 < 13), 0)) {
            v6 = v2;
            v4 = (void *)v1 + 16;
        } else {
            v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
            v6 = v1->f0x4_32;
        }
        if (v6 != 0) {
            memcpy(v4, v1->f0x8_64, (uint64_t)v6 << 2);
        }
        v7 = (void *)v1->f0x8_64;
        if (__builtin_expect(!!((uint64_t)v1 + 16 != (uint64_t)v7 && v7 != NULL), 1)) {
            sub_144d9c130(v7);
        }
        v1->f0x8_64 = (uint64_t)v4;
        v1->f0x0_32 = v5;
        v3 = v1->f0x4_32;
    }
    v1->f0x4_32 = v3 + 1;
    *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v3 << 2)) = a2;
    return 1;
}

void sub_1423d41d0(struct s_1423d41d0_0 *a1, void *a2, void *a3, void *a4, uint16_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm9h;
    uint128_t xmm3;
    uint16_t v1, v2, v56;
    uint32_t v3, v13, v14, v18, v19, v48, v55, v57, v63;
    int32_t v4, v8, v16, v17, v22;
    uint128_t v5, v6, v9, v10, v11, v12, v29, v30, v31, v32, v34, v35, v43, v49, v59, v60;
    uint64_t v7, v15, v24, v26, v33, v50, v51, v53, v54, v58, v64, v68, v69, v70;
    v256_t v20, v21, v23, v25, v27, v28, v36, v37, v38, v39, v40, v41, v42, v44, v45, v61, v62, v71, v72;
    struct s_1423d41d0_32 *v46;
    void *v47, *v52, *v65, *v66;
    struct s_1423d41d0_36 *v67;
    uint8_t local_181a8[80];
    uint8_t local_18158[112];
    uint128_t local_180e8;
    uint8_t local_180d8[48];
    uint8_t local_180a8[32768];
    uint8_t local_100a8[32768];
    uint8_t local_80a8[32768];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = a1->f0x108_16;
    *(ptr_u *)&local_181a8[64] = a4;
    v2 = v1 & a5;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x4c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (int32_t)(v3 + 7) >> 3;
    if (v4 < 1) {
        return;
    }
    v5 = *(uint128_t *)a3;
    v6 = *(uint128_t *)a2;
    *(uint64_u *)&local_181a8[72] = 0;
    *(v256_u *)&local_180d8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(v256_u *)&local_18158[80] = v256(0x8, 0x8, 0x8, 0x8);
    *(v256_u *)&local_18158[48] = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
    v7 = 0;
    v8 = v4;
    v9 = u128(0x8, 0x8);
    v10 = u128(0x8, 0x8);
    v11 = u128(0x800000008, 0x800000008);
    v12 = u128(0x800000008, 0x800000008);
    for (;;) {
        v13 = 8192 - (uint32_t)v7;
        if (__builtin_expect(!!(v13 >= 8), 1)) {
            v14 = a1->f0x4c_32;
            v15 = *(uint64_u *)&local_181a8[72];
            v16 = (int32_t)v13 >> 3;
            v17 = v8 < v16 ? v8 : v16;
            *(uint32_u *)local_18158 = v14;
            v18 = (uint32_t)v17 + v15;
            v19 = (int32_t)(v14 + 7) >> 3;
            *(uint64_u *)&local_18158[8] = a1->f0x50_64;
            *(uint64_u *)&local_18158[16] = a1->f0x60_64;
            *(uint64_u *)&local_18158[24] = a1->f0x70_64;
            *(uint64_u *)&local_18158[32] = a1->f0x80_64;
            local_180e8 = v5;
            *(uint128_t *)local_180d8 = v6;
            v7 = sub_142987e60(local_100a8, local_80a8, (uint32_t)v7, local_18158, (uint32_t)v15, v19 >= v18 ? v18 : v19, local_180d8, &local_180e8);
            v21 = *(v256_u *)&local_18158[80];
            v20 = *(v256_u *)&local_18158[48];
            v22 = v8 - v17;
            *(uint64_u *)&local_181a8[72] = v18;
            if (v22 > 0) {
                v8 = v22;
                ymm9h = __clobbered_ymm9h;
                v9 = trunc128_256(v21);
                v10 = extract128_256(v21, 128);
                v11 = trunc128_256(v20);
                v12 = extract128_256(v20, 128);
                xmm3 = __clobbered_xmm3;
                continue;
            }
            ymm9h = __clobbered_ymm9h;
            v9 = trunc128_256(v21);
            v10 = extract128_256(v21, 128);
            v11 = trunc128_256(v20);
            v12 = extract128_256(v20, 128);
            xmm3 = __clobbered_xmm3;
            v8 = v22;
        }
        v23 = *(v256_u *)&local_180d8[16];
        v24 = (uint32_t)v7;
        v25 = concat256_128(ymm9h, xmm9);
        if ((int32_t)v7 >= 1) {
            v26 = (uint64_t)((uint32_t)(v7 + 7) >> 3) << 5;
            v27 = zext256_64(v24 - 1);
            v28 = xor256(v23, v_shuffle64x4(v27, v27, 0, 0, 0, 0));
            v29 = u128(0x1, 0x0);
            v30 = u128(0x3, 0x2);
            v31 = u128(0x5, 0x4);
            v32 = u128(0x7, 0x6);
            v33 = 0;
            v34 = u128(0x300000002, 0x100000000);
            v35 = u128(0x700000006, 0x500000004);
            do {
                v36 = concat256_128(v30, v29);
                v37 = concat256_128(v32, v31);
                v38 = concat256_128(v10, v9);
                v39 = v_add64x4(v38, v36);
                v40 = v_add64x4(v38, v37);
                v41 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v23, v37), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(v23, v36), v28)));
                v42 = xor256(v_eq32x8(v25, v25), v_shuffle64x4(v41, v41, 0, 2, 1, 3));
                v43 = ((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42));
                v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v43, v43, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   local_181a8,   v33,   v34,   trunc128_256(v44),   v35,   extract128_256(v44, 128));
                v45 = v_add32x8(concat256_128(v12, v11), concat256_128(v35, v34));
                v33 = v33 + 32;
                v29 = trunc128_256(v39);
                v30 = extract128_256(v39, 128);
                v31 = trunc128_256(v40);
                v32 = extract128_256(v40, 128);
                v34 = trunc128_256(v45);
                v35 = extract128_256(v45, 128);
            } while (v26 != v33);
            xmm3 = trunc128_256(v45);
        }
        v46 = *(ptr_u *)&local_181a8[64];
        v47 = (void *)v46->f0x8_64;
        v48 = v46->f0x4_32;
        v49 = *(uint128_t *)v47;
        xmm9 = *(uint128_t *)(v47 + 16);
        if (v48 >= 2) {
            v50 = ((uint64_t)v48 << 5) - 32;
            v51 = 0;
            do {
                v52 = v47 + v51;
                v51 = v51 + 32;
                v49 = v_fmin_x86_32x4(*(uint128_t *)(v52 + 32), v49);
                xmm9 = v_fmax_x86_32x4(*(uint128_t *)(v52 + 48), xmm9);
            } while (v50 != v51);
        }
        if (__builtin_expect(!!((uint32_t)v7 == 0), 1)) {
            ymm9h = 0;
        } else {
            v53 = (uint64_t)local_181a8 + (v24 << 2) + 256;
            v54 = (uint64_t)local_180a8;
            ymm9h = 0;
            do {
                v55 = *(uint32_u *)(local_181a8 + ((uint64_t)*(uint32_u *)v54 << 2) + 0x8100) & 0x3fffff;
                v56 = *(uint16_u *)(a1->f0x18_64 + ((uint64_t)(v55 == 0x3fffff ? 0xffffffff : v55) << 1));
                if ((v56 & 0x180) == 128) goto continue_b30;
                if ((v2 & (uint16_t)((uint32_t)1 << ((uint8_t)((uint32_t)v56 >> 9) & 0x1f))) == 0) goto continue_b30;
                v57 = ((*(uint32_u *)(a1->f0x8_64 + 12) & 0x3f) << 22) | v55;
                if (a7 == 0) {
                    sub_1452557a0(a1, local_18158, v57, xmm3);
                } else {
                    if (__builtin_expect(!!(a1->f0x24_8 == 0), 0)) {
                        v58 = 1;
                        goto L_b26;
                    }
                    sub_1452558b0(a1, local_18158, v57, xmm3);
                }
                v59 = *(uint128_t *)local_18158;
                v60 = *(uint128_t *)&local_18158[16];
                v61 = *(v256_u *)&local_18158[80];
                v62 = *(v256_u *)&local_18158[48];
                xmm3 = v_fcmp_ole32x4(v49, v60);
                if ((~(uint8_t)movemask32x4(xmm3 & v_fcmp_ole32x4(v59, xmm9)) & 7) != 0) {
                    ymm9h = 0;
                    v9 = trunc128_256(v61);
                    v10 = extract128_256(v61, 128);
                    v11 = trunc128_256(v62);
                    v12 = extract128_256(v62, 128);
                    goto continue_b30;
                }
                v63 = *(uint32_u *)(*(uint64_u *)&local_181a8[64] + 4);
                if (v63 == 0) {
                    ymm9h = 0;
                    v9 = trunc128_256(v61);
                    v10 = extract128_256(v61, 128);
                    v11 = trunc128_256(v62);
                    v12 = extract128_256(v62, 128);
                    goto continue_b30;
                }
                v64 = (uint64_t)v63 << 5;
                v65 = *(ptr_u *)(*(uint64_u *)&local_181a8[64] + 8);
                v58 = 0;
                for (;;) {
                    v66 = v65 + v58;
                    xmm3 = v_fcmp_ole32x4(*(uint128_t *)v66, v60);
                    if ((~(uint8_t)movemask32x4(xmm3 & v_fcmp_ole32x4(v59, *(uint128_u *)(v66 + 16))) & 7) == 0) break;
                    v58 = v58 + 32;
                    if (v64 == v58) {
                        ymm9h = 0;
                        v9 = trunc128_256(v61);
                        v10 = extract128_256(v61, 128);
                        v11 = trunc128_256(v62);
                        v12 = extract128_256(v62, 128);
                        goto continue_b30;
                    }
                }
            L_b26:
                v67 = (struct s_1423d41d0_36 *)a6;
                v68 = v67->f0x0_64;
                v69 = v67->f0x8_64;
                if (v68 == 0) {
                    v70 = ((fn_t)v69)(v57, v58);
                } else {
                    v70 = ((fn_t)v69)(v68, v57);
                }
                v71 = *(v256_u *)&local_18158[80];
                v72 = *(v256_u *)&local_18158[48];
                if (__builtin_expect(!!((uint8_t)v70 == 0), 1)) {
                    return;
                }
                xmm3 = __clobbered_xmm3;
                ymm9h = __clobbered_ymm9h;
                v9 = trunc128_256(v71);
                v10 = extract128_256(v71, 128);
                v11 = trunc128_256(v72);
                v12 = extract128_256(v72, 128);
            continue_b30:
                v54 = v54 + 4;
            } while (v54 != v53);
        }
        if (v8 <= 0) break;
        v7 = 0;
    }
    return;
}

void sub_1423d4650(struct s_1423d4650_0 *a1, void *a2, uint64_t a3, uint16_t a4, uint64_t a5, uint8_t a6)
{
    uint16_t v1, v7;
    struct s_1423d4650_32 *v2;
    uint32_t v3, v5, v6, v21, v23, v24, v26, v37;
    uint64_t v4, v18, v19, v20, v22, v25, v29, v34, v35, v36;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v27, v28, v30, v31, v32;
    struct s_1423d4650_34 *v17;
    struct s_1423d4650_33 *v33;
    uint32_t local_144;
    uint8_t local_140[24];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a0;
    uint8_t local_98[32];

    v1 = a4 & a1->f0x108_16;
    *(uint64_u *)&local_140[16] = a3;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    local_a0 = a1->f0x8_64;
    sub_145350ed0(&local_a0, local_140);
    v2 = *(ptr_u *)local_140;
    v3 = *(uint32_u *)&local_140[8];
    if (((v2 == NULL) & (v3 == -1)) != 0) {
        return;
    }
    if (a6 == 0) {
        v4 = v3;
        for (;;) {
            sub_144eaa740(v2->f0xc_32, v4, &local_144);
            v5 = local_144;
            v6 = v5 & 0x3fffff;
            v7 = *(uint16_u *)(a1->f0x18_64 + ((uint64_t)(v6 == 0x3fffff ? 0xffffffff : v6) << 1));
            if ((v7 & 0x180) == 128 || (v1 & (uint16_t)((uint32_t)1 << ((uint8_t)((uint32_t)v7 >> 9) & 0x1f))) == 0) goto continue_b21;
            sub_1452557a0(a1, local_98, v5, __noarg);
            v9 = *(uint128_t *)&local_98[16];
            v8 = *(uint128_t *)local_98;
            v10 = *(uint128_t *)*(uint64_u *)&local_140[16];
            v11 = v_fmul32x4(v_fsub32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
            local_d8 = *(uint128_t *)a2;
            local_e8 = v10;
            local_c8 = v_shuffle32x4(v16, v16, 3, 3, 7, 7);
            local_b8 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, 0, 1, 2, 7);
            if ((uint8_t)sub_1404c1650(&local_b8, &local_c8, &local_d8, &local_e8) == 0) goto continue_b21;
            v17 = (struct s_1423d4650_34 *)a5;
            v18 = v17->f0x0_64;
            v19 = v17->f0x8_64;
            if (v18 == 0) {
                v20 = ((fn_t)v19)(v5, &local_c8, &local_d8, &local_e8);
            } else {
                v20 = ((fn_t)v19)(v18, v5, &local_d8, &local_e8);
            }
            if ((uint8_t)v20 == 0) {
                return;
            }
        continue_b21:
            sub_144eaa760(local_140);
            v2 = *(ptr_u *)local_140;
            v21 = *(uint32_u *)&local_140[8];
            if (__builtin_expect(!!(((v21 == -1) & (v2 == NULL)) == 1), 1)) {
                return;
            }
            v4 = v21;
        }
    }
    v22 = v3;
    do {
        sub_144eaa740(v2->f0xc_32, v22, &local_144);
        v23 = local_144;
        v24 = v23 & 0x3fffff;
        v25 = v24 == 0x3fffff ? 0xffffffff : v24;
        v26 = *(uint16_u *)(a1->f0x18_64 + (v25 << 1));
        if ((uint16_t)(v26 & 0x180) == 128) goto continue_b11;
        if ((v1 & (uint16_t)((uint32_t)1 << ((uint8_t)(v26 >> 9) & 0x1f))) == 0) goto continue_b11;
        v27 = *(uint128_t *)a2;
        v28 = *(uint128_t *)*(uint64_u *)&local_140[16];
        v29 = v25 << 2;
        v30 = *(uint32_u *)(a1->f0x50_64 + v29);
        v31 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v30, (uint128_t)*(uint32_u *)(a1->f0x60_64 + v29), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a1->f0x70_64 + v29), 0, 1, 4, 3), v30, 0, 1, 2, 4);
        v32 = (uint128_t)as_u32(f32_sqrt(*(float_u *)(a1->f0x80_64 + v29)));
        local_108 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        local_f8 = v31;
        local_118 = v27;
        local_128 = v28;
        if ((uint8_t)sub_1404c1650(&local_f8, &local_108, &local_118, &local_128) == 0) goto continue_b11;
        v33 = (struct s_1423d4650_33 *)a5;
        v34 = v33->f0x0_64;
        v35 = v33->f0x8_64;
        if (v34 == 0) {
            v36 = ((fn_t)v35)(v23, &local_108, &local_118, &local_128);
        } else {
            v36 = ((fn_t)v35)(v34, v23, &local_118, &local_128);
        }
        if ((uint8_t)v36 == 0) {
            return;
        }
    continue_b11:
        sub_144eaa760(local_140);
        v2 = *(ptr_u *)local_140;
        v37 = *(uint32_u *)&local_140[8];
        v22 = v37;
    } while (((v2 == NULL) & (v37 == -1)) == 0);
    return;
}

void sub_1423d49d0(struct s_1423d4650_0 *a1, void *a2, void *a3, uint16_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_20[32];

    v1 = a6;
    local_50 = a5;
    *(ptr_u *)local_20 = &local_50;
    *(ptr_u *)&local_20[8] = (void *)sub_1423d4130;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    sub_1423d4650(a1, &local_48, &local_38, a4, local_20, v1);
    return;
}

void sub_1423d4a50(struct s_1423d4a50_0 *a1)
{
    uint32_t v1, v5, v6, v9, v10, v14, v15, v16, v17;
    void *v2, *v8, *v11, *v19;
    uint64_t v3, v4, v7, v12, v18, v20, v21;
    uint16_t v13;
    struct s_145560970_0 *v22;
    uint8_t local_9c[4];
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint8_t local_68[40];

    a1->f0xac_32 = 0;
    a1->f0xbc_32 = 0;
    v1 = a1->f0xec_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xf0_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v2 + v4);
            v6 = a1->f0xac_32;
            if (v6 != a1->f0xa8_32) {
                v7 = v6;
                v8 = (void *)a1->f0xb0_64;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
                v10 = a1->f0xac_32;
                if (v10 != 0) {
                    v11 = (void *)a1->f0xb0_64;
                    if (v10 != 1) {
                        memcpy(v8, v11, (uint64_t)v10 << 2);
                    } else {
                        *(uint32_u *)v8 = *(uint32_u *)v11;
                    }
                }
                v12 = a1->f0xb0_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                a1->f0xb0_64 = (uint64_t)v8;
                a1->f0xa8_32 = v9;
                v7 = a1->f0xac_32;
            }
            v4 = v4 + 4;
            a1->f0xac_32 = v7 + 1;
            *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v7 << 2)) = v5;
        } while (v3 != v4);
    }
    v13 = a1->f0x100_16;
    if (__builtin_expect(!!(v13 < 2), 0)) {
        if (v13 != 0) {
            v14 = a1->f0xac_32;
            sub_1423d4e60(a1, a1->f0xf8_64, (void *)a1 + 168);
            v15 = a1->f0xac_32;
            v16 = a1->f0xbc_32;
            if (__builtin_expect(!!(v16 == a1->f0xb8_32), 0)) {
                v17 = v16 >> 1;
                ((void (*)(FD_ANYARGS))sub_145822ad0)((void *)a1 + 184, (v16 > 1 ? v17 : 1) + v16, (uint8_t)v17);
                v18 = a1->f0xbc_32;
            } else {
                v18 = v16;
            }
            v19 = (void *)a1->f0xc0_64;
            a1->f0xbc_32 = v18 + 1;
            *(uint32_u *)(v19 + ((uint64_t)(uint32_t)v18 << 3)) = v14;
            *(uint32_u *)(v19 + ((uint64_t)(uint32_t)v18 << 3) + 4) = v15;
        }
    } else {
        *(uint64_u *)&local_68[16] = 0x400000005;
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_68[24] = 4;
        *(uint64_u *)&local_68[32] = 0;
        *(uint32_u *)&local_68[8] = 4;
        v20 = a1->f0xf8_64;
        v21 = (uint64_t)((uint32_t)v13 << 5) * 3;
        do {
            v22 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_98 = a1;
            *(uint64_u *)&local_98[8] = v20;
            *(ptr_u *)local_88 = local_98;
            *(ptr_u *)&local_88[8] = (void *)sub_1423d4c90;
            *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v22, local_9c, local_88, local_68);
            v20 = v20 + 96;
            v21 = v21 - 96;
        } while (v21 != 0);
    }
    return;
}

void sub_1423d4c90(struct s_1423d4c90_0 *a1)
{
    struct s_1423d4c90_32 *v1;
    uint64_t v2, v3, v7, v10, v14, v15, v19, v21;
    void *v4, *v8, *v11, *v13, *v20;
    uint32_t v5, v6, v9, v12, v16, v17, v18;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = (struct s_1423d4c90_32 *)a1->f0x0_64;
    *(uint32_u *)&local_58[4] = 0;
    sub_144fd9dd0(&local_48, sub_14023cb90());
    v2 = sub_144d9c140(4, 0x8000);
    v3 = local_48;
    *(uint64_u *)&local_58[8] = v2;
    *(uint32_u *)local_58 = 8192;
    sub_144fd9d80(v3);
    sub_1423d4e60(v1, a1->f0x8_64, local_58);
    v4 = (void *)v1 + 200;
    sub_140004b40(v4);
    v5 = v1->f0xac_32;
    v6 = *(uint32_u *)&local_58[4];
    if (v6 == 0) {
        v7 = v5;
    } else {
        v8 = *(ptr_u *)&local_58[8];
        v9 = v5 + v6;
        v10 = (uint64_t)v6 << 2;
        if (__builtin_expect(!!(v9 > v1->f0xa8_32), 0)) {
            v11 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
            v12 = v1->f0xac_32;
            if (v12 != 0) {
                v13 = (void *)v1->f0xb0_64;
                if (v12 != 1) {
                    memcpy(v11, v13, (uint64_t)v12 << 2);
                } else {
                    *(uint32_u *)v11 = *(uint32_u *)v13;
                }
            }
            v14 = v1->f0xb0_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v1->f0xb0_64 = (uint64_t)v11;
            v1->f0xa8_32 = v9;
            v15 = v1->f0xac_32;
        } else {
            v11 = (void *)v1->f0xb0_64;
            v15 = v5;
        }
        memcpy(v11 + (v15 << 2), v8, v10);
        v16 = v1->f0xac_32 + v6;
        v1->f0xac_32 = v16;
        v7 = v16;
    }
    v17 = v1->f0xbc_32;
    if (__builtin_expect(!!(v17 == v1->f0xb8_32), 0)) {
        v18 = v17 >> 1;
        ((void (*)(FD_ANYARGS))sub_145822ad0)((void *)v1 + 184, (v17 > 1 ? v18 : 1) + v17, (uint8_t)v18);
        v19 = v1->f0xbc_32;
    } else {
        v19 = v17;
    }
    v20 = (void *)v1->f0xc0_64;
    v1->f0xbc_32 = v19 + 1;
    *(uint64_u *)(v20 + ((uint64_t)(uint32_t)v19 << 3)) = (v7 << 32) | v5;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v4, __noarg);
    *(uint32_u *)&local_58[4] = 0;
    v21 = *(uint64_u *)&local_58[8];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    return;
}

void sub_1423d4e60(struct s_1423d4e60_0 *a1, struct s_1423d4e60_1 *a2, void *a3)
{
    uint16_t v1;
    uint32_t v2;
    uint8_t v3, v5, v6;
    uint128_t v4;
    uint8_t local_c0[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_60[32];
    uint8_t local_40[32];
    uint8_t local_20[32];

    if (a2->f0x5c_8 != 1) {
        return;
    }
    v1 = a2->f0x58_16;
    if ((a1->f0x108_16 & v1) == 0) {
        return;
    }
    *(ptr_u *)local_c0 = a1;
    *(ptr_u *)&local_c0[8] = a3;
    *(ptr_u *)&local_c0[16] = a2;
    v2 = a2->f0x50_32;
    if (v2 == 2) {
        v3 = a2->f0x5a_8;
        *(ptr_u *)local_60 = local_c0;
        *(ptr_u *)&local_60[8] = (void *)sub_1423d4fe0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
        v4 = *(uint128_t *)((void *)a2 + 32);
        local_a8 = *(uint128_t *)((void *)a2 + 48);
        local_98 = v4;
        sub_1423d41d0(a1, &local_98, &local_a8, (void *)a2 + 64, v1, local_60, v3);
    } else if (v2 == 1) {
        v5 = a2->f0x5a_8;
        *(ptr_u *)local_40 = local_c0;
        *(ptr_u *)&local_40[8] = (void *)sub_1423d4fe0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        local_78 = *(uint128_t *)((void *)a2 + 48);
        local_88 = *(uint128_t *)((void *)a2 + 32);
        sub_1423d4650(a1, &local_88, &local_78, v1, local_40, v5);
    } else if (v2 == 0) {
        *(ptr_u *)local_20 = local_c0;
        v6 = a2->f0x5a_8;
        *(ptr_u *)&local_20[8] = (void *)sub_1423d4fe0;
        *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_141099dd0(a1, a2, v1, local_20, v6);
    }
    return;
}

int8_t sub_1423d4fe0(struct s_1423d4fe0_0 *a1, uint64_t a2)
{
    struct s_1423d4fe0_32 *v1;
    int32_t v2, v7, v10, v11;
    uint16_t v3, v4;
    bool v5;
    struct s_1423d4fe0_34 *v6;
    uint64_t v8, v13;
    void *v9, *v12;

    v1 = (struct s_1423d4fe0_32 *)a1->f0x0_64;
    v2 = (uint32_t)a2 & 0x3fffff;
    v3 = *(uint16_u *)(v1->f0x18_64 + ((uint64_t)(v2 != 0x3fffff ? v2 : 0xffffffff) << 1));
    if ((uint8_t)((int8_t)v3 < 0 ? ((uint32_t)v3 >> 8) & 1 : (uint32_t)(((uint32_t)v3 & 0x7c) != 4)) != 1 || (v1->f0x110_16 & (uint16_t)((uint32_t)1 << ((uint8_t)((uint32_t)v3 >> 9) & 0x1f))) == 0) {
        return 1;
    }
    v4 = (uint32_t)v3 & 0x180;
    if (*(uint32_u *)(a1->f0x10_64 + 84) == 1) {
        if (__builtin_expect(!!(v1->f0x8_64 == (uint64_t)&g_14a024230), 0)) {
            v5 = v4 == 384;
            if (((uint8_t)sub_1455ab020((uint32_t)a2) | v5) == 0) {
                a2 = (uint32_t)a2;
                goto L_b5;
            }
            return 1;
        }
    }
    if (v4 == 384) {
        return 1;
    }
L_b5:
    v6 = (struct s_1423d4fe0_34 *)a1->f0x8_64;
    v7 = v6->f0x4_32;
    if (v7 != v6->f0x0_32) {
        v8 = v7;
        v9 = (void *)v6->f0x8_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = v6->f0x4_32;
        if (v11 != 0) {
            v12 = (void *)v6->f0x8_64;
            if (v11 != 1) {
                memcpy(v9, v12, (uint64_t)v11 << 2);
            } else {
                *(uint32_u *)v9 = *(uint32_u *)v12;
            }
        }
        v13 = v6->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v6->f0x8_64 = (uint64_t)v9;
        v6->f0x0_32 = v10;
        v8 = v6->f0x4_32;
        a2 = (uint32_t)a2;
    }
    v6->f0x4_32 = v8 + 1;
    *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = a2;
    return 1;
}

int32_t sub_1423d5140(void *a1, uint32_t a2)
{
    *(uint32_u *)(*(uint64_u *)a1 + 344) = a2;
    return 0;
}

void sub_1423d5150(struct s_1423d5150_0 *a1, void *a2)
{
    uint16_t v1;
    uint128_t v2, v3, v4;
    uint64_t v5, v6;
    uint32_t local_184;
    uint8_t local_180[24];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[16];
    uint8_t local_118[256];

    v1 = a1->f0x10a_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x114_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle32x4(v3, *(uint128_u *)a2, 4, 5, 6, 3);
    local_184 = 0;
    *(ptr_u *)&local_128[8] = local_118;
    *(uint64_u *)local_128 = 64;
    *(ptr_u *)local_180 = a1;
    *(ptr_u *)&local_180[8] = local_128;
    *(ptr_u *)&local_180[16] = &local_184;
    *(ptr_u *)local_148 = local_180;
    *(ptr_u *)&local_148[8] = (void *)sub_1423d5270;
    *(ptr_u *)&local_148[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_148[24] = (void *)sub_140004380;
    *(uint128_t *)local_168 = v_fsub32x4(v4, v3);
    *(uint128_t *)&local_168[16] = v_fadd32x4(v3, v4);
    v5 = sub_145254e50(a1, local_168, v1, 1, local_148);
    if (a1->f0x160_64 == 0) {
        if (local_184 != *(uint32_u *)&local_128[4]) {
            a1->f0x160_64 = sub_1422269b0(2);
        }
    } else if ((uint8_t)v5 != 0) {
        sub_1459a31d0((void *)a1 + 352);
    }
    *(uint32_u *)&local_128[4] = 0;
    v6 = *(uint64_u *)&local_128[8];
    if (__builtin_expect(!!((uint64_t)local_118 != v6 && v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    return;
}

int8_t sub_1423d5270(struct s_1423d5270_0 *a1, uint32_t a2)
{
    struct s_1423d5270_32 *v1;
    struct s_1423d5270_33 *v2;
    uint32_t v3, v6, v7, v9;
    uint64_t v4;
    void *v5, *v8, *v10;
    uint32_t local_34;

    v1 = (struct s_1423d5270_32 *)a1->f0x0_64;
    v2 = (struct s_1423d5270_33 *)a1->f0x8_64;
    sub_144d9edb0(*(uint32_u *)(v1->f0x8_64 + 8), &local_34, a2);
    v3 = v2->f0x4_32;
    if (v3 != v2->f0x0_32) {
        v4 = v3;
        v5 = (void *)v2->f0x8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        if (v6 < 65) {
            v7 = v3;
            v5 = (void *)v2 + 16;
        } else {
            v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
            v7 = v2->f0x4_32;
        }
        if (v7 != 0) {
            memcpy(v5, v2->f0x8_64, (uint64_t)v7 << 2);
        }
        v8 = (void *)v2->f0x8_64;
        if (((v8 == NULL) | ((uint64_t)v2 + 16 == (uint64_t)v8)) == 0) {
            sub_144d9c130(v8);
        }
        v2->f0x8_64 = (uint64_t)v5;
        v2->f0x0_32 = v6;
        v4 = v2->f0x4_32;
    }
    v2->f0x4_32 = v4 + 1;
    v9 = a2 & 0x3fffff;
    *(uint32_u *)(v5 + ((uint64_t)(uint32_t)v4 << 2)) = local_34;
    if ((~(uint32_t)*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(v9 != 0x3fffff ? v9 : 0xffffffff) << 1)) & 0x180) == 0) {
        v10 = (void *)a1->f0x10_64;
        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    }
    return 1;
}

void sub_1423d5370(struct s_1423d5370_0 *a1)
{
    void *v1, *v3, *v8, *v9, *v13, *v15, *v16, *v20;
    uint32_t v2, v7, v12, v14, v19;
    uint64_t v4, v5, v6, v10, v11, v17, v18;

    a1->f0x9c_32 = 0;
    v1 = (void *)a1 + 136;
    v2 = a1->f0x8c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x90_64;
        v4 = (uint64_t)v2 << 2;
        if (a1->f0x98_32 < v2) {
            v5 = a1->f0xa0_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0xa0_64 = 0;
            a1->f0x98_32 = 0;
            v6 = sub_144d9c140(4, v4);
            a1->f0xa0_64 = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            a1->f0x98_32 = v2;
        }
        memcpy(a1->f0xa0_64, v3, v4);
        a1->f0x9c_32 = v2;
    }
    sub_1454ce2e0(v1, (void *)a1 + 168, (void *)a1 + 184);
    v7 = a1->f0x9c_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0xa0_64;
        v9 = (void *)a1->f0x18_64;
        v10 = (uint64_t)v7 << 2;
        v11 = 0;
        do {
            v12 = *(uint32_u *)(v8 + v11) & 0x3fffff;
            v11 = v11 + 4;
            v13 = v9 + ((uint64_t)(v12 == 0x3fffff ? 0xffffffff : v12) << 1);
            *(uint16_u *)v13 = *(uint16_u *)v13 & 0xfffe;
        } while (v10 != v11);
    }
    v14 = a1->f0x8c_32;
    if (v14 != 0) {
        v15 = (void *)a1->f0x90_64;
        v16 = (void *)a1->f0x18_64;
        v17 = (uint64_t)v14 << 2;
        v18 = 0;
        do {
            v19 = *(uint32_u *)(v15 + v18) & 0x3fffff;
            v18 = v18 + 4;
            v20 = v16 + ((uint64_t)(v19 == 0x3fffff ? 0xffffffff : v19) << 1);
            *(uint16_u *)v20 = *(uint16_u *)v20 | 1;
        } while (v17 != v18);
    }
    a1->f0x154_8 = 0;
    return;
}

int32_t sub_1423d54e0(struct s_1423d54e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8, v11, v12;
    bool v2;
    uint64_t v3, v7, v9, v14, v15;
    void *v5, *v6, *v10, *v13;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff;
    v3 = a1->f0x18_64 + ((uint64_t)(v2 ? v1 : 0xffffffff) << 1);
    *(uint16_u *)v3 = *(uint16_u *)v3 | 0x180;
    v4 = a1->f0xec_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0xf0_64;
        v6 = v5;
        v7 = (uint64_t)v4 << 2;
        while ((v8 = *(uint32_u *)v6 & 0x3fffff, (uint8_t)(v8 == 0x3fffff ? (uint32_t)(v1 == 0x3fffff) : (uint32_t)((v1 == v8) & v2)) == 0)) {
            if (v7 == 4) goto L_b6;
            v6 = v6 + 4;
            v7 = v7 - 4;
        }
        if ((uint32_t)(~((uint64_t)v6 - (uint64_t)v5) >> 2) != 0) {
            return (uint64_t)v4;
        }
    }
L_b6:
    if (v4 != a1->f0xe8_32) {
        v9 = v4;
        v10 = (void *)a1->f0xf0_64;
    } else {
        v11 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
        v12 = a1->f0xec_32;
        if (v12 != 0) {
            v13 = (void *)a1->f0xf0_64;
            if (v12 != 1) {
                memcpy(v10, v13, (uint64_t)v12 << 2);
            } else {
                *(uint32_u *)v10 = *(uint32_u *)v13;
            }
        }
        v14 = a1->f0xf0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0xf0_64 = (uint64_t)v10;
        a1->f0xe8_32 = v11;
        v9 = a1->f0xec_32;
    }
    a1->f0xec_32 = v9 + 1;
    v15 = (uint32_t)v9;
    *(uint32_u *)(v10 + (v15 << 2)) = a2;
    return v15;
}

void sub_1423d5620(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v6, v7;
    void *v2;
    uint32_t v3, v4, v8, v10, v12;
    bool v5, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_50;
    uint8_t local_48[24];

    *(uint64_u *)&local_48[16] = 0;
    v1 = (uint64_t)a3 << 2;
    *(uint128_t *)local_48 = 0;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(4, v1);
        *(ptr_u *)&local_48[8] = v2;
        *(uint32_u *)local_48 = a3;
    }
    memcpy(v2, a2, v1);
    *(uint32_u *)&local_48[4] = a3;
    v3 = *(uint32_u *)&g_148fe3dd8;
    for (;;) {
        if (__builtin_expect(!!((v3 & 0x10000ff) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)&g_148fe3dd8, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            sub_14258e410(a1, 0, &g_148fe3da0);
            sub_1455ab040(*(uint32_u *)a1, local_48);
            sub_140465670(&g_148fe3dd8);
            *(uint32_u *)&local_48[4] = 0;
            v6 = *(uint64_u *)&local_48[8];
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            return;
        }
        v7 = v3;
        v8 = atomic_cas32((uint64_t)&g_148fe3dd8, v3, v3 + 0x10000);
        v9 = v3 == v8;
        if (v3 != v8) {
            v3 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_148fe3de8 >> 7) & 0xffffff;
        v11 = *(uint64_u *)&g_148fe3de8;
        v12 = v10;
        while (v12 != 0) {
            if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                pause();
                v11 = *(uint64_u *)&g_148fe3de8;
            } else {
                v13 = atomic_cas64((uint64_t)&g_148fe3de8, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                v14 = v11 == v13;
                v15 = v14 ? v11 : v13;
                if (v11 == v15) goto L_b19;
                v11 = v15;
            }
            v12 = v12 - 1;
        }
        v16 = *(uint64_u *)&g_148fe3de8;
        do {
            local_50 = v16;
            for (; v16 <= 4294967295; v16 = local_50) {
                if ((uint8_t)sub_140006180(&g_148fe3de8, 1, &local_50) != 0) goto L_b19;
            }
            v17 = atomic_cas64((uint64_t)&g_148fe3de8, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_50 != (uint64_t)v16);
    L_b19:
        v3 = v7;
    }
}

void sub_1423d57d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4;
    bool v3;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint8_t local_230[8];
    uint8_t local_228[512];

    sub_144d9edb0(*(uint32_u *)&g_14a92e7d8, &local_234, a1);
    if ((uint8_t)sub_1450e6310(local_234) != 0) {
        return;
    }
    sub_14062b950(local_230, a1);
    v1 = *(uint32_u *)local_230 & 0x3fffff;
    v2 = a2 & 0x3fffff;
    v3 = v2 == 0x3fffff;
    if ((uint8_t)(v1 != 0x3fffff ? (uint32_t)((v2 == v1) & (v2 != 0x3fffff)) : (uint32_t)v3) != 0) {
        return;
    }
    sub_144d9edb0(*(uint32_u *)&g_14a92e7d8, &local_238, a1);
    if ((uint8_t)sub_144e51f40(local_238) == 0) {
        *(uint64_u *)local_230 = 128;
        if (v3) {
            v4 = 0;
        } else {
            sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_228, a2);
            *(uint32_u *)&local_230[4] = 1;
            v4 = 1;
        }
        sub_144d9edb0(*(uint32_u *)&g_14a92e7d8, &local_23c, a1);
        sub_14524b160(local_23c, local_228, v4);
    }
    return;
}

uint64_t sub_1423d58e0(void)
{
    return sub_1423d58f0();
}

uint64_t sub_1423d58f0(void)
{
    struct s_1423d58f0_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint64_t v3;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    local_48 = (uint64_t)&g_14a92e7d0;
    sub_145350ed0(&local_48, local_58);
    v1 = *(ptr_u *)local_58;
    v2 = *(uint32_u *)&local_58[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return (uint64_t)v1;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_64);
        v4 = local_64;
        if (*(uint64_u *)sub_14003b530(&g_14a92e7d0, v4) == 0) goto continue_b6;
        if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14a92e7d8, v4) != 0) goto continue_b6;
        sub_144d9edb0(*(uint32_u *)&g_14a92e7d8, &local_60, v4);
        v5 = local_60 & 0xfffffff;
        sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, &local_5c);
        if (((uint8_t)sub_14503f550(&local_5c) & 0xf1) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e7d8, &local_5c, v4);
            sub_144f665e0(local_5c);
        }
    continue_b6:
        sub_144eaa760(local_58);
        v1 = *(ptr_u *)local_58;
        v6 = *(uint32_u *)&local_58[8];
        v3 = v6;
    } while (((v6 != -1) | (v1 != NULL)) != 0);
    return (uint64_t)v1;
}

void sub_1423d5a30(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 4), 1)) {
        sub_1423d58e0(); return;
    }
    if (a1 == 1) {
        sub_1423d58f0(); return;
    }
    return;
}

void sub_1423d5a50(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4;
    bool v3;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint8_t local_230[8];
    uint8_t local_228[512];

    sub_144d9edb0(*(uint32_u *)&g_14a92e708, &local_234, a1);
    if ((uint8_t)sub_1450e6310(local_234) != 0) {
        return;
    }
    sub_1423cfcd0(local_230, a1);
    v1 = *(uint32_u *)local_230 & 0x3fffff;
    v2 = a2 & 0x3fffff;
    v3 = v2 == 0x3fffff;
    if ((uint8_t)(v1 != 0x3fffff ? (uint32_t)((v2 == v1) & (v2 != 0x3fffff)) : (uint32_t)v3) != 0) {
        return;
    }
    sub_144d9edb0(*(uint32_u *)&g_14a92e708, &local_238, a1);
    if ((uint8_t)sub_144e51f40(local_238) == 0) {
        *(uint64_u *)local_230 = 128;
        if (v3) {
            v4 = 0;
        } else {
            sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_228, a2);
            *(uint32_u *)&local_230[4] = 1;
            v4 = 1;
        }
        sub_144d9edb0(*(uint32_u *)&g_14a92e708, &local_23c, a1);
        sub_14524b160(local_23c, local_228, v4);
    }
    return;
}

uint64_t sub_1423d5b60(void)
{
    return sub_1423d5b70();
}

uint64_t sub_1423d5b70(void)
{
    struct s_1423d5b70_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint64_t v3;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    local_48 = (uint64_t)&g_14a92e700;
    sub_145350ed0(&local_48, local_58);
    v1 = *(ptr_u *)local_58;
    v2 = *(uint32_u *)&local_58[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return (uint64_t)v1;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_64);
        v4 = local_64;
        if (*(uint64_u *)sub_14003b530(&g_14a92e700, v4) == 0) goto continue_b6;
        if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14a92e708, v4) != 0) goto continue_b6;
        sub_144d9edb0(*(uint32_u *)&g_14a92e708, &local_60, v4);
        v5 = local_60 & 0xfffffff;
        sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, &local_5c);
        if (((uint8_t)sub_14503f550(&local_5c) & 0xf1) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e708, &local_5c, v4);
            sub_144f665e0(local_5c);
        }
    continue_b6:
        sub_144eaa760(local_58);
        v1 = *(ptr_u *)local_58;
        v6 = *(uint32_u *)&local_58[8];
        v3 = v6;
    } while (((v6 != -1) | (v1 != NULL)) != 0);
    return (uint64_t)v1;
}

void sub_1423d5cb0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 4), 1)) {
        sub_1423d5b60(); return;
    }
    if (a1 == 1) {
        sub_1423d5b70(); return;
    }
    return;
}

void sub_1423d5cd0(void *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v6, v7, v9, v12, v14, v16;
    bool v3, v13, v18, v22;
    struct s_1423d5cd0_32 *v5;
    uint64_t v8, v10, v11;
    uint64_t v15, v17, v19, v20, v21;
    uint64_t local_48;

    *(uint32_u *)a1 = 0x3fffff;
    v1 = *(uint32_u *)&g_14764a958;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14764a958, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint64_u *)&g_14764a990 == 0) {
                v4 = *(uint32_u *)a1 & 0x3fffff;
            } else {
                v5 = (struct s_1423d5cd0_32 *)sub_1401377e0(&g_14764a970, 24);
                v6 = ((uint64_t)v5 - *(uint64_u *)&g_14764a980) / *(uint64_u *)&g_14764a998;
                v7 = v6 & 0x3fffff;
                v8 = *(uint64_u *)&g_14764a9b0 + ((uint64_t)(v6 >> 5) << 2);
                *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
                *(uint32_u *)a1 = ((*(uint32_u *)&g_14764a92c & 0x3f) << 22) | v7;
                if (v5 != NULL) {
                    v5->f0x0_64 = 0;
                }
                v5->f0x8_64 = a2;
                v5->f0x10_8 = a3;
                v9 = v7 != 0x3fffff ? v7 : 0xffffffff;
                v10 = *(uint64_u *)&g_14764a9c0 + ((uint64_t)(v9 >> 5) << 2);
                *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                v4 = v7;
            }
            sub_140465670(&g_14764a958);
            if (v4 != 0x3fffff) {
                return;
            }
            __trap("bp");
        }
        v11 = v1;
        v12 = atomic_cas32((uint64_t)&g_14764a958, v1, v1 + 0x10000);
        v13 = v1 == v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)*(uint64_u *)&g_14764a968 >> 7) & 0xffffff;
        if (v14 != 0) {
            v15 = *(uint64_u *)&g_14764a968;
            v16 = v14;
            for (;;) {
                if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                    pause();
                    v15 = *(uint64_u *)&g_14764a968;
                } else {
                    v17 = atomic_cas64((uint64_t)&g_14764a968, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v18 = v15 == v17;
                    v19 = v18 ? v15 : v17;
                    if (v15 == v19) goto L_b17;
                    v15 = v19;
                }
                if (v16 == 1) break;
                v16 = v16 - 1;
            }
        }
        v20 = *(uint64_u *)&g_14764a968;
        do {
            local_48 = v20;
            for (; v20 <= 4294967295; v20 = local_48) {
                if ((uint8_t)sub_140006180(&g_14764a968, 1, &local_48) != 0) goto L_b17;
            }
            v21 = atomic_cas64((uint64_t)&g_14764a968, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
        } while (local_48 != (uint64_t)v20);
    L_b17:
        v1 = v11;
    }
}

int32_t sub_1423d5eb0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff || *(uint32_u *)&g_14abbdf5c <= v1) {
        v2 = 0;
    } else {
        v2 = (*(uint64_u *)&g_14abbdf50 != 0) & (((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14abbdf78 + (v1 >> 3)) >> (a1 & 7)) & 1);
    }
    return v2;
}

void sub_1423d5ef0(void *a1, uint32_t a2)
{
    struct s_1423d5ef0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1423d5ef0_32 *)sub_144fb5500(&g_14abbdf18, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1423d5f20(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4;
    bool v3;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint8_t local_230[8];
    uint8_t local_228[512];

    sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_234, a1);
    if ((uint8_t)sub_1450e6310(local_234) != 0) {
        return;
    }
    sub_14062b8c0(local_230, a1);
    v1 = *(uint32_u *)local_230 & 0x3fffff;
    v2 = a2 & 0x3fffff;
    v3 = v2 == 0x3fffff;
    if ((uint8_t)(v1 != 0x3fffff ? (uint32_t)((v2 == v1) & (v2 != 0x3fffff)) : (uint32_t)v3) != 0) {
        return;
    }
    sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_238, a1);
    if ((uint8_t)sub_144e51f40(local_238) == 0) {
        *(uint64_u *)local_230 = 128;
        if (v3) {
            v4 = 0;
        } else {
            sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_228, a2);
            *(uint32_u *)&local_230[4] = 1;
            v4 = 1;
        }
        sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_23c, a1);
        sub_14524b160(local_23c, local_228, v4);
    }
    return;
}

uint64_t sub_1423d6030(void)
{
    return sub_1423d6040();
}

uint64_t sub_1423d6040(void)
{
    struct s_1423d6040_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint64_t v3;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    local_48 = (uint64_t)&g_14a92e8a0;
    sub_145350ed0(&local_48, local_58);
    v1 = *(ptr_u *)local_58;
    v2 = *(uint32_u *)&local_58[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return (uint64_t)v1;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_64);
        v4 = local_64;
        if (*(uint64_u *)sub_14003b530(&g_14a92e8a0, v4) == 0) goto continue_b6;
        if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14a92e8a8, v4) != 0) goto continue_b6;
        sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_60, v4);
        v5 = local_60 & 0xfffffff;
        sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, &local_5c);
        if (((uint8_t)sub_14503f550(&local_5c) & 0xf1) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_5c, v4);
            sub_144f665e0(local_5c);
        }
    continue_b6:
        sub_144eaa760(local_58);
        v1 = *(ptr_u *)local_58;
        v6 = *(uint32_u *)&local_58[8];
        v3 = v6;
    } while (((v6 != -1) | (v1 != NULL)) != 0);
    return (uint64_t)v1;
}

void sub_1423d6180(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 4), 1)) {
        sub_1423d6030(); return;
    }
    if (a1 == 1) {
        sub_1423d6040(); return;
    }
    return;
}

void sub_1423d61a0(uint32_t a1)
{
    uint32_t v1, v4, v8, v12, v16;
    void *v2, *v5, *v6, *v9, *v11, *v13, *v15, *v17;
    uint64_t v3, v7, v10, v14, v18;

    if (!(a1 == 8)) {
        if (a1 != 1) {
            return;
        }
        sub_1423cc070();
        v11 = *(ptr_u *)&g_149df7940;
        v12 = *(uint32_u *)&g_149df793c;
        if (v12 != 0) {
            v13 = v11 + 4;
            v14 = (uint64_t)v12 << 3;
            do {
                sub_144fefc30(v13);
                v13 = v13 + 8;
                v14 = v14 - 8;
            } while (v14 != 0);
            v11 = *(ptr_u *)&g_149df7940;
        }
        *(uint32_u *)&g_149df793c = 0;
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        *(uint64_u *)&g_149df7940 = 0;
        *(uint32_u *)&g_149df7938 = 0;
        v15 = *(ptr_u *)&g_149df79d8;
        v16 = *(uint32_u *)&g_149df79d4;
        if (v16 != 0) {
            v17 = v15 + 8;
            v18 = (uint64_t)v16 << 4;
            do {
                sub_144fefc30(v17 + 4);
                sub_144fefc30(v17);
                v17 = v17 + 16;
                v18 = v18 - 16;
            } while (v18 != 0);
            v15 = *(ptr_u *)&g_149df79d8;
        }
        *(uint32_u *)&g_149df79d4 = 0;
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
        *(uint64_u *)&g_149df79d8 = 0;
        v5 = (void *)&g_149df79d0;
    } else {
        sub_14076a160();
        *(uint32_u *)&g_149df796c = 0;
        v1 = *(uint32_u *)&g_149df79d4;
        if (v1 != 0) {
            v2 = (void *)(*(uint64_u *)&g_149df79d8 + 8);
            v3 = (uint64_t)v1 << 4;
            do {
                sub_144fefc30(v2 + 4);
                sub_144fefc30(v2);
                v2 = v2 + 16;
                v3 = v3 - 16;
            } while (v3 != 0);
        }
        *(uint32_u *)&g_149df79d4 = 0;
        *(uint32_u *)&g_149df797c = 0;
        *(uint32_u *)&g_149df798c = 0;
        *(uint8_t *)&g_149df7910 = 0;
        v4 = *(uint32_u *)&g_149df793c;
        if (v4 == 0) {
            v5 = (void *)&g_149df793c;
            *(uint32_u *)v5 = 0;
            return;
        }
        v6 = (void *)(*(uint64_u *)&g_149df7940 + 4);
        v7 = (uint64_t)v4 << 3;
        do {
            sub_144fefc30(v6);
            v6 = v6 + 8;
            v7 = v7 - 8;
        } while (v7 != 0);
        v8 = *(uint32_u *)&g_149df793c;
        if (v8 == 0) {
            v5 = (void *)&g_149df793c;
        } else {
            v9 = (void *)(*(uint64_u *)&g_149df7940 + 4);
            v10 = (uint64_t)v8 << 3;
            do {
                sub_144fefc30(v9);
                v9 = v9 + 8;
                v10 = v10 - 8;
            } while (v10 != 0);
            v5 = (void *)&g_149df793c;
        }
    }
    *(uint32_u *)v5 = 0;
    return;
}

void sub_1423d6360(void)
{
    uint32_t v1, v6, v8, v12, v17, v20, v23, v24, v26, v31, v32, v36, v37, v40, v41, v42, v50, v53, v54,
        v58, v60, v68;
    void *v2, *v5, *v7, *v13, *v22, *v27, *v28, *v35, *v38, *v43, *v45, *v48, *v52, *v64, *v65, *v67,
        *v69;
    uint64_t v3, v9, v10, v11, v14, v15, v16, v18, v21, v25, v29, v30, v34, v39, v44, v47, v51, v55, v56,
        v57, v59, v62, v63, v66, v70, v71;
    struct s_1423d6360_32 *v4;
    struct s_141701040_0 *v19;
    struct s_1413d46b0_0 *v33;
    bool v46;
    struct s_1423d6360_33 *v49;
    struct s_1423d6360_34 *v61;
    uint8_t local_78[8];
    uint8_t local_6c[20];
    uint8_t local_58[17];

    if (*(uint8_t *)&g_149df7910 != 1) {
        return;
    }
    sub_140004b40(&g_149df7948);
    v1 = *(uint32_u *)&g_149df798c;
    if (v1 == 0) {
        *(uint64_u *)&local_6c[4] = 0;
    } else {
        v2 = *(ptr_u *)&g_149df7990;
        v3 = (uint64_t)v1 << 4;
        v4 = (struct s_1423d6360_32 *)sub_144d9c140(8, v3);
        if (v4 == NULL) {
            __trap("bp");
        }
        memcpy(v4, v2, v3);
        *(uint32_u *)&g_149df798c = 0;
        v5 = (void *)v4 + v3;
        *(ptr_u *)&local_6c[4] = v4;
        do {
            sub_1413d6380(local_58, v4);
            v6 = *(uint32_u *)&local_58[12];
            v7 = *(ptr_u *)local_58;
            v8 = v6 & 0xf;
            v9 = v6 >> 4;
            if (*(uint8_t *)&local_58[16] == 1) {
                v10 = (v8 << 5) + (v9 * 528 + (uint64_t)v7);
                *(uint64_u *)(v10 + 16) = v4->f0x0_64;
                sub_1413d6280(v10 + 24);
            }
            v11 = (v8 << 5) + ((uint64_t)v7 + v9 * 528);
            v12 = *(uint32_u *)(v11 + 28);
            if (v12 == 0) goto continue_b21;
            v13 = *(ptr_u *)(v11 + 32);
            v14 = (uint64_t)v12 << 2;
            v15 = 0;
            for (;;) {
                if (*(uint8_t *)sub_144e23f40(*(uint32_u *)(v13 + v15)) == 0) break;
                v15 = v15 + 4;
                if (v14 == v15) {
                    v16 = 0;
                    do {
                        v17 = *(uint32_u *)(v13 + v16);
                        v18 = v4->f0x8_8;
                        v19 = (struct s_141701040_0 *)sub_144e23f40(v17);
                        sub_141701040(v19, (v18 << 32) | v17);
                        v16 = v16 + 4;
                    } while (v14 != v16);
                    goto continue_b21;
                }
            }
            v20 = *(uint32_u *)&g_149df798c;
            if (v20 != *(uint32_u *)&g_149df7988) {
                v21 = v20;
                v22 = *(ptr_u *)&g_149df7990;
            } else {
                v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                v22 = (void *)sub_144d9c140(8, (uint64_t)v23 << 4);
                v24 = *(uint32_u *)&g_149df798c;
                if (v24 != 0) {
                    memcpy(v22, *(uint64_u *)&g_149df7990, (uint64_t)v24 << 4);
                }
                v25 = *(uint64_u *)&g_149df7990;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(ptr_u *)&g_149df7990 = v22;
                *(uint32_u *)&g_149df7988 = v23;
                v21 = *(uint32_u *)&g_149df798c;
            }
            *(uint32_u *)&g_149df798c = v21 + 1;
            *(uint128_u *)(v22 + ((uint64_t)(uint32_t)v21 << 4)) = *(uint128_u *)v4;
        continue_b21:
            v4 = (void *)v4 + 16;
        } while (v4 != v5);
    }
    v26 = *(uint32_u *)&g_149df796c;
    if (v26 == 0) {
        v27 = NULL;
    } else {
        v28 = *(ptr_u *)&g_149df7970;
        v29 = (uint64_t)v26 << 2;
        *(uint32_u *)local_78 = 0;
        *(ptr_u *)&local_6c[12] = v28;
        v30 = 0;
        v31 = 0;
        v27 = NULL;
        do {
            v32 = *(uint32_u *)(v28 + v30);
            v33 = (struct s_1413d46b0_0 *)sub_144e23f40(v32);
            sub_1413d46b0(v33, local_58, v32);
            if (*(uint8_t *)local_58 != 0) goto continue_b36;
            if (*(uint32_u *)local_78 != v31) {
                v34 = v31;
                v35 = v27;
            } else {
                v34 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                v35 = (void *)sub_144d9c140(4, v34 << 2);
                if (v31 != 0) {
                    memcpy(v35, v27, (uint64_t)v31 << 2);
                }
                if (v27 != NULL) {
                    sub_144d9c130(v27);
                }
                v28 = *(ptr_u *)&local_6c[12];
            }
            v36 = *(uint32_u *)local_78;
            *(uint32_u *)local_78 = v36 + 1;
            *(uint32_u *)(v35 + ((uint64_t)v36 << 2)) = v32;
            v31 = v34;
            v27 = v35;
        continue_b36:
            v30 = v30 + 4;
        } while (v29 != v30);
        v37 = *(uint32_u *)local_78;
        *(uint32_u *)&g_149df796c = 0;
        if (v37 != 0) {
            v38 = *(ptr_u *)&g_149df7970;
            v39 = (uint64_t)v37 << 2;
            if (__builtin_expect(!!(*(uint32_u *)&g_149df7968 < v37), 0)) {
                if (v38 != NULL) {
                    sub_144d9c130(v38);
                }
                *(uint64_u *)&g_149df7970 = 0;
                *(uint32_u *)&g_149df7968 = 0;
                v38 = (void *)sub_144d9c140(4, v39);
                *(ptr_u *)&g_149df7970 = v38;
                if (__builtin_expect(!!(v38 == NULL), 1)) {
                    __trap("bp");
                }
                v40 = *(uint32_u *)local_78;
                *(uint32_u *)&g_149df7968 = v40;
                v41 = v40;
            } else {
                v41 = v37;
            }
            memcpy(v38, v27, v39);
            *(uint32_u *)&g_149df796c = v41;
        }
    }
    v42 = *(uint32_u *)&g_149df797c;
    *(ptr_u *)local_78 = v27;
    if (v42 != 0) {
        v43 = *(ptr_u *)&g_149df7980;
        v44 = (uint64_t)v42 << 3;
        v45 = (void *)sub_144d9c140(4, v44);
        v46 = v45 == NULL;
        if (v46) {
            __trap("bp");
        }
        memcpy(v45, v43, v44);
        *(uint32_u *)&g_149df797c = 0;
        v47 = 0;
        do {
            v48 = v45 + v47;
            v49 = (struct s_1423d6360_33 *)sub_144e23f40(*(uint32_u *)v48);
            if (v49->f0x0_8 == 0) {
                v50 = *(uint32_u *)&g_149df797c;
                if (v50 != *(uint32_u *)&g_149df7978) {
                    v51 = v50;
                    v52 = *(ptr_u *)&g_149df7980;
                } else {
                    v53 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                    v52 = (void *)sub_144d9c140(4, (uint64_t)v53 << 3);
                    v54 = *(uint32_u *)&g_149df797c;
                    if (v54 != 0) {
                        memcpy(v52, *(uint64_u *)&g_149df7980, (uint64_t)v54 << 3);
                    }
                    v55 = *(uint64_u *)&g_149df7980;
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                    *(ptr_u *)&g_149df7980 = v52;
                    *(uint32_u *)&g_149df7978 = v53;
                    v51 = *(uint32_u *)&g_149df797c;
                }
                *(uint32_u *)&g_149df797c = v51 + 1;
                *(uint64_u *)(v52 + ((uint64_t)(uint32_t)v51 << 3)) = *(uint64_u *)v48;
            } else {
                sub_1417010c0(v49, *(uint64_u *)v48);
            }
            v47 = v47 + 8;
        } while (v44 != v47);
        if (!v46) {
            sub_144d9c130(v45);
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149df79d4 != 0), 1)) {
        v56 = 0;
        do {
            v57 = v56 << 4;
            sub_144f16940(*(uint64_u *)&g_149df79d8 + v57 + 8, local_58);
            if ((~*(uint32_u *)local_58 & 0xfffffff) != 0) {
                if ((uint8_t)sub_144e7ac10(*(uint64_u *)&g_149df79d8 + v57 + 8) != 0) {
                    sub_144fefc30(*(uint64_u *)&g_149df79d8 + v57 + 12);
                }
            }
            v58 = *(uint32_u *)(*(uint64_u *)&g_149df79d8 + v57);
            v59 = sub_144da24a0(&g_14a024230, v58);
            if (v59 == 0) goto continue_b71;
            sub_144d9edb0(*(uint32_u *)&g_14a024238, local_6c, v58);
            v60 = *(uint32_u *)local_6c & 0xfffffff;
            sub_144da2320(((uint64_t)(v60 == 0xfffffff ? 0xffffffff : v60) << 2) + *(uint64_u *)&g_14abcc598, local_58);
            if ((uint8_t)sub_144da2360(local_58) != 0) {
                v61 = *(ptr_u *)v59;
                if (v61 != NULL && v61->f0x18_64 != 0) goto continue_b71;
            }
            v62 = sub_144e23f40(*(uint32_u *)(*(uint64_u *)&g_149df79d8 + v57 + 4)) + 5;
            *(uint8_t *)v62 = *(uint8_t *)v62 & 0x7f;
            v63 = *(uint32_u *)&g_149df79d4;
            v64 = *(ptr_u *)&g_149df79d8;
            v65 = v64 + v57;
            v66 = (v63 << 4) + (uint64_t)v64;
            if (__builtin_expect(!!((uint64_t)v65 + 16 != v66), 0)) {
                for (;;) {
                    v67 = v65 + 16;
                    *(uint64_u *)v65 = *(uint64_u *)v67;
                    sub_144fefc00(v65 + 8, v65 + 24);
                    sub_144fefc00(v65 + 12, v65 + 28);
                    if ((uint64_t)v65 + 32 != v66) {
                        v65 = v67;
                    } else {
                        break;
                    }
                }
                v63 = *(uint32_u *)&g_149df79d4;
                v64 = *(ptr_u *)&g_149df79d8;
            }
            v68 = (uint32_t)v63 - 1;
            *(uint32_u *)&g_149df79d4 = v68;
            v69 = v64 + ((uint64_t)v68 << 4);
            sub_144fefc30(v69 + 12);
            sub_144fefc30(v69 + 8);
        continue_b71:
            v56 = v56 + 1;
        } while (v56 < *(uint32_u *)&g_149df79d4);
    }
    v70 = *(uint64_u *)local_78;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    v71 = *(uint64_u *)&local_6c[4];
    if (v71 != 0) {
        sub_144d9c130(v71);
    }
    sub_144d9dab0(&g_149df7948); return;
}

void sub_1423d69c0(struct s_1423d69c0_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x5_8 & 0xf0;
    a1->f0x4_8 = (a1->f0x4_8 & 0xf) | ((uint8_t)a2 << 4);
    a1->f0x5_8 = ((uint8_t)a2 & 0xf) | v1;
    if (__builtin_expect(!!(a1->f0x2_16 == 0), 1)) {
        return;
    }
    if ((uint8_t)a2 == 3) {
        v2 = 2;
    } else {
        if ((uint8_t)a2 != 0) {
            return;
        }
        v2 = 1;
    }
    a1->f0x5_8 = v1 | v2;
    return;
}

void sub_1423d6a10(uint64_t a1)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_1413d56f0(a1, local_38);
    v1 = *(ptr_u *)&local_38[8];
    v2 = *(uint32_u *)&local_38[4];
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v3 = (uint64_t)v2 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v1 + v4);
        if ((uint8_t)sub_1413d6080(v5) != 0) {
            sub_1423d6b30(v5);
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_1423d6a90(uint64_t a1)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_1413d56f0(a1, local_38);
    v1 = *(ptr_u *)&local_38[8];
    v2 = *(uint32_u *)&local_38[4];
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v3 = (uint64_t)v2 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v1 + v4);
        if ((uint8_t)sub_1413d6080(v5) != 0) goto continue_b5;
        if (*(uint64_u *)sub_14003b530(&g_14aad3da0, v5) != 0) {
            sub_14100dac0(&g_14aad3da0, v5, __noarg, __noarg);
        }
    continue_b5:
        v4 = v4 + 4;
    } while (v3 != v4);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_1423d6b30(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28,
        v34;
    void *v2, *v13, *v16, *v27, *v29, *v33;
    bool v4;
    uint128_t v10, v14;
    uint64_t v26, v30, v31, v32;

    if (*(uint64_u *)sub_14003b530(&g_14aad3da0, a1) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14aad3fd0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = *(ptr_u *)&g_14aad3fd8;
    } else {
        v3 = a1 & 0x3fffff;
        v2 = *(ptr_u *)&g_14aad3fd8;
        v4 = v3 != 0x3fffff;
        v5 = v4 ? v3 : 0xffffffff;
        v9 = v1 - 1;
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = v2 + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    v19 = *(uint32_u *)(v16 + (uint64_t)v18 * 24) & 0x3fffff;
                    if ((uint8_t)(v19 != 0x3fffff ? (uint32_t)((v3 == v19) & v4) : (uint32_t)(v3 == 0x3fffff)) == 0) goto continue_1423d6c2b;
                    v20 = v18 | (v12 << 4);
                    if (v20 == -1) goto break_b17;
                    v21 = v1 << 4;
                    if (v20 == v21) {
                        v22 = v20;
                        v23 = v20;
                        goto L_b19;
                    }
                    v22 = v20;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) {
                            v23 = v21;
                            goto L_b19;
                        }
                        v24 = v22 + 1;
                        if (v21 == v24) {
                            v23 = v21;
                            goto L_b18;
                        }
                        v22 = v24;
                    }
                continue_1423d6c2b:
                    v25 = (v17 - 1) & v17;
                    v17 = v25;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b17:
    v23 = v1 << 4;
L_b18:
    v22 = v23;
L_b19:
    v26 = (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf) * 24;
    if (v26 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v27 = v2 + (v26 + 16);
    v28 = *(uint32_u *)(v27 + 12);
    if (v28 != 0) {
        v29 = *(ptr_u *)(v27 + 16);
        v30 = (uint64_t)v28 << 3;
        v31 = 0;
        do {
            v32 = *(uint64_u *)(v29 + v31);
            if (v32 != 0) {
                v33 = *(ptr_u *)&g_14aad3fb8;
                VCALL(v33, 2)(v33, v32);
            }
            v31 = v31 + 8;
        } while (v30 != v31);
    }
    if (v22 == v23) {
        sub_141247920(&g_14aad3fd0, v23); return;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) {
            v23 = v22;
            sub_141247920(&g_14aad3fd0, v23); return;
        }
        v34 = v22 + 1;
        v22 = v34;
    } while (v23 != v22);
    sub_141247920(&g_14aad3fd0, v23); return;
}

int32_t sub_1423d6d50(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_149df7928;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_149df7930;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (v12 << 5)) == a1) {
                    return v12 | (v6 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}

uint64_t sub_1423d6de0(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v10, v11;
    void *v3, *v7, *v8, *v9, *v12;

    v1 = *(uint32_u *)&g_149df793c;
    if (v1 != *(uint32_u *)&g_149df7938) {
        v2 = v1;
        v3 = *(ptr_u *)&g_149df7940;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 3);
        v5 = *(uint32_u *)&g_149df793c;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 3;
            v7 = (void *)(*(uint64_u *)&g_149df7940 + 4);
            v8 = v3;
            v9 = v7;
            v10 = v6;
            do {
                if (v8 != NULL) {
                    *(uint32_u *)v8 = *(uint32_u *)(v9 - 4);
                    sub_1451fb610(v8 + 4, v9);
                }
                v8 = v8 + 8;
                v9 = v9 + 8;
                v10 = v10 - 8;
            } while (v10 != 0);
            do {
                sub_144fefc30(v7);
                v7 = v7 + 8;
                v6 = v6 - 8;
            } while (v6 != 0);
        }
        v11 = *(uint64_u *)&g_149df7940;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(ptr_u *)&g_149df7940 = v3;
        *(uint32_u *)&g_149df7938 = v4;
        v2 = *(uint32_u *)&g_149df793c;
    }
    *(uint32_u *)&g_149df793c = v2 + 1;
    if (v3 == NULL) {
        return v2;
    }
    v12 = v3 + ((uint64_t)(uint32_t)v2 << 3);
    *(uint32_u *)v12 = *(uint32_u *)a1;
    return sub_1451fb610(v12 + 4, a1 + 4);
}

void *sub_1423d6f10(void *a1)
{
    uint64_t v1, v3;
    void *v2, *v4, *v6;
    uint32_t v5;

    v1 = *(uint32_u *)&g_149df79d4;
    v2 = *(ptr_u *)&g_149df79d8;
    v3 = (v1 << 4) + (uint64_t)v2;
    if ((uint64_t)a1 + 16 != v3) {
        v4 = a1 + 28;
        for (;;) {
            *(uint64_u *)(v4 - 28) = *(uint64_u *)(v4 - 12);
            sub_144fefc00(v4 - 20, v4 - 4);
            sub_144fefc00(v4 - 16, v4);
            if ((uint64_t)v4 + 4 != v3) {
                v4 = v4 + 16;
            } else {
                break;
            }
        }
        v1 = *(uint32_u *)&g_149df79d4;
        v2 = *(ptr_u *)&g_149df79d8;
    }
    v5 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_149df79d4 = v5;
    v6 = v2 + ((uint64_t)v5 << 4);
    sub_144fefc30(v6 + 12);
    sub_144fefc30(v6 + 8);
    return a1;
}

void *sub_1423d6fb0(void *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v2 = *(uint32_u *)&g_149df793c - 1;
    v1 = *(ptr_u *)&g_149df7940;
    v3 = v1 + (v2 << 3);
    if (v3 != a1) {
        *(uint32_u *)a1 = *(uint32_u *)v3;
        sub_144fefc00(a1 + 4, v3 + 4);
        v1 = *(ptr_u *)&g_149df7940;
        v2 = *(uint32_u *)&g_149df793c - 1;
    }
    *(uint32_u *)&g_149df793c = v2;
    sub_144fefc30(v1 + (v2 << 3) + 4);
    return a1;
}

void sub_1423d7010(uint64_t a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    sub_140004b40(&g_149df7948);
    v1 = *(uint32_u *)&g_149df797c;
    if (v1 != *(uint32_u *)&g_149df7978) {
        v2 = v1;
        v3 = *(ptr_u *)&g_149df7980;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 3);
        v5 = *(uint32_u *)&g_149df797c;
        if (v5 != 0) {
            memcpy(v3, *(uint64_u *)&g_149df7980, (uint64_t)v5 << 3);
        }
        v6 = *(uint64_u *)&g_149df7980;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(ptr_u *)&g_149df7980 = v3;
        *(uint32_u *)&g_149df7978 = v4;
        v2 = *(uint32_u *)&g_149df797c;
    }
    *(uint32_u *)&g_149df797c = v2 + 1;
    *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    sub_144d9dab0(&g_149df7948); return;
}

void sub_1423d70d0(uint32_t a1, uint32_t a2)
{
    struct s_141701040_0 *v1;
    struct s_1423d70d0_32 *v2;
    uint32_t v3, v4, v5, v9, v10, v12, v14;
    void *v6, *v11;
    uint64_t v7, v8, v13, v15, v16;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[12];

    if ((~a1 & 0x3fffff) == 0) {
        return;
    }
    v1 = (struct s_141701040_0 *)sub_144e23f40(a1);
    sub_141701040(v1, a1 | ((uint64_t)(uint8_t)a2 << 48) | 0x10000000000);
    v2 = (struct s_1423d70d0_32 *)sub_144da24a0(&g_14a024230, a1);
    if (v2 == NULL) {
        return;
    }
    sub_1451c62e0(&g_14a024230, &local_4c, a1);
    v3 = local_4c;
    v4 = v3 & 0x3fffff;
    if (v4 != 0x3fffff) {
        sub_1423d70d0(v3, a2);
    }
    sub_1452a0090(v2->f0x10_64, v2->f0x20_32, local_48);
    v5 = *(uint32_u *)&local_48[8];
    if (v5 != 0) {
        v6 = *(ptr_u *)local_48;
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(v6 + v8);
            v10 = v9 & 0x3fffff;
            if ((uint8_t)(v4 != 0x3fffff ? (uint32_t)((v10 == v4) & (v10 != 0x3fffff)) : (uint32_t)(v10 == 0x3fffff)) == 0) {
                sub_1423d70d0(v9, a2);
            }
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    v11 = (void *)v2->f0x10_64;
    v12 = v2->f0x20_32;
    v13 = sub_14555ca10(v11, v12);
    if (v13 == 0) {
        v14 = v12;
    } else {
        sub_144feb2d0(&g_14a024230, &local_50, v13);
        sub_1423d70d0(local_50, a2);
        v11 = (void *)v2->f0x10_64;
        v14 = v2->f0x20_32;
    }
    v15 = sub_14555ca30(v11, v14);
    if (v15 != 0) {
        sub_144feb2d0(&g_14a024230, &local_54, v15);
        sub_1423d70d0(local_54, a2);
        v11 = (void *)v2->f0x10_64;
        v14 = v2->f0x20_32;
    }
    v16 = sub_14555ca50(v11, v14);
    if (v16 != 0) {
        sub_144feb2d0(&g_14a024230, &local_58, v16);
        sub_1423d70d0(local_58, a2);
    }
    return;
}

int8_t sub_1423d7280(uint32_t a1)
{
    bool v1;

    v1 = *(uint16_u *)(sub_144e23f30(a1) + 2) != 0;
    return v1;
}

void sub_1423d72a0(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v9, v12, v13;
    uint64_t v2, v6, v7, v10, v14;
    void *v4, *v8, *v11, *v15;
    uint64_t local_48;
    uint8_t local_40[17];

    local_48 = a1;
    sub_1413d6380(local_40, &local_48);
    v1 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_40;
    } else {
        v4 = *(ptr_u *)local_40;
        v5 = v1 & 0xf;
        v2 = v1 >> 4;
        v6 = (v5 << 5) + (v2 * 528 + (uint64_t)v4);
        *(uint64_u *)(v6 + 16) = a1;
        sub_1413d6280(v6 + 24);
        v3 = v5;
    }
    v7 = (v3 << 5) + (v2 * 528 + (uint64_t)v4);
    if (__builtin_expect(!!(*(uint32_u *)(v7 + 28) == 0), 1)) {
        return;
    }
    v8 = (void *)(v7 + 40);
    if (*(uint8_t *)v8 == a2) {
        return;
    }
    sub_140004b40(&g_149df7948);
    v9 = *(uint32_u *)&g_149df798c;
    if (v9 != *(uint32_u *)&g_149df7988) {
        v10 = v9;
        v11 = *(ptr_u *)&g_149df7990;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 4);
        v13 = *(uint32_u *)&g_149df798c;
        if (v13 != 0) {
            memcpy(v11, *(uint64_u *)&g_149df7990, (uint64_t)v13 << 4);
        }
        v14 = *(uint64_u *)&g_149df7990;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        *(ptr_u *)&g_149df7990 = v11;
        *(uint32_u *)&g_149df7988 = v12;
        v10 = *(uint32_u *)&g_149df798c;
    }
    *(uint32_u *)&g_149df798c = v10 + 1;
    v15 = v11 + ((uint64_t)(uint32_t)v10 << 4);
    *(uint64_u *)v15 = a1;
    *(uint8_t *)(v15 + 8) = a2;
    *(uint8_t *)v8 = a2;
    sub_144d9dab0(&g_149df7948); return;
}

int8_t sub_1423d7400(uint64_t a1)
{
    int32_t v1, v4, v6, v7, v10, v12, v13, v14, v16;
    uint8_t v2;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15;

    v1 = *(uint32_u *)&g_149df7928;
    v2 = 3;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_149df7930;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = (uint32_t)a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v11 + (v13 << 5)) != a1) goto continue_1423d746f;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return v2;
                }
                v15 = (uint64_t)(v14 >> 4) * 528;
                return *(uint8_t *)(v3 + v15 + ((v13 & 0xf) << 5) + 40);
            continue_1423d746f:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return v2;
}

int8_t sub_1423d74c0(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v16;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;
    uint8_t v15;

    v1 = *(uint32_u *)&g_149df7928;
    if (v1 == 0) {
        return 0 & (uint8_t)a1;
    }
    v2 = *(ptr_u *)&g_149df7930;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (v12 << 5)) != a1) goto continue_1423d752e;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0 & (uint8_t)a1;
                }
                v14 = sub_1413d55f0(v2 + (uint64_t)(v13 >> 4) * 528 + ((v12 & 0xf) << 5) + 24);
                v15 = 1;
                a1 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 ^ 1);
                return v15 & (uint8_t)a1;
            continue_1423d752e:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0 & (uint8_t)a1;
}

void sub_1423d7590(uint64_t a1)
{
    sub_1423d72a0(a1, 0); return;
}

void sub_1423d75a0(uint64_t a1)
{
    sub_1423d72a0(a1, 1); return;
}

void sub_1423d75b0(uint64_t a1)
{
    sub_1423d72a0(a1, 2); return;
}

void sub_1423d75c0(uint64_t a1)
{
    sub_1423d72a0(a1, 3); return;
}

void sub_1423d75d0(struct s_1423d75d0_0 *a1, uint64_t a2)
{
    int32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v16;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;

    v1 = *(uint32_u *)&g_149df7928;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149df7930;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = (uint32_t)a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (v12 << 5)) != a2) goto continue_1423d763d;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    *(uint128_u *)a1 = 0;
                    return;
                }
                v14 = ((v12 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 528);
                v15 = *(uint32_u *)(v14 + 28);
                a1->f0x0_64 = *(uint64_u *)(v14 + 32);
                a1->f0x8_32 = v15;
                return;
            continue_1423d763d:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    *(uint128_u *)a1 = 0;
    return;
}

int8_t sub_1423d76a0(uint32_t a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1423d76a0_32 *v4;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = sub_144da24a0(&g_14a024230, a1);
    if (v1 != 0) {
        sub_144d9edb0(*(uint32_u *)&g_14a024238, &local_20, a1);
        v2 = local_20 & 0xfffffff;
        sub_144da2320(((uint64_t)(v2 != 0xfffffff ? v2 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_1c);
        v3 = sub_144da2360(local_1c);
        if ((uint8_t)v3 != 0) {
            v4 = *(ptr_u *)v1;
            if (v4 != NULL) {
                if (v4->f0x18_64 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_1423d7730(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v7, v8, v9, v10, v13, v14;
    void *v2, *v15, *v18, *v19, *v20, *v22;
    uint8_t v4;
    uint64_t v5, v6, v11, v12, v16, v17, v21, v23;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[12];
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = *(uint32_u *)&g_149df79d4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149df79d8;
        v3 = a1 & 0x3fffff;
        v4 = v3 != 0x3fffff;
        v5 = (uint64_t)v1 << 4;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(v2 + v6) & 0x3fffff;
            if ((uint8_t)(v7 != 0x3fffff ? (uint32_t)((v3 == v7) & v4) : (uint32_t)(v3 == 0x3fffff)) != 0) {
                return;
            }
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    v8 = *(uint32_u *)&g_14a024238;
    local_58 = 0xfffffff;
    sub_144d9edb0(v8, local_54, a2);
    v9 = *(uint32_u *)local_54;
    local_5c = 0xfffffff;
    sub_144fefc40(&local_5c, v9, (__clobbered_r8 & 0xffffffffffff0000) | 2);
    *(uint32_u *)&local_54[4] = a1;
    *(uint32_u *)&local_54[8] = a2;
    sub_1454b5ec0(local_48, &local_58);
    sub_1454b5ec0(local_44, &local_5c);
    v10 = *(uint32_u *)&g_149df79d4;
    if (v10 != *(uint32_u *)&g_149df79d0) {
        v11 = v10;
        v12 = *(uint64_u *)&g_149df79d8;
    } else {
        v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = sub_144d9c140(4, (uint64_t)v13 << 4);
        v14 = *(uint32_u *)&g_149df79d4;
        if (v14 != 0) {
            v15 = *(ptr_u *)&g_149df79d8;
            v16 = (uint64_t)v14 << 4;
            v17 = 0;
            do {
                v18 = (void *)(v12 + v17);
                if (v18 != NULL) {
                    v19 = v15 + v17;
                    *(uint64_u *)v18 = *(uint64_u *)v19;
                    sub_1451fb610(v18 + 8, v19 + 8);
                    sub_1451fb610(v18 + 12, v19 + 12);
                }
                v17 = v17 + 16;
            } while (v16 != v17);
            v20 = v15 + 8;
            do {
                sub_144fefc30(v20 + 4);
                sub_144fefc30(v20);
                v20 = v20 + 16;
                v16 = v16 - 16;
            } while (v16 != 0);
        }
        v21 = *(uint64_u *)&g_149df79d8;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        *(uint64_u *)&g_149df79d8 = v12;
        *(uint32_u *)&g_149df79d0 = v13;
        v11 = *(uint32_u *)&g_149df79d4;
    }
    *(uint32_u *)&g_149df79d4 = v11 + 1;
    if (v12 != 0) {
        v22 = (void *)(v12 + ((uint64_t)(uint32_t)v11 << 4));
        *(uint64_u *)v22 = *(uint64_u *)&local_54[4];
        sub_1451fb610(v22 + 8, local_48);
        sub_1451fb610(v22 + 12, local_44);
    }
    sub_144fefc30(local_44);
    sub_144fefc30(local_48);
    v23 = sub_144e23f40(a2) + 5;
    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x80;
    sub_144fefc30(&local_5c);
    sub_144fefc30(&local_58);
    return;
}

uint64_t sub_1423d7960(struct s_1423d7970_0 *a1)
{
    return sub_1423d7970(a1);
}

uint64_t sub_1423d7970(struct s_1423d7970_0 *a1)
{
    uint32_t v1, v3;
    uint32_t v2;
    uint64_t v4;

    sub_140004b40(&g_147528b28);
    if ((uint8_t)sub_1410dcc90(a1) != 0) {
        v1 = *(uint32_u *)&g_147528c10;
        if (v1 <= 7) {
            v2 = *(uint32_u *)&g_147528c08;
            v3 = v2 != 7 ? v2 + 1 : 0;
            v4 = (int64_t)v3 * 24;
            *(uint64_u *)(g_147528b58 + v4) = a1->f0x18_64;
            *(uint128_u *)(g_147528b48 + v4) = *(uint128_u *)&a1->f0x8_32;
            *(uint32_u *)&g_147528c08 = v3;
            *(uint32_u *)&g_147528c10 = v1 + 1;
        }
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0x3fffff;
        a1->f0x10_64 = 0;
        a1->f0x18_8 = 0;
    }
    return sub_144d9dab0(&g_147528b28);
}

void sub_1423d7a10(struct s_1423d7a10_0 *a1, void *a2, struct s_1414a67c0_0 *a3)
{
    struct s_1423d7a10_32 *v1;
    uint16_t v2;
    uint32_t v3, v7, v8;
    void *v4;
    uint64_t v5, v6, v12;
    bool v9;
    int32_t v10, v11;
    struct s_144fb0380_0 *v13;

    if ((uint8_t)sub_1410dcc90(a1) == 0) {
        return;
    }
    v1 = (struct s_1423d7a10_32 *)a1->f0x10_64;
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)v1->f0x20_64;
    v5 = 0;
    v6 = (uint32_t)v2 - 1;
    for (;;) {
        v7 = (uint32_t)(v5 + v6) >> 1;
        v8 = *(uint32_u *)(v4 + ((uint64_t)v7 << 2));
        if (v8 == v3) break;
        v9 = v8 < v3;
        v11 = v9 ? v7 + 1 : (uint32_t)v5;
        v10 = v9 ? (uint32_t)v6 : v7 - 1;
        if (v11 > v10) {
            return;
        }
        v5 = (uint32_t)v11;
        v6 = (uint32_t)v10;
    }
    v12 = (uint64_t)v7 << 3;
    v13 = *(ptr_u *)(v1->f0x30_64 + v12);
    if ((void *)v13 != a3) {
        sub_144fb0380(v13);
        sub_1414a67c0(a3);
        *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 48) + v12) = a3;
    }
    return;
}

void *sub_1423d7aa0(uint32_t a1)
{
    void *v1, *v4;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 << 3;
        v1 = (void *)sub_144d9c140(8, v2);
        v3 = 0;
        do {
            v4 = v1 + v3;
            if (v4 != NULL) {
                sub_140324f20(v4);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return v1;
}

void sub_1423d7af0(struct s_1423d7af0_0 *a1, void *a2)
{
    uint32_t v1, v7, v8, v16, v21, v22, v29, v30, v31, v59, v60;
    struct s_1423d7af0_32 *v2, *v14;
    uint16_t v3, v15, v55;
    void *v4, *v17, *v42, *v56;
    uint64_t v5, v6, v9, v19, v20, v23, v27, v28, v36, v37, v38, v40, v41, v45, v54, v57, v58;
    bool v10, v24, v32, v61;
    int32_t v11, v12, v18, v25, v26, v33, v34, v35, v53, v62, v63;
    struct s_144fb0380_0 *v13;
    v256_t v39, v43, v44, v46, v47, v48, v50;
    uint128_t v49, v51, v52;

    if ((uint8_t)sub_1410dcc90(a1) == 0) {
        return;
    }
    v2 = (struct s_1423d7af0_32 *)a1->f0x10_64;
    v1 = *(uint32_u *)a2;
    for (;;) {
        v3 = v2->f0x28_16;
        if (v3 == 0) goto continue_1423d7b51;
        v4 = (void *)v2->f0x20_64;
        v5 = (uint32_t)v3 - 1;
        v6 = 0;
        for (;;) {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(v4 + ((uint64_t)v7 << 2));
            if (__builtin_expect(!!(v8 == v1), 1)) {
                v9 = v7;
                break;
            }
            v10 = v8 < v1;
            v11 = v10 ? (uint32_t)v5 : v7 - 1;
            v12 = v10 ? v7 + 1 : (uint32_t)v6;
            if (v12 > v11) goto continue_1423d7b51;
            v5 = (uint32_t)v11;
            v6 = (uint32_t)v12;
        }
    L_b13:
        v13 = *(ptr_u *)(v2->f0x30_64 + (v9 << 3));
        if (v13 == NULL) {
            return;
        }
        sub_144fb0380(v13);
        v14 = (struct s_1423d7af0_32 *)a1->f0x10_64;
        v15 = v14->f0x28_16;
        if (v15 == 0) {
            *(uint64_u *)(v14->f0x30_64 + 0x7fffffff8) = 0;
            return;
        }
        v16 = *(uint32_u *)a2;
        v17 = (void *)v14->f0x20_64;
        v18 = (uint32_t)v15 - 1;
        v19 = 0;
        v20 = (uint32_t)v18;
        for (;;) {
            v21 = (uint32_t)(v19 + v20) >> 1;
            v22 = *(uint32_u *)(v17 + ((uint64_t)v21 << 2));
            if (v22 == v16) {
                v23 = v21;
                break;
            }
            v24 = v22 < v16;
            v25 = v24 ? (uint32_t)v20 : v21 - 1;
            v26 = v24 ? v21 + 1 : (uint32_t)v19;
            if (v26 > v25) {
                v23 = 0xffffffff;
                break;
            }
            v19 = (uint32_t)v26;
            v20 = (uint32_t)v25;
        }
        *(uint64_u *)(v14->f0x30_64 + (v23 << 3)) = 0;
        v27 = (uint32_t)v18;
        v28 = 0;
        for (;;) {
            v29 = v27 + v28;
            v30 = v29 >> 1;
            v31 = *(uint32_u *)(v17 + ((uint64_t)v30 << 2));
            if (v31 == v16) break;
            v32 = v31 < v16;
            v33 = v32 ? (uint32_t)v27 : v30 - 1;
            v34 = v32 ? v30 + 1 : (uint32_t)v28;
            if (v34 > v33) {
                return;
            }
            v27 = (uint32_t)v33;
            v28 = (uint32_t)v34;
        }
        v35 = (uint16_t)(v29 >> 1);
        v36 = (uint16_t)(v29 >> 1);
        if (v18 <= v35) {
            v37 = (uint16_t)v18;
        } else {
            v38 = v36 + 1;
            v37 = (uint16_t)v18;
            v39 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v40 = (v38 <= v37 ? v37 : v38) - v36;
            v41 = (v40 + 7) & 0xfffffffffffffff8;
            v42 = v17 + (v36 << 2) + 4;
            v43 = zext256_64(v40 - 1);
            v44 = xor256(v_shuffle64x4(v43, v43, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v45 = 0;
            do {
                v46 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
                v47 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)));
                v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v_eq32x8(v39, v39));
                v49 = ((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48));
                v50 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v49, v49, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v42,   v45,   trunc128_256(v50),   extract128_256(v50, 128),   &v51,   &v52);
                __unknown("unlifted vpmaskmovd mem=rw",   v42,   v45,   trunc128_256(v50),   v52,   extract128_256(v50, 128),   v51);
                v45 = v45 + 8;
            } while (v41 != v45);
        }
        v14->f0x28_16 = v18;
        *(uint32_u *)(v17 + (v37 << 2)) = 0;
        v53 = (uint32_t)v14->f0x38_16 - 1;
        if (__builtin_expect(!!(v53 > v35), 1)) {
            do {
                v54 = v14->f0x30_64 + (v36 << 3);
                *(uint64_u *)v54 = *(uint64_u *)(v54 + 8);
                v36 = v36 + 1;
            } while ((uint32_t)v53 != v36);
        }
        v14->f0x38_16 = v53;
        *(uint64_u *)(v14->f0x30_64 + ((uint64_t)(uint16_t)v53 << 3)) = 0;
        return;
    continue_1423d7b51:
        v2 = (struct s_1423d7af0_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            v2 = *(ptr_u *)&g_14ab83b08;
            if (v2 == NULL) {
                return;
            }
            v55 = v2->f0x28_16;
            if (v55 == 0) {
                return;
            }
            v56 = (void *)v2->f0x20_64;
            v57 = (uint32_t)v55 - 1;
            v58 = 0;
            for (;;) {
                v59 = (uint32_t)(v57 + v58) >> 1;
                v60 = *(uint32_u *)(v56 + ((uint64_t)v59 << 2));
                if (v60 == v1) {
                    v9 = v59;
                    goto L_b13;
                }
                v61 = v60 < v1;
                v62 = v61 ? (uint32_t)v57 : v59 - 1;
                v63 = v61 ? v59 + 1 : (uint32_t)v58;
                if (v63 > v62) {
                    return;
                }
                v57 = (uint32_t)v62;
                v58 = (uint32_t)v63;
            }
        }
    }
}

void sub_1423d7d90(void)
{
    uint32_t v1, v4, v5, v7, v8, v9;
    uint64_t v2, v6;
    struct s_1423d7d90_32 *v3;
    uint32_t local_34;

    if (*(uint32_u *)&g_147528c10 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147528c0c;
    do {
        v2 = (int64_t)(int32_t)(v1 == 7 ? 0 : v1 + 1) * 24;
        v3 = *(ptr_u *)(g_147528b50 + v2);
        v4 = atomic_add32((uint64_t)&v3->f0x18_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
        v5 = *(uint32_u *)(g_147528b48 + v2);
        v6 = sub_14003b530(&g_14ab42e88, v5);
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_34, v5);
        sub_1425968d0(local_34);
        *(uint64_u *)v6 = 0;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14ab42e88 + 232))(&g_14ab42e88, v5);
        v7 = *(uint32_u *)&g_147528c0c;
        v8 = v7 == 7 ? 0 : v7 + 1;
        v9 = *(uint32_u *)&g_147528c10;
        *(uint32_u *)&g_147528c10 = v9 - 1;
        *(uint32_u *)&g_147528c0c = v8;
        v1 = v8;
    } while (v9 != 1);
    return;
}

int32_t sub_1423d7e60(uint64_t a1)
{
    uint32_t v1, v2, v4, v7, v8, v10, v11, v12, v17, v18;
    void *v3, *v5;
    int32_t v6, v9, v16;
    uint64_t v13, v14, v15;

    sub_140004b40(&g_147528b28);
    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        v2 = 0;
        sub_144d9dab0(&g_147528b28);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab42f08;
    v4 = v1;
    for (;;) {
        v5 = v3 + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 != a1) goto continue_1423d7eb0;
        v6 = *(uint32_u *)&g_147528c10;
        v7 = *(uint32_u *)(v5 + 8) & 0x3fffff;
        if (((v6 > 0) & (v7 != 0x3fffff)) != 1) break;
        v8 = *(uint32_u *)&g_147528c0c;
        v9 = v8 + 1;
        v10 = *(uint32_u *)(g_147528b48 + (int64_t)(int32_t)(v8 + (uint64_t)-((v9 > -1 ? (uint32_t)v9 : v8 + 8) & 0xfffffff8) + 1) * 24) & 0x3fffff;
        if (v7 == v10) {
            v2 = 1;
            sub_144d9dab0(&g_147528b28);
            return v2;
        }
        v11 = v8 + 2;
        v12 = v6 - 1;
        v13 = 0;
        v14 = 1;
        for (;;) {
            if (v12 == (uint32_t)v13) {
                v15 = (uint32_t)v6;
                break;
            }
            v16 = v11 + (uint32_t)v13;
            v15 = (uint32_t)v13 + 1;
            v17 = (v16 > -1 ? (uint32_t)v16 : (uint32_t)(v11 + v13 + 7)) & 0xfffffff8;
            if (v7 == (*(uint32_u *)(g_147528b48 + (int64_t)(int32_t)(v16 - v17) * 24) & 0x3fffff)) {
                v14 = v17;
                break;
            }
            v13 = v15;
            v14 = v17;
        }
        v2 = (v14 & 0xffffffffffffff00) | (uint8_t)((int32_t)v15 < v6);
        sub_144d9dab0(&g_147528b28);
        return v2;
    continue_1423d7eb0:
        v18 = *(uint32_u *)(v5 + 12);
        if (v18 == -1) break;
        v4 = v18;
    }
    v2 = 0;
    sub_144d9dab0(&g_147528b28);
    return v2;
}

void sub_1423d7f90(struct s_1423d7f90_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_1461d0900;
    a1->f0x8_32 = 186;
    return;
}

void sub_1423d7fb0(uint32_t a1)
{
    uint16_t v1, v4;
    void *v2, *v9;
    uint64_t v3, v11, v15, v19, v21, v23;
    struct s_1407cb820_0 *v5;
    struct s_1423d7fb0_32 *v6;
    int32_t v7, v8, v10, v12, v13, v14, v16, v17, v18, v20, v22;
    bool v24;

    sub_1423d61a0(a1);
    sub_1423d3fb0(sub_144ded1e0(&g_14a024230));
    if (a1 == 1 || a1 == 4) {
        sub_1421c1a00(); return;
    }
    if (__builtin_expect(!!(a1 != 8), 1)) {
        return;
    }
    sub_1423d8170();
    v1 = *(uint16_u *)&g_14a0242f0;
    v2 = *(ptr_u *)&g_14a0242e8;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)sub_144da24a0(&g_14a024230, *(uint32_u *)*(uint64_u *)(v2 + (v3 << 3)));
            if (v5 != NULL) {
                sub_1407cb820(v5);
                v4 = *(uint16_u *)&g_14a0242f0;
                v2 = *(ptr_u *)&g_14a0242e8;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v6 = *(ptr_u *)&g_1475287e0;
    *(uint64_u *)&g_14a0242e8 = 0;
    *(uint32_u *)&g_14a0242f0 = 0;
    v7 = v6->f0xc_32;
    if (v7 == 0) {
        sub_145ad4fe0(); return;
    }
    v8 = v7;
    for (;;) {
        v9 = (void *)v6->f0x28_64;
        v10 = v8 - 1;
        v11 = v6->f0x0_64;
        v12 = v10 & 0xffffff;
        if (((v11 == 0) | ((~*(uint32_u *)(v9 + ((uint64_t)v12 << 2)) & v6->f0x30_32) != 0)) != 0) goto continue_b19;
        v13 = v6->f0x8_32;
        v14 = v12 * v13;
        v15 = v11 + v14;
        v16 = v14 / v13;
        v17 = ((*(uint32_u *)(v9 + ((uint64_t)v16 << 2)) & 0x7f000000) | v16) + 0x1000000;
        v18 = (v17 & 0x7f000000) != 0 ? v17 : (v16 & 0xffffff) | 0x1000000;
        v19 = v6->f0x20_64;
        v20 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        v21 = v18 & 0xffffff;
        v22 = v18 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v6->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0xffffff) | v22;
            v23 = atomic_cas64((uint64_t)&v6->f0x20_64, v19, ((v19 & 0xffffffff00000000) | v21) + 0x100000000);
            v24 = v19 == v23;
            if (v19 != v23) {
                v19 = v24 ? v19 : v23;
            } else {
                break;
            }
        }
        if (v6->f0x18_64 != 0) {
            sub_140189080(v6, v15);
        }
    continue_b19:
        if (v8 != 1) {
            v8 = v10;
        } else {
            break;
        }
    }
    sub_145ad4fe0(); return;
}

void sub_1423d8170(void)
{
    uint32_t v1, v5, v9, v10, v11, v13, v15, v19, v24, v27;
    uint16_t v2, v4, v21, v25;
    void *v3, *v18, *v22;
    uint64_t v6, v12, v14, v16, v23;
    struct s_1423d8170_32 *v7;
    struct s_1423d8170_33 *v8;
    bool v17;
    int32_t v20;
    struct s_1423d8170_34 *v26;
    struct s_1423d8170_35 *v28;
    uint32_t local_44;

    *(uint8_t *)&g_14a0242e0 = 1;
    v1 = 0;
    do {
        sub_1423ca960(0);
        v2 = *(uint16_u *)&g_14a0242f0;
        v3 = *(ptr_u *)&g_14a0242e8;
        if (v2 == 0) {
            v4 = 0;
        } else {
            v5 = 0;
            v4 = v2;
            do {
                v6 = (uint64_t)v5 << 3;
                v7 = *(ptr_u *)(v3 + v6);
                if (v7 == NULL || (v7->f0x4_8 & 4) == 0) goto continue_b10;
                v8 = *(ptr_u *)&g_1475287e0;
                v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
                v10 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7f000000) | v9) + 0x1000000;
                v11 = (v10 & 0x7f000000) != 0 ? v10 : (v9 & 0xffffff) | 0x1000000;
                v12 = v8->f0x20_64;
                v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                v15 = v11 & 0x7f000000;
                v14 = v11 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0xffffff) | v15;
                    v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
                    v17 = v12 == v16;
                    if (__builtin_expect(!!(v12 != v16), 0)) {
                        v12 = v17 ? v12 : v16;
                    } else {
                        break;
                    }
                }
                if (v8->f0x18_64 != 0) {
                    sub_140189080(v8, v7);
                }
                *(uint64_u *)(*(uint64_u *)&g_14a0242e8 + v6) = 0;
                v18 = *(ptr_u *)&g_14a0242e8;
                v19 = *(uint32_u *)&g_14a0242f0 - 1;
                *(uint16_u *)&g_14a0242f0 = v19;
                *(uint64_u *)(v18 + ((uint64_t)(v5 & 0xffff) << 3)) = *(uint64_u *)(v18 + ((uint64_t)(v19 & 0xffff) << 3));
                v5 = v5 - 1;
                v4 = *(uint16_u *)&g_14a0242f0;
                v3 = *(ptr_u *)&g_14a0242e8;
            continue_b10:
                v20 = v5 + 1;
                v5 = v20;
            } while ((int32_t)v5 < v4);
        }
        qsort(v3, v4, 8, sub_1455ab1d0);
        v21 = *(uint16_u *)&g_14a0242f0;
        if (v21 == 0) break;
        v22 = *(ptr_u *)&g_14a0242e8;
        v23 = 0;
        v24 = 0;
        v25 = v21;
        do {
            v26 = *(ptr_u *)(v22 + (v23 << 3));
            v27 = v26->f0x0_32;
            v28 = (struct s_1423d8170_35 *)sub_144da24a0(&g_14a024230, v27);
            if ((v26->f0x4_8 & 4) == 0 && v28->f0x0_64 != 0 && v28->f0x24_8 == 0) {
                sub_144d9edb0(*(uint32_u *)&g_14a024238, &local_44, v27);
                sub_144f66640(local_44, 1);
                v24 = v24 + (uint8_t)sub_1423cac30(&g_14a024230, v27);
                v25 = *(uint16_u *)&g_14a0242f0;
                v22 = *(ptr_u *)&g_14a0242e8;
            }
            v23 = v23 + 1;
        } while (v23 < v25);
        if (v24 == 0) break;
        v1 = v1 + 1;
    } while (v1 != 8);
    *(uint8_t *)&g_14a0242e0 = 0;
    return;
}

void sub_1423d83b0(void)
{
    uint128_t xmm6;
    uint64_t v1, v3, v6, v11, v15, v21, v27, v31, v32, v49, v50;
    struct s_1423d83b0_32 *v2;
    struct s_1423d83b0_33 *v4;
    uint32_t v5, v7, v17, v23, v26, v28, v48;
    struct s_1423d83b0_34 *v8;
    int32_t v9, v10, v13, v14, v18;
    void *v12, *v16, *v19, *v20, *v30, *v33, *v34, *v35, *v38;
    struct s_1423d83b0_35 *v22;
    uint128_t v24, v41, v46;
    struct s_1423d83b0_36 *v25;
    uint16_t v29;
    v256_t v36, v37, v39, v40, v42, v43, v44, v45, v47;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint64_t local_88;
    uint8_t local_80[40];

    v1 = *(uint64_u *)&g_147528c18;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147528c18 = 0;
    *(uint16_u *)&g_147528c20 = 0;
    *(uint16_u *)&g_147528c28 = 0;
    v2 = *(ptr_u *)&g_14a024230;
    *(uint64_u *)&g_149e71460 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_149e71460 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_149e71470 = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)&g_149e71470 + 8) = 0xff7fffffff7fffff;
    v3 = ((fn_t)v2->f0x100_64)(&g_14a024230, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    *(uint128_t *)local_d8 = 0;
    *(uint128_t *)local_c8 = 0;
    if (__builtin_expect(!!((int32_t)v3 > 0), 0)) {
        sub_145ca7dd0(local_d8, (uint32_t)v3);
        sub_14577e470(local_c8, (uint32_t)v3);
    }
    *(ptr_u *)local_80 = (void *)&g_14a024230;
    sub_145350ed0(local_80, local_a8);
    v4 = *(ptr_u *)local_a8;
    v5 = *(uint32_u *)&local_a8[8];
    if (((v5 != -1) | (v4 != NULL)) == 1) {
        v6 = v5;
        do {
            sub_144eaa740(v4->f0xc_32, v6, &local_ac);
            v7 = local_ac;
            v8 = (struct s_1423d83b0_34 *)sub_144da24a0(&g_14a024230, v7);
            if ((v8->f0x25_8 & 0x20) == 0) goto continue_b10;
            v9 = *(uint32_u *)&local_d8[4];
            if (__builtin_expect(!!((uint32_t)v9 == *(uint32_u *)local_d8), 0)) {
                v10 = v9 / 2;
                sub_145ca7dd0(local_d8, (uint32_t)(((uint32_t)(v9 + 1) < 3 ? 1 : v10) + v9));
                v11 = *(uint32_u *)&local_d8[4];
            } else {
                v11 = (uint32_t)v9;
            }
            v12 = *(ptr_u *)&local_d8[8];
            *(uint32_u *)&local_d8[4] = v11 + 1;
            *(ptr_u *)(v12 + ((int64_t)(int32_t)v11 << 3)) = v8;
            v13 = *(uint32_u *)&local_c8[4];
            if (__builtin_expect(!!((uint32_t)v13 == *(uint32_u *)local_c8), 0)) {
                v14 = v13 / 2;
                sub_14577e470(local_c8, (uint32_t)(((uint32_t)(v13 + 1) < 3 ? 1 : v14) + v13));
                v15 = *(uint32_u *)&local_c8[4];
            } else {
                v15 = (uint32_t)v13;
            }
            v16 = *(ptr_u *)&local_c8[8];
            *(uint32_u *)&local_c8[4] = v15 + 1;
            *(uint32_u *)(v16 + ((int64_t)(int32_t)v15 << 2)) = v7;
            if ((v8->f0x24_32 & 0xc00) != 1024) {
                sub_144d9edb0(*(uint32_u *)&g_14a024238, &local_dc, v7);
                sub_14044a6e0(local_dc, (__clobbered_rdx & 0xffffffffffff0000) | 2, 2);
            }
        continue_b10:
            sub_144eaa760(local_a8);
            v4 = *(ptr_u *)local_a8;
            v17 = *(uint32_u *)&local_a8[8];
            v6 = v17;
        } while (((v17 != -1) | (v4 != NULL)) != 0);
    }
    sub_141c82b20(0xffff);
    v18 = *(uint32_u *)&local_d8[4];
    if (__builtin_expect(!!(v18 >= 1), 1)) {
        v19 = *(ptr_u *)&local_d8[8];
        v20 = *(ptr_u *)&local_c8[8];
        v21 = 0;
        do {
            v22 = *(ptr_u *)(v19 + (v21 << 3));
            v23 = *(uint32_u *)(v20 + (v21 << 2));
            if ((v22->f0x24_32 & 0xc00) != 1024) {
                sub_1423cac30(&g_14a024230, v23);
                v22->f0x24_32 = (v22->f0x24_32 & 0xfffff3ff) | 0x400;
            }
            sub_1423d8990(v23, v22, __noarg, __noarg);
            sub_1452557a0(&g_14a0242f8, local_a8, v23, __noarg);
            v24 = v_fmax_x86_32x4(*(uint128_t *)&local_a8[16], *(uint128_u *)&g_149e71470);
            *(uint128_t *)&g_149e71460 = v_fmin_x86_32x4(*(uint128_t *)local_a8, *(uint128_u *)&g_149e71460);
            *(uint128_t *)&g_149e71470 = v24;
            sub_14555cc60(v22);
            v21 = v21 + 1;
        } while ((uint64_t)v18 != v21);
    }
    *(ptr_u *)local_80 = (void *)&g_14a024230;
    sub_145350ed0(local_80, local_a8);
    v25 = *(ptr_u *)local_a8;
    v26 = *(uint32_u *)&local_a8[8];
    if (((v26 != -1) | (v25 != NULL)) == 1) {
        *(v256_u *)&local_80[8] = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
        v27 = v26;
        do {
            sub_144eaa740(v25->f0xc_32, v27, &local_dc);
            v28 = local_dc;
            if (sub_1453bb640(v28) == 0) goto continue_b27;
            v29 = *(uint16_u *)&g_147528c20;
            v30 = *(ptr_u *)&g_147528c18;
            if (__builtin_expect(!!(v29 != *(uint16_u *)&g_147528c28), 0)) {
                v31 = v29;
            } else {
                v32 = (uint64_t)v29 << 2;
                v33 = (void *)sub_144d9c140(4, v32 + 64);
                memcpy(v33, v30, v32);
                v34 = v33 + v32;
                v35 = v34 + 28;
                v36 = concat256_128(__clobbered_ymm6h, xmm6);
                v37 = v_eq32x8(v36, v36);
                v38 = v34 + 60;
                v39 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v34 + 24), (uint128_t)(uint64_t)v35, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v34 + 16), (uint128_t)((uint64_t)v34 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v34 + 8), (uint128_t)((uint64_t)v34 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)((uint64_t)v34 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v37);
                v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
                v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
                v43 = *(v256_u *)&local_80[8];
                v44 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v34 + 56), (uint128_t)(uint64_t)v38, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v34 + 48), (uint128_t)((uint64_t)v34 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v34 + 40), (uint128_t)((uint64_t)v34 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v34 + 32), (uint128_t)((uint64_t)v34 + 36), 0, 2)), v256(0, 0, 0, 0))));
                v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v37);
                v46 = ((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45));
                __unknown("unlifted vpmaskmovd mem=rw",   v35,   trunc128_256(v42),   trunc128_256(v43),   extract128_256(v42, 128),   extract128_256(v43, 128));
                v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v46, v46, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v38,   trunc128_256(v47),   trunc128_256(v43),   extract128_256(v47, 128),   extract128_256(v43, 128));
                if (v30 != NULL) {
                    sub_144d9c130(v30);
                }
                v31 = *(uint16_u *)&g_147528c20;
                *(ptr_u *)&g_147528c18 = v33;
                *(uint16_u *)&g_147528c28 = v29 + 16;
                v30 = v33;
                xmm6 = trunc128_256(v37);
            }
            *(uint16_u *)&g_147528c20 = v31 + 1;
            *(uint32_u *)(v30 + ((uint64_t)(uint16_t)v31 << 2)) = v28;
            sub_140c995b0(&local_88, v28);
            sub_1423cadc0(&g_14a024230, v28, local_88);
        continue_b27:
            sub_144eaa760(local_a8);
            v25 = *(ptr_u *)local_a8;
            v48 = *(uint32_u *)&local_a8[8];
            v27 = v48;
        } while (((v48 != -1) | (v25 != NULL)) != 0);
    }
    sub_144feae90();
    v49 = *(uint64_u *)&local_c8[8];
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    v50 = *(uint64_u *)&local_d8[8];
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    return;
}

void sub_1423d8990(uint32_t a1, struct s_1423d8990_1 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v4, v11;
    uint16_t v2;
    struct s_1423d8990_32 *v3;
    uint64_t v5, v6, v9, v10, v12;
    int32_t v7, v14, v15;
    void *v8;
    bool v13;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a2->f0x28_32;
    if (((uint8_t)v1 & 2) != 0) {
        v2 = 2560;
    } else if ((v1 & 0x20184) != 0) {
        v2 = 3072;
    } else {
        v2 = ((v1 >> 1) & 0x200) + 1536;
    }
    v3 = (struct s_1423d8990_32 *)sub_144ded1e0(&g_14a024230);
    v4 = a1 & 0x3fffff;
    v5 = v3->f0x18_64 + ((uint64_t)(v4 != 0x3fffff ? v4 : 0xffffffff) << 1);
    *(uint16_u *)v5 = v2 | ((uint32_t)*(uint16_u *)v5 & 0x1ff);
    if (!((v1 >> 17) & 1)) {
        return;
    }
    v6 = a2->f0x18_64;
    sub_1423d7f90(local_68);
    v7 = *(uint32_u *)&local_68[8] - 1;
    if (v7 < 0) {
        return;
    }
    v8 = *(ptr_u *)local_68;
    v9 = 0;
    v10 = (uint32_t)v7;
    for (;;) {
        v11 = (uint32_t)(v9 + v10) >> 1;
        v12 = *(uint64_u *)(v8 + ((uint64_t)v11 << 3));
        if (v12 == v6) break;
        v13 = v12 < v6;
        v14 = v13 ? (uint32_t)v10 : v11 - 1;
        v15 = v13 ? v11 + 1 : (uint32_t)v9;
        if (v15 > v14) {
            return;
        }
        v9 = (uint32_t)v15;
        v10 = (uint32_t)v14;
    }
    sub_1452557a0(v3, local_68, a1, a4);
    *(v256_u *)local_48 = *(v256_u *)local_68;
    *(uint128_t *)local_48 = v_fadd32x4(u128(0xc4fa0000c4fa0000, 0xc4fa0000c4fa0000), *(uint128_u *)local_48);
    *(uint128_t *)&local_48[16] = v_fadd32x4(u128(0x44fa000044fa0000, 0x44fa000044fa0000), *(uint128_u *)&local_48[16]);
    sub_1454832e0(v3, a1, local_68, local_48);
    return;
}
