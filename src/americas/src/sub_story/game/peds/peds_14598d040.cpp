#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598d040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/renderer/renderer_1419930f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4390.h"
#include "americas/src/sub_story/game/network/network_141a49ed0.h"
#include "americas/src/sub_story/game/camera/camera_141c943b0.h"
#include "americas/src/sub_story/game/peds/peds_141c94530.h"
#include "americas/src/sub_story/game/camera/camera_141c94b40.h"
#include "americas/src/sub_story/game/camera/camera_141c95580.h"
#include "americas/src/sub_story/game/scene/scene_144a25c20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_1459deb70.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

uint64_t class_1465bf0d0::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_14598d080(this);
        this->f0x44_8 = 1;
    }
    return v1;
}

uint64_t sub_14598d080(struct class_1465bf0d0 *a1)
{
    struct class_1466474c0 *v1;
    void *v2, *v5, *v7;
    uint32_t v3, v9, v11;
    struct s_14598d080_32 *v4;
    struct s_14598d080_33 *v6;
    struct s_14598d080_34 *v8;
    struct s_14598d080_35 *v10;

    v1 = (struct class_1466474c0 *)a1->f0x48_64;
    if (v1->f0xc_32 == 1) {
        v2 = (void *)v1->f0x10_64;
        if (v2 == NULL) {
            v2 = (void *)a1->f0x150_64;
        }
        if (v2 != NULL) {
            v1 = (struct class_1466474c0 *)sub_14598d2a0(a1);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
                a1->f0x30_32 = 2;
                return (uint64_t)v1;
            }
            v3 = a1->f0x30_32;
            v4 = (struct s_14598d080_32 *)a1->f0x58_64;
            v5 = (void *)((struct class_1466c7160 *)(a1))->sub_1419f4390(v2);
            a1->f0x158_64 = (uint64_t)v5;
            sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 49, ((char *)((void *)a1)) + 208, ((uint64_t)(v5)));
            sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 73, ((char *)((void *)a1)) + 96, a1->f0x158_64);
            sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 114, ((char *)((void *)a1)) + 304, a1->f0x158_64);
            sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 97, ((char *)((void *)a1)) + 240, a1->f0x158_64);
            sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 98, ((char *)((void *)a1)) + 272, a1->f0x158_64);
            a1->f0x30_32 = 0;
            a1->f0x340_32 = *(uint32_u *)&g_14abbef40;
            if (v3 == 2) {
                sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 492)), 1.0f);
                sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 520)), 0.0f);
            }
            v6 = (struct s_14598d080_33 *)sub_140350420();
            v7 = (void *)v6->f0x20_64;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v1 = (struct class_1466474c0 *)VCALL(v7, 8)(v7);
            } else {
                v1 = (struct class_1466474c0 *)(((uint64_t)v6 & 0xffffffffffffff00) | v6->f0x50_8);
            }
            v8 = (struct s_14598d080_34 *)a1->f0x300_64;
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v10 = (struct s_14598d080_35 *)v8->f0x128_64;
                if (v10 == NULL) {
                    v9 = 0;
                } else {
                    v9 = v10->f0x10_32;
                }
            }
            a1->f0x308_32 = v9;
            v11 = *(uint32_u *)(a1->f0x48_64 + 448);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
                v11 = v11 ^ 0x80000000;
            }
            a1->f0x330_32 = v11;
            a1->f0x32c_32 = v11 ^ 0x80000000;
        }
    }
    a1->f0x338_64 = 0xc0490fdbbf800000;
    a1->f0x358_8 = a1->f0x358_8 & 0xef;
    a1->f0x350_32 = 0;
    return (uint64_t)v1;
}

int32_t sub_14598d2a0(struct class_1465bf0d0 *a1)
{
    uint32_t v1, v3, v15;
    struct s_14598d2a0_32 *v2;
    struct s_14598d2a0_34 *v4;
    uint128_t v5, v6;
    float v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_98[64];

    v1 = *(uint32_u *)&g_14abbef40;
    sub_14598d540(((struct s_141c94530_0 *)(((char *)((void *)a1)) + 560)));
    v2 = (struct s_14598d2a0_32 *)a1->f0x58_64;
    if (VCALL(v2, 4)(v2)   == 0) {
        v3 = 0;
    } else if (*(uint8_t *)(VCALL(v2, 4)(v2)   + 48) != 3) {
        v3 = 0;
    } else {
        v4 = (struct s_14598d2a0_34 *)VCALL(v2, 4)(v2);
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        sub_140df9190(v4->f0x9c_32, local_98);
        sub_14598d600(a1, v4, ((struct s_140316980_32 *)(v2)), ((struct s_14598d600_3 *)(sub_144f820f0())), ((uint64_t)(local_98)), v1, 1);
        sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 464)), a1->f0x31c_32);
        sub_14546b690(((char *)((void *)a1)) + 760, 0);
        if (a1->f0x30_32 != 2) {
            v5 = *(uint32_u *)(a1->f0x48_64 + 472);
        } else {
            v5 = 0;
        }
        v6 = sub_141993210(a1, v4->f0x9c_32, ((struct s_140316980_32 *)(v2)));
        v7 = *(float_u *)&g_14a958364;
        a1->f0x188_32 = v6;
        a1->f0x190_32 = v5;
        a1->f0x194_32 = 0x3f800000;
        if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)))), 0)) {
            v8 = a1->f0x184_f32;
            v9 = f32_fma(v7 * as_f32((uint32_t)v5), 2.0f, 1.0f);
            v10 = as_f32((uint32_t)v5) * as_f32((uint32_t)v5) * v7;
            v11 = v10 * v7;
            v12 = 1.0f / (v9 + v11);
            v13 = a1->f0x180_f32;
            a1->f0x180_f32 = f32_fma(v8, v7, f32_fma(v13, v9, v11 * as_f32((uint32_t)v6))) * v12;
            v14 = f32_fma(v10, as_f32((uint32_t)v6) - v13, v8) * v12;
        } else {
            a1->f0x180_32 = v6;
            v14 = as_f32(a1->f0x18c_32);
        }
        a1->f0x184_f32 = v14;
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    sub_1459dec50(a1, ((struct s_14423a2e0_16 *)(sub_145162240(((struct s_1405cb100_0 *)(((char *)((void *)v2)) + 408))))));
    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 408)), a1->f0x314_32);
    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 436)), a1->f0x318_32);
    v15 = *(uint32_u *)(a1->f0x48_64 + 564);
    a1->f0x344_32 = v1 < v15 ? 0 : v1 - v15;
    a1->f0x30c_32 = 0x41490fdb;
    a1->f0x354_32 = 0;
    a1->f0x358_8 = a1->f0x358_8 & 0xf7;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        a1->f0x300_64 = 0;
    }
    return v3;
}

void sub_14598d540(struct s_14598d540_0 *a1)
{
    a1->f0xa0_32 = 0;
    sub_14546b690(((char *)((void *)a1)) + 32, 0);
    a1->f0x60_32 = 0;
    a1->f0x78_32 = 0;
    sub_14546b690(((char *)((void *)a1)) + 40, 0);
    a1->f0x64_32 = 0;
    a1->f0x7c_32 = 0;
    sub_14546b690(((char *)((void *)a1)) + 48, 0);
    a1->f0x68_32 = 0;
    a1->f0x80_32 = 0;
    sub_14546b690(((char *)((void *)a1)) + 56, 0);
    a1->f0x6c_32 = 0;
    a1->f0x84_32 = 0;
    sub_14546b690(((char *)((void *)a1)) + 64, 0);
    a1->f0x70_32 = 0;
    a1->f0x88_32 = 0;
    sub_14546b690(((char *)((void *)a1)) + 72, 0);
    a1->f0x74_32 = 0;
    a1->f0x8c_32 = 0;
    sub_14546b690(((char *)((void *)a1)) + 80, 0);
    a1->f0x90_32 = 0;
    a1->f0x98_32 = 0;
    sub_14546b690(((char *)((void *)a1)) + 88, 0);
    a1->f0x94_32 = 0;
    a1->f0x9c_32 = 0;
    return;
}

void sub_14598d600(struct class_1465bf0d0 *a1, struct s_14598d600_1 *a2, struct s_141c94960_2 *a3, struct s_14598d600_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1;
    struct s_14546b690_1 *v2;
    struct s_14598d600_33 *v3;
    uint32_t v4;
    void *v5, *v6, *v7, *v8;
    uint128_t local_58;

    v1 = a7;
    sub_14546b690(((char *)((void *)a1)) + 760, ((struct s_1400016d0_33 *)(a1->f0x2f0_64)));
    sub_14546b690(((char *)((void *)a1)) + 752, ((struct s_1400016d0_33 *)(sub_14598d780(a1, a2->f0x9c_32, ((struct s_14003d350_38 *)(a4->f0x1b8_64)), ((struct s_14003d350_38 *)(a4->f0x1e8_64))))));
    v2 = (struct s_14546b690_1 *)a1->f0x2f0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2656)));
        if (v3 == NULL || v3->f0x30_8 != 3) {
            v2 = NULL;
        } else {
            sub_14546b690(((char *)((void *)a1)) + 752, v3);
            v2 = (struct s_14546b690_1 *)a1->f0x2f0_64;
        }
    }
    v4 = a6;
    v5 = (void *)a5;
    if (v1 != 0) {
        sub_14546b690(((char *)((void *)a1)) + 592, v2);
        v2 = (struct s_14546b690_1 *)a1->f0x2f0_64;
    }
    v6 = ((char *)((void *)a1)) + 352;
    sub_14598d770(v2, v6);
    v7 = ((char *)((void *)a1)) + 368;
    v8 = ((char *)((void *)a1)) + 560;
    *(uint128_t *)v7 = *(uint128_t *)v6;
    sub_14546b690(((char *)((void *)a1)) + 584, ((struct s_1400016d0_33 *)(a1->f0x2f0_64)));
    sub_14598d7d0(((struct s_141c94530_0 *)(v8)), a2, a3, v4);
    sub_141c94b40(((struct s_141c94530_0 *)(v8)), a2, v4);
    sub_14598d850(((struct s_141c94530_0 *)(v8)), v6, v7);
    local_58 = *(uint128_t *)(((char *)(v5)) + 48);
    sub_14598d920(a1, &local_58);
    return;
}

void sub_14598d770(void *a1, void *a2)
{
    if (a1 != NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 112);
    }
    return;
}

void *sub_14598d780(struct class_1465bf0d0 *a1, uint32_t a2, struct s_14598d780_2 *a3, struct s_14598d780_2 *a4)
{
    struct s_14598d780_2 *v1;
    struct s_14598d780_32 *v2;
    uint64_t v3;

    v1 = a3 != NULL ? a3 : a4;
    v2 = (struct s_14598d780_32 *)sub_144da10f0(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = sub_1452f0240(((struct class_146628a10 *)(v2->f0x650_64)));
    }
    a1->f0x300_64 = v3;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        v1 = NULL;
    }
    return (void *)v1;
}

void sub_14598d7d0(struct s_141c94530_0 *a1, struct s_14598d7d0_1 *a2, struct s_141c94960_2 *a3, uint32_t a4)
{
    uint64_t v1;
    uint128_t local_38;

    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
        v1 = a4;
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_141c943b0(a1, &local_38, v1);
        sub_14598db00(a1, &local_38, v1);
        sub_141c94530(a1, a2, a3, &local_38, a4);
    }
    return;
}

void sub_14598d850(struct s_14598d850_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    void *v10;
    int32_t v11;

    if (__builtin_expect(!!(a1->f0xa4_32 <= 1), 1)) {
        return;
    }
    v1 = *(uint128_t *)a1;
    v2 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0xac_32);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = rcpps(v3);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), v_fmuladd32x4(v_fmuladd32x4(v5, v3, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, v_fneg32x4(v5)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fround_rtz32x4(v_fmul32x4(v6, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7)));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    v10 = (void *)a1->f0x18_64;
    if (v10 == NULL) {
        v11 = a1->f0xb0_32;
        if (v11 < 0) {
            return;
        }
        v10 = *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v11 << 3) + 32);
        if (v10 == NULL) {
            return;
        }
    }
    *(uint128_t *)a3 = *(uint128_t *)(((char *)(v10)) + 112);
    return;
}

void sub_14598d920(struct class_1465bf0d0 *a1, void *a2)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v18;
    float v3, v4, v17;
    uint32_t v16;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 368);
    v3 = *(float_u *)&g_14abbef4c;
    v4 = a1->f0x31c_f32;
    v5 = v_sub16x8(v2, v1);
    local_68 = v5;
    v6 = v_shuffle32x4(v_fsub32x4(v2, v1), v5, 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_shuffle32x4(v13, v13, 2, 3, 4, 5);
    v15 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v14 ^ 0x80000000), as_f32((uint32_t)v14)) + -1.0f) & as_u128(atan2f(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 7, 7)));
    a1->f0x31c_32 = v15;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v14) > -1.0f)), 0)) {
        v16 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v14))) {
        v16 = 0x3fc90fdb;
    } else {
        v16 = (uint32_t)as_u128(asinf(v14));
    }
    a1->f0x320_32 = v16;
    v17 = as_f32((uint32_t)v15) - v4;
    v18 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 3.1415927f), insert128(v15, as_u32(v17), 0, 32), insert128(v15, as_u32(v17 + 6.2831855f), 0, 32)), insert128(v15, as_u32(v17 + -6.2831855f), 0, 32));
    a1->f0x359_8 = (a1->f0x359_8 & 0xfd) | ((f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18)) > v3 * *(float_u *)(a1->f0x48_64 + 536)) << 1);
    return;
}

void sub_14598db00(struct s_14598db00_0 *a1, void *a2, uint64_t a3)
{
    struct s_141c94900_0 *v1;
    void *v2;
    uint64_t v3, v4;
    float v5, v15, v17, v27;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_141c94900_0 *v16;
    uint128_t local_48;

    v1 = (struct s_141c94900_0 *)a1->f0x50_64;
    v2 = ((char *)((void *)a1)) + 96;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (a1->f0x98_32 == 0) {
            v3 = sub_141c94900(v1);
            v4 = (uint32_t)a3;
            if ((uint8_t)v3 != 0) {
                v5 = *(float_u *)(a1->f0x10_64 + 32);
                sub_141c95580(((void *)(a1->f0x50_64)), &local_48);
                v6 = local_48;
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = *(uint128_t *)a2;
                v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v10 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v8), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v7, v7, 1, 3), v_fneg32x4(v6)));
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = (uint128_t)as_u32(v5 * v5);
                if (v_fcmp_olt32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) == 0) {
                    a3 = v4;
                    goto L_b1;
                }
            }
            a1->f0x98_32 = a3;
            if (a1->f0x90_32 != 0) {
                ((void (*)(FD_ANYARGS))sub_144a25c20)(*(uint32_u *)(a1->f0x10_64 + 16), 0, v4, v2,   &v14);
                v15 = 1.0f - as_f32((uint32_t)v14);
                a1->f0x98_32 = a1->f0x98_32 - (uint32_t)f32_to_i64_trunc(*(float_u *)(a1->f0x10_64 + 16) * 1000.0f * as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))));
            }
            a1->f0x90_32 = 0;
            a3 = v4;
        }
    }
L_b1:
    v16 = (struct s_141c94900_0 *)a1->f0x58_64;
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        return;
    }
    if (a1->f0x9c_32 != 0) {
        return;
    }
    if ((uint8_t)sub_141c94900(v16) != 0) {
        v17 = *(float_u *)(a1->f0x10_64 + 32);
        sub_141c95580(((void *)(a1->f0x58_64)), &local_48);
        v18 = local_48;
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = *(uint128_t *)a2;
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v19, v19, 1, 3), v_fneg32x4(v18)));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = (uint128_t)as_u32(v17 * v17);
        if (v_fcmp_olt32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) == 0) {
            return;
        }
    }
    a1->f0x9c_32 = a3;
    if (a1->f0x94_32 != 0) {
        ((void (*)(FD_ANYARGS))sub_144a25c20)(*(uint32_u *)(a1->f0x10_64 + 16), 1, (uint32_t)a3, v2,   &v26);
        v27 = 1.0f - as_f32((uint32_t)v26);
        a1->f0x9c_32 = a1->f0x9c_32 - (uint32_t)f32_to_i64_trunc(*(float_u *)(a1->f0x10_64 + 16) * 1000.0f * as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27))));
    }
    a1->f0x94_32 = 0;
    return;
}
