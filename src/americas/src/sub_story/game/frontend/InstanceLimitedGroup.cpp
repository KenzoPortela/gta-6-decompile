#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c4fa0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e6e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145378790.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

int8_t sub_1406c4850(void)
{
    sub_1406c4860();
    return 1;
}

void sub_1406c4860(void)
{
    uint8_t local_9;

    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_144e52970(&local_9, 0);
        sub_145378790();
        sub_1406c48a0();
        sub_1406c4920();
        sub_144e52950(local_9);
    }
    return;
}

void sub_1406c48a0(void)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1406c48a0_32 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147593590)));
    v1 = *(uint32_u *)&g_147593588;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147593590))); return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = ((struct class_146627820 *)(*(ptr_u *)(g_147593388 + v3)));
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v4)) + 256))) == 0), 0)) {
            VCALL(v4, 2)(v4);
            sub_1406c4de0(v4);
        }
        sub_1406c4a60(((struct class_1465fb030 *)(v4)));
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147593590))); return;
}

void sub_1406c4920(void)
{
    uint32_t v1, v3, v5, v10;
    uint128_t v2;
    uint64_t v4, v7, v8, v12;
    struct s_1406c4920_32 *v6;
    struct s_1406c4920_33 *v9;
    float v11;

    v1 = *(uint32_u *)g_1475919cc;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
        *(uint32_u *)&g_147593e84 = v2;
        sub_145213d30(0x249352bb, v2, 0); return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v2 = 0;
    v4 = v1;
    v5 = v1;
    for (;;) {
        v6 = (struct s_1406c4920_32 *)sub_145073c10();
        v7 = v4 << 3;
        v8 = v7 + (uint64_t)g_1475919c8;
        v9 = (struct s_1406c4920_33 *)sub_1406c4a30(v6->f0x244_32, ((void *)(v6->f0x248_64)), *(uint32_u *)v8);
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            if (*(uint32_u *)(g_1475919cc + v7) + 100 < v3) {
                v10 = v5 - 1;
                *(uint32_u *)v8 = 0;
                if (__builtin_expect(!!(v4 != v5), 0)) {
                    *(uint64_u *)v8 = *(uint64_u *)(g_1475919d0 + ((uint64_t)v10 << 3));
                }
                *(uint32_u *)g_1475919cc = v10;
                v5 = v10;
            }
        } else {
            v11 = v9->f0x38_f32;
            v2 = insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v11), (uint128_t)v9->f0x30_32, (uint128_t)as_u32(v11))))), 0, 32);
        }
        v12 = v4 - 1;
        if (v4 == 1) break;
        v4 = v12;
    }
    *(uint32_u *)&g_147593e84 = v2;
    sub_145213d30(0x249352bb, v2, 0); return;
}

int32_t sub_1406c4a00(struct s_1406c4a00_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 != NULL) {
        if ((a1->f0xbc_8 & 0x10) == 0) {
            if (__builtin_expect(!!((uint32_t)sub_144fb9860(a1->f0xb4_16) == 0), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

void *sub_1406c4a30(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1406c4a30_32 *v2;

    if (a1 < 1) {
        return NULL;
    }
    v1 = 0;
    for (;;) {
        v2 = ((struct s_1406c4a30_32 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
        if (v2 != NULL && *(uint32_u *)(v2->f0x10_64 + 8) == a3) break;
        v1 = v1 + 1;
        if (__builtin_expect(!!((uint32_t)a1 == v1), 1)) {
            v2 = NULL;
            break;
        }
    }
    return (void *)v2;
}

void sub_1406c4a60(struct s_1406c4a60_0 *a1)
{
    void *v1, *v6, *v10, *v11, *v12, *v13, *v14, *v15;
    uint8_t v2;
    uint128_t v3;
    float v4, v8;
    struct s_1406c4a60_32 *v5;
    uint32_t v7;
    struct s_1406c4a60_33 *v9;
    uint64_t v16;
    uint128_t local_48;

    if (a1->f0xe8_64 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 256;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0 || a1->f0xf0_64 == 0) {
        return;
    }
    v2 = a1->f0x12c_8;
    sub_1406c4c60(a1, 0);
    if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 288, 1.0f, *(uint32_u *)&g_14abbef40,   &v3);
        v4 = as_f32((uint32_t)v3);
    } else {
        v4 = 1.0f;
    }
    v5 = (struct s_1406c4a60_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v7 = *(uint32_u *)&g_14ab73a8c;
    v6 = *(ptr_u *)&g_14ab73aa0;
    v8 = as_f32((as_u32(v4) & 0x7fffff) | 0x3f800000);
    sub_144e63040(((void *)(v5->f0xd4_16 * v7 + *(uint64_u *)(((char *)(v6)) + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v8, f32_fma(v8, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v4) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    v9 = (struct s_1406c4a60_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v10 = (void *)(v9->f0xd4_16 * v7 + *(uint64_u *)(((char *)(v6)) + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_48 = *(uint128_t *)(a1->f0xe8_64 + 32);
    sub_145020110(((struct s_14501fd90_1 *)(v10)), &local_48, 1);
    v11 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v12 = *(ptr_u *)v11;
    VTCALL(v12, 3)(v11, 0xefcd993d, v12, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v13 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v14 = *(ptr_u *)v13;
    VTCALL(v14, 3)(v13, 0x80294f53, v14);
    v15 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v16 = *(uint64_u *)(*(uint64_u *)v15 + 24);
    ((fn_t)v16)(v15, 0x2fb8e1bb, v16); return;
}

void sub_1406c4c60(struct s_1406c4c60_0 *a1, uint8_t a2)
{
    void *v1, *v3, *v4;
    struct s_140221f20_0 *v2;
    uint128_t v5, v6, v7, v8, v9;
    struct s_140221f20_1 *v10;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0xe8_64;
    if (v1 == NULL) {
        return;
    }
    local_5c = 0xffffffff;
    v2 = (struct s_140221f20_0 *)a1->f0xf8_64;
    if (v2 != NULL) {
        v3 = ((char *)(v1)) + 32;
        v4 = ((char *)((void *)a1)) + 272;
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)v3;
        local_48 = *(uint128_t *)v3;
        sub_1451c5ee0(v2, &local_48);
        if (a2 == 0) {
            v7 = v_fsub32x4(v6, v5);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > *(float_u *)(g_149ce26f0 + ((uint64_t)*(uint8_t *)&g_149ce26fc << 2)))) {
                return;
            }
        }
        local_58 = *(uint128_t *)(a1->f0xe8_64 + 32);
        v10 = (struct s_140221f20_1 *)sub_140221a40(&local_58, &local_5c, 1);
        sub_140221f20(((struct s_140221bf0_33 *)(a1->f0xf8_64)), v10, local_5c);
        *(uint128_t *)v4 = *(uint128_t *)(a1->f0xe8_64 + 32);
    }
    return;
}

int32_t class_1465fb030::vf2()
{
    struct s_144e7e0f0_0 *v1;
    struct s_1406c4d50_33 *v2;
    float v3;
    void *v4;

    v1 = (struct s_144e7e0f0_0 *)sub_144ddb100(1);
    v2 = (struct s_1406c4d50_33 *)sub_144e7e0f0(v1, *(uint32_u *)(this->f0xe8_64 + 4), 53);
    this->f0xf0_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v3 = v2->f0x15_f32;
        if (__builtin_expect(!!(v3 > 0.0f), 0)) {
            v4 = ((char *)((void *)this)) + 288;
            sub_1453758b0(((struct s_140d5b1e0_0 *)(v4)), 0.001f / v3, 0);
            sub_1450de3c0(((struct s_140d5b1e0_0 *)(v4)), 0.0, *(uint32_u *)&g_14abbef40);
        }
    }
    return ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
}

void sub_1406c4de0(struct s_1406c4de0_0 *a1)
{
    struct s_1406c4de0_32 *v1;
    uint8_t local_3b8[752];
    uint8_t local_3e[38];

    if (a1->f0xe8_64 != 0) {
        if (a1->f0xf0_64 != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
            *(uint128_t *)local_3b8 = *(uint128_t *)(a1->f0xe8_64 + 32);
            *(uint64_u *)&local_3b8[744] = VCALL(a1, 19)(a1, 1, 0);
            v1 = (struct s_1406c4de0_32 *)a1->f0xe8_64;
            sub_14544b920(((struct s_1402232b0_2 *)(local_3b8)), 0xefcd993d, v1->f0x34_32, 1);
            sub_14544b920(((struct s_1402232b0_2 *)(local_3b8)), 0x80294f53, (float)(int64_t)(uint64_t)v1->f0x30_32, 1);
            sub_1406c4eb0(a1, *(uint32_u *)(a1->f0xf0_64 + 17), ((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 256)), ((uint64_t)(local_3b8)));
            sub_144de1380(local_3e);
        }
    }
    return;
}

void sub_1406c4eb0(struct s_14149e750_0 *a1, uint64_t a2, struct s_14513ccb0_0 *a3, uint64_t a4)
{
    uint32_t local_24;

    sub_144dd3330(((void *)((uint32_t)a2)), &local_24);
    sub_1406c4fa0(a1, local_24, a3, a4); return;
}

uint64_t class_1465fb030::vf19(uint8_t a2)
{
    struct s_140222100_0 *v1;

    if (a2 != 0) {
        if (this->f0xf8_64 == 0) {
            sub_144fc2180(0, ((void *)("InstanceLimitedGroup")));
            sub_1406c4f60(this);
            v1 = (struct s_140222100_0 *)this->f0xf8_64;
            if (v1 != NULL) {
                sub_140222100(v1, 0, 20.0f, 0, 500);
                sub_1406c4c60(this, 1);
            }
        }
    }
    return this->f0xf8_64;
}

__regs_t sub_1406c4f60(struct class_1465fb030 *a1)
{
    uint128_t xmm0;
    struct s_1404a7ee0_0 *rax;

    if (a1->f0xf8_64 == 0) {
        rax = (struct s_1404a7ee0_0 *)((void * (*)(FD_ANYARGS))sub_140221da0)(  &xmm0);
        a1->f0xf8_64 = (uint64_t)rax;
        if (rax != NULL) {
            return __tailcall(sub_1404a7ee0(rax));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
