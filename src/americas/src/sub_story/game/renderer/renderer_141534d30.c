#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141534d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e96470.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141534d30(struct s_141534d30_0 *a1)
{
    struct s_141534d30_34 *v1;
    uint64_t v2, v4, v16, v19, v21, v22;
    struct s_141534d30_36 *v3, *v23;
    void *v5, *v6;
    uint128_t v7, v8, v9, v10, v13, v14, v15;
    struct s_141534d30_39 *v11;
    uint32_t v12;
    struct s_145003f30_0 *v17;
    uint16_t v18, v20;
    uint8_t local_888[64];
    uint8_t local_818[16];
    uint8_t local_808[64];
    uint8_t local_7c8[1814];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (struct s_141534d30_34 *)a1->f0x2d238_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    v4 = sub_14062b420(a1);
    if (__builtin_expect(!!((uint32_t)v4 != 0), 0)) {
        v5 = (void *)v3 + 0x12310;
        if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            *(uint64_u *)v5 = 0x3f8000003f800000;
            *(uint64_u *)(v5 + 8) = 0x3f8000003f800000;
            v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (__builtin_expect(!!(v3->f0x12360_64 != -1), 0)) {
            v3->f0x12360_64 = 0xffffffffffffffff;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
        }
        v6 = (void *)a1 + 0x2d1c8;
        if (__builtin_expect(!!(v3->f0x12368_32 != 255), 0)) {
            v3->f0x12368_32 = 255;
            v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
        }
        sub_141535210(v6, local_818);
        v7 = *(uint64_u *)local_818;
        v8 = *(uint64_u *)&local_818[8];
        v9 = v_fsub32x4(v8, v7);
        v10 = v_fmul32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_1451d17a0(local_7c8);
        v11 = (struct s_141534d30_39 *)v1->f0x8_64;
        v12 = ((uint32_t)v1->f0x12_8 >> 1) & 0xf;
        *(uint64_u *)local_888 = 0;
        *(uint128_u *)&local_888[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v11->f0x38_32, (uint64_t)v12), u128(0x1000100010001, 0x1000100010001)))), 0x3f80000000000000, 0, 2);
        sub_1451d1b40(local_7c8, local_888);
        *(v256_u *)local_808 = v256(0, 0, 0, 0);
        *(v256_u *)&local_808[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_808 = 0x3f800000;
        v13 = v_shuffle32x4(u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), v_fmul32x4(v_fadd32x4(v7, v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), 4, 5, 2, 3);
        *(uint128_t *)&local_808[48] = v_shuffle32x4(v13, v13, 0, 1, 6, 4);
        *(uint32_u *)&local_808[40] = 0xbf800000;
        *(uint32_u *)&local_808[20] = 0xbf800000;
        sub_144fa32f0(local_7c8, local_808, 0);
        v14 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
        v15 = v_fmuladd32x4(v_fneg32x4(v9), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x8000000080000000, 0x8000000080000000));
        sub_145432060(local_7c8, v15, v10, v14 ^ u128(0x8000000080000000, 0x8000000080000000), (uint32_t)v14, 0, 0x459c4000);
        v16 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v17 = (struct s_145003f30_0 *)sub_145003f30(local_7c8, v16);
        if (*(uint8_t *)&local_7c8[1813] == 0) {
            *(uint64_u *)local_888 = 0x3f800000;
            *(uint64_u *)&local_888[8] = 0;
            *(uint64_u *)&local_888[24] = 0;
            *(uint64_u *)&local_888[16] = 0x3f80000000000000;
            *(uint64_u *)&local_888[32] = 0;
            *(uint64_u *)&local_888[40] = 0x3f800000;
            *(uint128_t *)&local_888[48] = 0;
            sub_144e3d5c0(local_7c8, local_888, 0);
        }
        *(uint8_t *)&local_7c8[1813] = 1;
        *(uint128_t *)local_888 = 0;
        v18 = *(uint16_u *)&g_147c821cc;
        *(uint128_t *)&local_888[16] = *(uint128_u *)((void *)a1 + 0x2d1cc);
        if (v18 != 0) {
            v19 = (uint32_t)v18 >> 2;
            sub_144da8e20(v3, v18, sub_144e3d460(v3, v18, local_888, 112));
            *(uint16_u *)((void *)v3 + (v19 << 1) + 0x70c0) = 0;
        }
        *(uint64_u *)&local_888[8] = 0;
        v20 = *(uint16_u *)&g_147c821ce;
        *(uint64_u *)local_888 = a1->f0x2d1dc_64;
        if (v20 != 0) {
            v21 = (uint32_t)v20 >> 2;
            sub_144da8e20(v3, v20, sub_144e3d460(v3, v20, local_888, 16));
            *(uint16_u *)((void *)v3 + (v21 << 1) + 0x70c0) = 0;
        }
        sub_1452d22e0(v3, 24);
        v22 = sub_1400c4de0(0);
        sub_14088d640(4, (void *)a1 + 0x271a0, (uint32_t)v4, 0, v1);
        sub_144f5da20((uint32_t)v22);
        sub_144fa7ab0(v3);
        v23 = (struct s_141534d30_36 *)sub_145003f30(v17, v16);
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
        }
        *(ptr_u *)local_7c8 = v1;
        sub_144e96470(v3, v1 != NULL, local_7c8, 0, 1, 0, 0);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v23 = *(ptr_u *)v2;
        if (v23->f0x1237c_8 == 1) {
            v23->f0x1237c_8 = 0;
        }
    }
    return (uint64_t)v23;
}

void sub_141535210(struct s_141535210_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x14_64;
    *(uint64_u *)a2 = v1;
    *(uint64_u *)(a2 + 8) = v_fmuladd32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(a1->f0x4_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)a1->f0xc_64, (uint128_t)v1);
    return;
}
