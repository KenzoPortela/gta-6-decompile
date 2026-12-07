#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f40b0.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/scene/scene_140639530.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144e96470.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/peds/peds_145404520.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14088cec0(struct s_14088cec0_0 *a1)
{
    struct s_14088cec0_34 *v1;
    uint64_t v2, v5, v6, v18, v19, v23, v27, v29;
    struct s_14088cec0_37 *v3, *v7;
    int32_t v4;
    void *v8;
    uint128_t v9, v10, v11, v12, v15, v16, v17, v21;
    struct s_14088cec0_38 *v13;
    uint32_t v14, v22, v25;
    uint8_t v20;
    struct s_14088d640_3 *v24, *v26;
    struct s_14088d640_3 *v28;
    struct s_14088d640_3 *v30;
    struct s_14088d640_3 *v31;
    struct s_14088d640_3 *v32;
    uint32_t local_874;
    uint64_t local_870;
    uint128_t local_868;
    uint8_t local_858[16];
    uint8_t local_848[64];
    uint8_t local_808[64];
    uint8_t local_7c8[1814];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_14088cec0_34 *)a1->f0x90_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    v4 = *(uint32_u *)(a1->f0x9d318_64 + 4);
    v5 = sub_14062b420(a1);
    v6 = sub_14088d620(a1->f0x9d320_64);
    if (__builtin_expect(!!(((uint32_t)v5 | v4 | (uint32_t)v6) == 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
        }
        *(ptr_u *)local_7c8 = v1;
        sub_144e96470(v3, v1 != NULL, local_7c8, 0, 1, 0, 0);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v7 = *(ptr_u *)v2;
        if (v7->f0x1237c_8 == 1) {
            v7->f0x1237c_8 = 0;
        }
    } else {
        v8 = (void *)v3 + 0x12310;
        if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            *(uint64_u *)v8 = 0x3f8000003f800000;
            *(uint64_u *)(v8 + 8) = 0x3f8000003f800000;
            v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (__builtin_expect(!!(v3->f0x12360_64 != -1), 0)) {
            v3->f0x12360_64 = 0xffffffffffffffff;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
        }
        if (v3->f0x12368_32 != 255) {
            v3->f0x12368_32 = 255;
            v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
        }
        local_868 = *(uint128_t *)((void *)a1 + 32);
        sub_140639530(&local_868, local_858);
        v9 = *(uint64_u *)local_858;
        v10 = *(uint64_u *)&local_858[8];
        v11 = v_fsub32x4(v10, v9);
        v12 = v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_1451d17a0(local_7c8);
        v13 = (struct s_14088cec0_38 *)v1->f0x8_64;
        v14 = ((uint32_t)v1->f0x12_8 >> 1) & 0xf;
        *(uint64_u *)local_848 = 0;
        *(uint128_u *)&local_848[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v13->f0x38_32, (uint64_t)v14), u128(0x1000100010001, 0x1000100010001)))), 0x3f80000000000000, 0, 2);
        sub_1451d1b40(local_7c8, local_848);
        *(v256_u *)local_808 = v256(0, 0, 0, 0);
        *(v256_u *)&local_808[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_808 = 0x3f800000;
        v15 = v_shuffle32x4(u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), v_fmul32x4(v_fadd32x4(v9, v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), 4, 5, 2, 3);
        *(uint128_t *)&local_808[48] = v_shuffle32x4(v15, v15, 0, 1, 6, 4);
        *(uint32_u *)&local_808[40] = 0xbf800000;
        *(uint32_u *)&local_808[20] = 0xbf800000;
        sub_144fa32f0(local_7c8, local_808, 0);
        v16 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
        v17 = v_fmuladd32x4(v_fneg32x4(v11), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x8000000080000000, 0x8000000080000000));
        sub_145432060(local_7c8, v17, v12, v16 ^ u128(0x8000000080000000, 0x8000000080000000), (uint32_t)v16, 0, 0x459c4000);
        v18 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v19 = sub_145003f30(local_7c8, v18);
        v20 = *(uint8_t *)&local_7c8[1813];
        local_870 = v19;
        if (v20 == 0) {
            *(uint64_u *)local_848 = 0x3f800000;
            *(uint64_u *)&local_848[8] = 0;
            *(uint64_u *)&local_848[24] = 0;
            *(uint64_u *)&local_848[16] = 0x3f80000000000000;
            *(uint64_u *)&local_848[32] = 0;
            *(uint64_u *)&local_848[40] = 0x3f800000;
            *(uint128_t *)&local_848[48] = 0;
            sub_144e3d5c0(local_7c8, local_848, 0);
        }
        *(uint8_t *)&local_7c8[1813] = 1;
        v21 = (uint128_t)as_u32(a1->f0x2d2c8_f32 * 30.0f);
        sub_14088d4f0(a1, sub_144e6b090(v3), 0, v21);
        v22 = ~a1->f0x2d2e4_32 & 1;
        sub_14088d480(a1, sub_144e6b090(v3), v22);
        sub_1452d22e0(v3, 24);
        v23 = sub_1400c4de0(0);
        if ((int32_t)v5 > 0) {
            v24 = (struct s_14088d640_3 *)a1->f0x98_64;
            sub_14088d640(4, (void *)a1 + 0x271a0, (uint32_t)v5, 0, v24);
            v23 = (uint32_t)v23;
            v25 = 1;
        } else {
            v25 = 0;
            v24 = NULL;
        }
        local_874 = v23;
        if ((int32_t)v6 > 0) {
            v26 = *(ptr_u *)((void *)a1 + ((uint64_t)v25 << 3) + 152);
            sub_14088d640(2, (void *)a1 + 0xa190, (uint32_t)v6, v24, v26);
            v25 = v25 ^ 1;
            v24 = v26;
        }
        if (v4 >= 1) {
            v27 = (uint64_t)a1 + ((uint64_t)v25 << 3) + 152;
            v28 = *(ptr_u *)v27;
            sub_14088d640(8, (void *)a1 + 0x5190, (uint32_t)v4, v24, v28);
            v29 = (uint64_t)a1 + ((uint64_t)(v25 ^ 1) << 3) + 152;
            v30 = *(ptr_u *)v29;
            sub_14088d640(16, (void *)a1 + 0x6190, (uint32_t)v4, v28, v30);
            v31 = *(ptr_u *)v27;
            sub_14088d640(32, (void *)a1 + 0x7190, (uint32_t)v4, v30, v31);
            v32 = *(ptr_u *)v29;
            sub_14088d640(64, (void *)a1 + 0x8190, (uint32_t)v4, v31, v32);
            sub_14088d640(1, (void *)a1 + 400, (uint32_t)v4, v32, v1);
        }
        sub_144f5da20(local_874);
        sub_144fa7ab0(v3);
        v7 = (struct s_14088cec0_37 *)sub_145003f30(local_870, v18);
    }
    return (uint64_t)v7;
}

void sub_14088d480(void *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_18[16];

    *(uint32_u *)local_18 = *(uint32_u *)(a1 + 32);
    *(uint32_u *)&local_18[4] = *(uint32_u *)(a1 + 40);
    v1 = a1 + ((uint64_t)a3 << 2);
    *(uint32_u *)&local_18[8] = *(uint32_u *)(v1 + 0x2d2b0);
    v2 = *(uint16_u *)&g_147c821ce;
    *(uint32_u *)&local_18[12] = *(uint32_u *)(v1 + 0x2d2b8);
    VCALL(a2, 23)(a2, v2, local_18, 16);
    return;
}

uint64_t sub_14088d4f0(struct s_14088d4f0_0 *a1, void *a2, uint8_t a3, float a4)
{
    struct s_14088d4f0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_98[108];

    *(float_u *)&local_98[32] = a4;
    *(float_u *)&local_98[36] = (float)(int32_t)((uint32_t)sub_14088d610() & 0xfffffff);
    *(uint32_u *)&local_98[40] = 0x3f4ccccd;
    *(uint128_t *)local_98 = *(uint128_t *)((void *)a1 + 0x2d2a0);
    *(uint64_u *)&local_98[16] = a1->f0x0_64;
    *(uint64_u *)&local_98[24] = a1->f0x8_64;
    v1 = (struct s_14088d4f0_32 *)a1->f0x9d318_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    *(uint32_u *)&local_98[44] = v2;
    *(uint32_u *)&local_98[48] = (uint32_t)sub_14088d620(a1->f0x9d320_64);
    *(uint32_u *)&local_98[52] = a1->f0x18_32;
    *(uint64_u *)&local_98[56] = 0x42480000418c0000;
    *(uint32_u *)&local_98[64] = a1->f0x1c_32;
    *(uint64_u *)&local_98[68] = 0x3f00000041200000;
    *(uint64_u *)&local_98[76] = 0x3dcccccd3f4ccccd;
    *(uint32_u *)&local_98[84] = 0x3c23d70a;
    *(uint32_u *)&local_98[88] = (uint32_t)sub_145404520();
    v3 = *(uint16_u *)&g_147c821cc;
    *(uint32_u *)&local_98[92] = a3;
    *(uint32_u *)&local_98[96] = 1;
    *(uint32_u *)&local_98[100] = a1->f0x30_8;
    *(uint32_u *)&local_98[104] = 0;
    return VCALL(a2, 23)(a2, v3, local_98, 112);
}

int32_t sub_14088d610(void)
{
    return sub_144fd53c0();
}

int32_t sub_14088d620(struct s_14088d620_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_1492db3b0 + 32) + a1->f0x4_32;
    }
    return v1;
}

void sub_14088d640(uint32_t a1, void *a2, int32_t a3, struct s_14088d640_3 *a4, uint64_t a5)
{
    struct s_14088d640_33 *v1;
    uint64_t v2, v13, v14, v15, v17, v23, v24, v26, v27, v29, v30, v32, v33;
    struct s_14088d640_36 *v3, *v6, *v8;
    struct s_14088d640_37 *v4;
    uint16_t v5, v10, v12, v16, v25, v31;
    void *v7, *v19;
    struct s_14088d640_39 *v9;
    struct s_14088d640_41 *v11;
    struct s_14088d640_42 *v18;
    struct s_14088d640_43 *v20;
    uint8_t v21, v22;
    uint32_t v28;
    uint32_t local_48;
    uint16_t local_44;
    uint8_t local_40[8];
    uint32_t local_34;

    local_34 = a1;
    v1 = (struct s_14088d640_33 *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    local_44 = v1->f0x1c_16;
    local_48 = v1->f0x18_32;
    v4 = (struct s_14088d640_37 *)v1->f0x8_64;
    if (v4 != NULL && (uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v5 = local_44;
        *(uint32_u *)local_40 = local_48;
        *(uint16_u *)&local_40[4] = v5;
        sub_144dbce00(v3, 0, v4, local_40, 270);
    }
    if (a4 == NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(ptr_u *)v2;
        *(ptr_u *)local_40 = v1;
        sub_144e96470(v6, 1, local_40, 0, 1, 0, 0);
        v7 = (void *)&g_14a92da38;
    } else {
        sub_1404f40b0(v1, a4);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(ptr_u *)v2;
        *(ptr_u *)local_40 = v1;
        sub_144e96470(v8, 1, local_40, 0, 0, 0, 0);
        local_44 = a4->f0x1c_16;
        local_48 = a4->f0x18_32;
        v9 = (struct s_14088d640_39 *)a4->f0x8_64;
        if (v9 != NULL && (uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            v10 = local_44;
            *(uint32_u *)local_40 = local_48;
            *(uint16_u *)&local_40[4] = v10;
            sub_144dbce00(v3, 0, v9, local_40, 259);
        }
        v7 = (void *)a4 + 8;
    }
    v11 = *(ptr_u *)v7;
    v12 = *(uint16_u *)&g_147c821c4;
    if (v11 == NULL) {
        v13 = 0;
    } else {
        v13 = v11->f0x28_64;
    }
    if (v12 != 0) {
        v14 = (uint32_t)v12 >> 2;
        v15 = (uint64_t)v3 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v13) {
            *(uint64_u *)v15 = v13;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v3, v12, 0);
            *(uint16_u *)((void *)v3 + (v14 << 1) + 0x6200) = 0;
        }
    }
    v16 = *(uint16_u *)&g_147c821f8;
    if (v16 != 0) {
        v17 = (uint32_t)v16 >> 2;
        sub_144d9dcb0(v3, v16, sub_144e51990(v3, v16, a2, (int64_t)a3 << 4, 16, 0));
        *(uint16_u *)((void *)v3 + (v17 << 1) + 0x6200) = 0;
    }
    v18 = *(ptr_u *)&g_147c821b8;
    sub_14517acd0(v18->f0xc68_64, v18->f0xc70_64, v3, *(uint64_u *)&g_147c82250, *(uint8_t *)&g_146a4522e, 27);
    sub_144da1210(v3, &local_34, 1, 0);
    if (v3->f0x12320_64 != 0) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x12530_32 != 0) {
        *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 0;
    sub_144f54050(v3, 6, (uint32_t)a3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v19 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v19 & 0xe000000) != 0x2000000) {
                sub_140037a50(v19, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v20 = (struct s_14088d640_43 *)v3->f0x12748_64;
    if (v20 != NULL) {
        v21 = v20->f0xa_8;
        if ((v21 & 0xf) != 0) {
            if ((v21 & 1) != 0) {
                v22 = v3->f0x12750_8;
                if (__builtin_expect(!!(v3->f0x1236c_8 != v22), 0)) {
                    v3->f0x1236c_8 = v22;
                    v23 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ec_8 == v22), 0)) {
                        v24 = v23 & 0xfffffffffff7ffff;
                    } else {
                        v24 = v23 | 0x80000;
                    }
                    v3->f0x12520_64 = v24;
                }
            }
            if ((v21 & 2) != 0) {
                v25 = v3->f0x12752_16;
                if (v3->f0x1236e_16 != v25) {
                    v3->f0x1236e_16 = v25;
                    v26 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ee_16 == v25), 0)) {
                        v27 = v26 & 0xffffffffffefffff;
                    } else {
                        v27 = v26 | 0x100000;
                    }
                    v3->f0x12520_64 = v27;
                }
            }
            if (__builtin_expect(!!((v21 & 8) != 0), 1)) {
                v28 = v3->f0x12758_32;
                if (v3->f0x12368_32 != v28) {
                    v3->f0x12368_32 = v28;
                    v29 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123e8_32 == v28), 0)) {
                        v30 = v29 & 0xfffffffffdffffff;
                    } else {
                        v30 = v29 | 0x2000000;
                    }
                    v3->f0x12520_64 = v30;
                }
            }
            if ((v21 & 4) != 0) {
                v31 = v3->f0x12754_16;
                if (v3->f0x12378_16 != v31) {
                    v3->f0x12378_16 = v31;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v3->f0x12748_64 = 0;
    if (v3->f0x12330_64 != 0) {
        v3->f0x12330_64 = 0;
        v32 = v3->f0x12520_64;
        v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v32 & 0xfffffff37f46ffff : v32 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v33 == 1) {
        *(uint8_t *)v33 = 0;
    }
    return;
}
