#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14128ddb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/control/control_14060c790.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/system/system_1406bc0f0.h"
#include "americas/src/sub_story/game/camera/camera_1406bc850.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/audio/audio_14128edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416e10.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/audio/audio_141ba6220.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_14574ac90.h"
#include "americas/src/sub_story/game/vfx/vfx_14574ad20.h"

void class_146398d60::sub_14128ddb0()
{
    uint64_t v1, v4;
    void *v2;
    uint8_t v3;

    v1 = this->vt->vf69(this);
    v2 = (void *)(uint64_t)this->vt;
    if ((uint8_t)v1 == 0) {
        v3 = ((uint8_t (*)(FD_ANYARGS))((struct class_146398d60_vtbl *)v2)->vf68)(this);
        this->sub_14128e230();
    } else {
        v4 = ((struct class_146398d60_vtbl *)v2)->vf67(this);
        v3 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf68)(this);
        this->sub_14128e280();
        this->vt->vf66(this);
        if ((uint8_t)v4 != 0) {
            this->sub_14128e080();
            this->sub_14128de50();
            if (v3 == 0) {
                this->sub_14128ec70(); return;
            }
            this->sub_14128e510(); return;
        }
    }
    this->sub_14128e890();
    if (v3 == 0) {
        this->sub_14128ec70(); return;
    }
    this->sub_14128e510(); return;
}

void class_146398d60::sub_14128de50()
{
    uint8_t v1;

    if (__builtin_expect(!!((~this->f0x2c22_8 & 0xc) == 0), 0)) {
        this->sub_14128e890();
        v1 = this->f0x2c22_8;
        if ((v1 & 4) == 0) {
            this->f0x2c22_8 = v1 & 0xf3;
            this->sub_14128e080(); return;
        }
    }
    return;
}

int8_t class_146399310::vf68()
{
    uint8_t v1, v7;
    uint64_t v2, v6;
    uint128_t v3, v4, v5;
    struct s_14128de90_32 *v8;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf67)(this)   == 0), 0)) {
        return 0;
    }
    v1 = this->f0x2c22_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 1)) {
        v2 = this->f0x2b20_16 == 0xffff ? (uint64_t)this + 0x2ad0 : (uint64_t)this + 0x2b30;
        v3 = v_fmuladd32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)this)) + 0x2bb0), *(uint128_u *)(((char *)((void *)this)) + 0x2bc0)), u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        return 10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    }
    if ((v1 & 2) != 0) {
        return 0;
    }
    v6 = this->vt->vf69(this);
    v7 = 1;
    if ((uint8_t)v6 != 0 || this->f0x20_16 != 0) {
        return v7;
    }
    v8 = (struct s_14128de90_32 *)this->f0x2ab8_64;
    if (v8 != NULL) {
        return v8->f0x112_8 & 1;
    }
    return 0;
}

int8_t class_146399310::vf67()
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((this->f0xb247_8 & 0x10) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = this->vt->vf17(this);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void class_146399310::vf66()
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2;
    struct s_14128df80_32 *v3;
    void *v6, *v7;
    uint8_t v9;
    uint128_t v10, v12;
    float v11;
    uint32_t local_24;

    v1 = this->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint32_u *)(((char *)(v7)) + 156);
    if ((uint8_t)sub_144e67180(v8) == 0) {
        return;
    }
    v9 = *(uint8_t *)(((char *)(v7)) + 48);
    if ((uint8_t)sub_144dd12a0(v9, v8, &local_24) == 0) {
        v10 = 0;
    } else {
        v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)local_24 << 4));
    }
    v11 = *(float_u *)&g_149e4493c;
    v12 = v_fmul32x4(v10, v10);
    if (v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf66(); return;
    }
    return;
}

void class_146398d60::sub_14128e080()
{
    uint128_t v1, v4, v5, v6, v7, v10, v11;
    struct s_14128e080_32 *v2;
    float v3;
    void *v8, *v9;
    struct s_1450cb0e0_0 *v12;
    uint128_t local_208;
    uint8_t local_1f8[63];
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_68;

    if (__builtin_expect(!!((this->f0x2c22_8 & 4) != 0), 1)) {
        return;
    }
    sub_140d141e0(this, &local_208);
    v1 = this->vt->vf70(this, &local_208);
    v2 = (struct s_14128e080_32 *)this->vt->vf44(this);
    if (v2 == NULL || (v2->f0x6168_8 & 2) != 0) {
        v3 = as_f32((uint32_t)v1);
    } else {
        v3 = v2->f0x1dec_f32;
    }
    v4 = this->vt->vf71(this);
    v5 = local_208;
    v6 = (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)v4)));
    v7 = v_shuffle32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0x40200000, 0, 1, 4, 3);
    v8 = ((char *)((void *)this)) + 0x2b90;
    *(uint128_t *)v8 = v_fsub32x4(v5, v7);
    v9 = ((char *)((void *)this)) + 0x2ba0;
    *(uint128_t *)v9 = v_fadd32x4(v7, v5);
    sub_1411538f0(((struct s_141153750_0 *)(local_1f8)));
    *(uint128_t *)&local_1f8[16] = *(uint128_t *)v8;
    *(uint16_u *)&local_1f8[61] = 0;
    *(uint128_t *)&local_1f8[32] = *(uint128_t *)v9;
    *(uint32_u *)&local_1f8[56] = 64;
    if ((uint32_t)sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_1f8))) == 0) {
        sub_141153750(((struct s_141153750_0 *)(local_1f8)));
        return;
    }
    ((void * (*)(FD_ANYARGS))sub_140d141a0)(this, 0,   &v10);
    if (as_f32((uint32_t)v10) > 0.0f) {
        this->sub_14574ac90((uint64_t)(&v11));
        ((struct class_146260250 *)((struct class_146260250 *)&local_168))->ctor_2(this, v10, v11);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1a0)));
        local_168 = (uint64_t)&g_1467149b0;
        v12 = (struct s_1450cb0e0_0 *)local_68;
        if (v12 != NULL) {
            sub_1450cb0e0(v12, &local_68);
        }
        local_68 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    }
    this->f0x2c22_8 = this->f0x2c22_8 | 4;
    sub_141153750(((struct s_141153750_0 *)(local_1f8)));
    return;
}

void class_146398d60::sub_14128e230()
{
    struct s_1406bce60_0 *v1;

    v1 = (struct s_1406bce60_0 *)this->f0x2b78_64;
    if (v1 != NULL) {
        sub_14128edb0(((void *)(*(uint64_u *)&g_14ab7f678)), v1, 1);
        sub_1406bc850(((void *)(this->f0x2b78_64)));
        sub_1406bce60(((struct s_1406bcc90_0 *)(this->f0x2b78_64)));
        this->f0x2b78_64 = 0;
    }
    return;
}

void class_146398d60::sub_14128e280()
{
    float v1;
    struct s_14128e280_33 *v2;
    struct s_14128e280_34 *v3;
    struct s_14128e280_38 *v4;
    struct s_141043870_0 *v5;
    uint64_t v6, v7, v8, v9;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[112];
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(this->f0x2b78_64 != 0), 1)) {
        return;
    }
    v1 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf70)(this));
    if (!(v1 > 0.0f) || (v2 = ((struct s_14003bf10_33 *)(*(uint64_u *)&g_14ab7f680)), v2->f0xc_32 == v2->f0x10_32)) {
        return;
    }
    local_28 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[40] = 0x3f800000;
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 0x2ad0);
    v3 = (struct s_14128e280_34 *)sub_1410432e0(&local_38, local_b8, &local_28);
    this->f0x2b78_64 = (uint64_t)v3;
    v3->f0x30_32 = 0x28886db8;
    sub_14128edb0(((void *)(*(uint64_u *)&g_14ab7f678)), ((void *)(this->f0x2b78_64)), 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            local_c0 = 146;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                local_c0 = 146;
            } else {
                sub_1455db994();
                v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_c0 = 146;
                if (v4->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        local_c0 = 146;
    }
    local_bc = 0x20000;
    sub_141ba6220(((struct s_1403d4aa0_0 *)(local_b8)), &local_bc, &local_c0);
    v5 = (struct s_141043870_0 *)sub_1410433e0(((struct class_1465283f0 *)(this->f0x2b78_64)), ((struct s_141043640_1 *)(local_b8)), 2, 0, 0, 0, 0, 0);
    *(uint32_u *)&local_b8[100] = 0;
    v6 = *(uint64_u *)&local_b8[104];
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_b8[96] = 0;
    *(uint64_u *)&local_b8[104] = 0;
    *(uint32_u *)&local_b8[76] = 0;
    v7 = *(uint64_u *)&local_b8[80];
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_b8[72] = 0;
    *(uint64_u *)&local_b8[80] = 0;
    *(uint32_u *)&local_b8[44] = 0;
    v8 = *(uint64_u *)&local_b8[48];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_b8[40] = 0;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint32_u *)&local_b8[20] = 0;
    v9 = *(uint64_u *)&local_b8[24];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    sub_141043870(v5, 0);
    return;
}

void class_146398d60::sub_14128e510()
{
    uint128_t v1, v21;
    void *v2, *v3, *v8, *v19, *v20;
    uint8_t v4, v17, v18;
    int16_t v5, v7, v10, v15;
    struct s_14128e510_32 *v6;
    uint64_t v9, v13;
    struct s_14128e510_33 *v11;
    uint32_t v12, v16;
    struct s_14128e510_34 *v14;
    int32_t v22;
    uint16_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint32_t local_108;
    uint8_t local_f8[47];
    uint128_t local_b8;
    uint8_t local_a8[63];

    if ((this->f0x2c22_8 & 1) != 0) {
        return;
    }
    if (this->f0x2b20_16 == 0xffff) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)this)) + 0x2b30);
    v2 = ((char *)((void *)this)) + 0x2bb0;
    *(uint128_t *)v2 = v_fadd32x4(v1, u128(0xc0a00000c0200000, 0xc0a00000c0a00000));
    v3 = ((char *)((void *)this)) + 0x2bc0;
    *(uint128_t *)v3 = v_fadd32x4(v1, u128(0x40a0000040200000, 0x40a0000040a00000));
    sub_1411538f0(((struct s_141153750_0 *)(local_a8)));
    *(uint128_t *)&local_a8[16] = *(uint128_t *)v2;
    *(uint16_u *)&local_a8[61] = 257;
    *(uint128_t *)&local_a8[32] = *(uint128_t *)v3;
    *(uint32_u *)&local_a8[56] = 128;
    if ((uint32_t)sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_a8))) != 0) {
        v4 = this->f0x2c22_8 | 3;
        this->f0x2c22_8 = v4;
        local_108 = this->f0x2b20_32;
        sub_142f3ad60(v4, &local_108);
    }
    if ((uint8_t)sub_1409d3e70(0x51d15aba, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
        sub_141153750(((struct s_141153750_0 *)(local_a8)));
        return;
    }
    local_b8 = v1;
    sub_145206a40(&local_12c, ((struct s_140025f40_2 *)(&local_b8)), 0);
    v5 = local_12c;
    if (v5 >= *(uint16_u *)&g_14a951d10) {
        sub_141153750(((struct s_141153750_0 *)(local_a8)));
        return;
    }
    v6 = ((struct s_14128e510_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v5 << 3))));
    if (v6 == NULL || (v6->f0xbc_8 & 1) == 0) {
        sub_141153750(((struct s_141153750_0 *)(local_a8)));
        return;
    }
    v7 = v6->f0x18_16;
    if (v7 == 0) {
        sub_141153750(((struct s_141153750_0 *)(local_a8)));
        return;
    }
    v8 = ((char *)((void *)this)) + 0x2bd0;
    v9 = 0;
    v10 = v7;
    do {
        if (this->f0x2c10_32 == 4) break;
        v11 = ((struct s_140050480_35 *)(*(ptr_u *)(v6->f0x10_64 + (v9 << 3))));
        if (v11 == NULL) goto continue_b21;
        v12 = v11->f0x14_32;
        v13 = (uint64_t)v12 & 0xffff;
        if (v13 == 0xffff || (uint32_t)v13 > 4799) goto continue_b21;
        v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v13 << 3) + 3120)));
        if (v14 == NULL) goto continue_b21;
        v15 = v14->f0x8_16;
        v16 = v12 >> 16;
        v17 = v15 != 0;
        v18 = v14->f0x48_16 != 0;
        if (v16 >= v15) goto continue_b21;
        if ((v17 | v18) == 0) goto continue_b21;
        v19 = (void *)v14->f0x0_64;
        if (v19 == NULL) goto continue_b21;
        v20 = ((char *)(v19)) + (uint64_t)v16 * 52;
        sub_1411538f0(((struct s_141153750_0 *)(&local_108)));
        *(uint16_u *)&local_f8[45] = 257;
        *(uint32_u *)&local_f8[40] = 128;
        v21 = *(uint128_u *)v20;
        local_128 = v21;
        sub_142f3ad30(&local_128, local_f8, &local_118);
        *(uint128_t *)&local_f8[16] = local_118;
        if ((uint32_t)sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(&local_108))) != 0) {
            v22 = this->f0x2c10_32;
            this->f0x2c10_32 = v22 + 1;
            *(uint128_t *)(((char *)(v8)) + ((int64_t)v22 << 4)) = v21;
            sub_142f3ad60(this->f0x2c22_8, ((char *)(v20)) + 20);
        }
        sub_141153750(((struct s_141153750_0 *)(&local_108)));
        v10 = v6->f0x18_16;
    continue_b21:
        v9 = v9 + 1;
    } while (v9 < v10);
    sub_141153750(((struct s_141153750_0 *)(local_a8)));
    return;
}

void class_146398d60::vf66()
{
    void *v1, *v2, *v6;
    uint128_t v3, v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)this->f0x2b78_64;
    if (v1 != NULL) {
        VCALL(v1, 15)(v1, &local_28);
        v2 = ((char *)((void *)this)) + 0x2ad0;
        v3 = v_fsub32x4(local_28, *(uint128_u *)v2);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 25.0f), 0)) {
            sub_14128edb0(((void *)(*(uint64_u *)&g_14ab7f678)), ((void *)(this->f0x2b78_64)), 1);
            local_38 = *(uint128_t *)v2;
            v6 = (void *)this->f0x2b78_64;
            VCALL(v6, 16)(v6, &local_38);
            sub_141416e80();
            sub_14128edb0(((void *)(*(uint64_u *)&g_14ab7f678)), ((void *)(this->f0x2b78_64)), 0);
            this->f0x2c22_8 = this->f0x2c22_8 | 8;
        }
    }
    return;
}

void class_146398d60::sub_14128e890()
{
    uint8_t local_68[63];

    if (__builtin_expect(!!((this->f0x2c22_8 & 4) != 0), 0)) {
        sub_1411538f0(((struct s_141153750_0 *)(local_68)));
        *(uint16_u *)&local_68[61] = 0;
        *(uint128_t *)&local_68[16] = *(uint128_t *)(((char *)((void *)this)) + 0x2b90);
        *(uint128_t *)&local_68[32] = *(uint128_t *)(((char *)((void *)this)) + 0x2ba0);
        *(uint8_t *)&local_68[53] = 1;
        *(uint32_u *)&local_68[56] = 64;
        if ((uint32_t)sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_68))) != 0) {
            this->f0x2c22_8 = this->f0x2c22_8 & 0xfb;
        }
        sub_141153750(((struct s_141153750_0 *)(local_68)));
    }
    return;
}

int32_t class_146399310::vf69()
{
    uint64_t r12;
    struct s_14128e910_32 *v1;
    uint8_t v2, v28;
    uint128_t v3, v4, v16, v17, v18, v29, v31;
    uint16_t v5;
    void *v6, *v15, *v25, *v26, *v33;
    struct s_14128e910_33 *v7;
    float v8, v30;
    uint32_t v9, v12, v13, v14, v19, v20, v23, v24, v27, v32;
    int32_t v10;
    struct s_14128e910_34 *v11;
    uint64_t v21;
    struct s_14128e910_35 *v22;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = (struct s_14128e910_32 *)this->vt->vf39(this);
    if (v1 != NULL) {
        v2 = v1->f0x15b0_16;
        if (__builtin_expect(!!((v2 & 4) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_140363a10(this) != 0), 0)) {
                return (r12 & 0xffffffffffffff00) | 1;
            }
        }
        if ((v2 & 2) != 0) goto L_14128e979;
    }
    if ((uint8_t)sub_1452dd4c0(this->f0xb1b4_32, this->f0xb1b8_32) != 0 || (this->f0xaca8_8 & 1) == 0) {
    L_14128e979:
        v3 = *(uint128_t *)(((char *)((void *)this)) + 0x2ad0);
        v4 = this->vt->vf70(this);
        v5 = this->f0x20_16;
        if (v5 != 0) {
            v6 = (void *)this->f0x18_64;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = as_f32((uint32_t)v4) * as_f32((uint32_t)v4);
            v9 = 0;
            v10 = 0;
            do {
                v11 = (struct s_14128e910_34 *)sub_1454382e0(v6, v5, v9);
                if (v11 == NULL) goto continue_b14;
                v12 = v11->f0x58_32;
                if (v12 == 0x1ffff) goto continue_b14;
                v13 = v12 & 0x1ffff;
                v14 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v7->f0x30_32) != 0) goto continue_b14;
                if ((v14 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b14;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) goto continue_b14;
                local_a8 = *(uint128_t *)(((char *)(v15)) + v13 * v7->f0x8_32 + 112);
                sub_144dc3790(&local_a8, local_b8);
                v16 = v_fsub32x4(*(uint128_t *)local_b8, v3);
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if (!(v8 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) goto continue_b14;
                if (v10 > 0) {
                    return ((uint64_t)&local_a8 & 0xffffffffffffff00) | 1;
                }
                v10 = v10 + 1;
            continue_b14:
                v19 = v9 + 1;
                v9 = v19;
            } while (v5 != v9);
            r12 = (uint64_t)&local_a8;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14117c0b0(this) == 0), 1)) {
        return 0;
    }
    if ((this->f0xaca8_8 & 1) == 0) {
        return 0;
    }
    v20 = this->f0x2a78_32;
    v21 = (uint64_t)v20 & 0x1ffff;
    if (v21 == 0x1ffff) {
        return 0;
    }
    v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
    if (v22 == NULL) {
        return 0;
    }
    v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
    if (((v23 >> 17) & 0x3ff) != v20 >> 22) {
        return 0;
    }
    v24 = v22->f0x30_32;
    if ((v23 & v24) != v24) {
        return 0;
    }
    v25 = (void *)v22->f0x0_64;
    if (v25 == NULL) {
        return 0;
    }
    v26 = ((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32;
    v27 = *(uint32_u *)(((char *)(v26)) + 156);
    if ((uint8_t)sub_144e67180(v27) == 0) {
        return 0;
    }
    v28 = *(uint8_t *)(((char *)(v26)) + 48);
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v28, v27, local_b8) == 0), 0)) {
        v29 = 0;
    } else {
        v29 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v28 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_b8 << 4));
    }
    v30 = *(float_u *)&g_149e4493c;
    v31 = v_fmul32x4(v29, v29);
    v32 = (r12 & 0xffffffffffffff00) | 1;
    if (v30 * v30 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
        return v32;
    }
    v33 = (void *)this->vt->vf73(this);
    if (v33 != NULL) {
        local_98 = *(uint128_t *)(((char *)(v26)) + 112);
        sub_144dc3790(&local_98, local_88);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 22))(v33, local_88)   != 0) {
            return v32;
        }
    }
    return 0;
}

float class_146399310::vf70()
{
    struct s_14128ec10_32 *v1;
    float v2;
    uint128_t v3;
    uint32_t v4;

    v1 = (struct s_14128ec10_32 *)this->vt->vf39(this);
    if (v1 == NULL || (v1->f0x15b0_8 & 2) == 0) {
        v2 = *(float_u *)&g_147efbe30;
        ((void * (*)(FD_ANYARGS))sub_140d141a0)(this, 1,   &v3);
        v4 = as_u32(f32_max_x86(as_f32((uint32_t)v3), v2));
    } else {
        v4 = *(uint32_u *)&g_147efbe34;
    }
    return as_f32(v4);
}

void class_146398d60::sub_14128ec70()
{
    void *v1;
    int64_t v2;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[47];
    uint8_t local_98[63];

    if ((this->f0x2c22_8 & 1) == 0) {
        return;
    }
    sub_1411538f0(((struct s_141153750_0 *)(local_98)));
    *(uint16_u *)&local_98[61] = 257;
    *(uint128_t *)&local_98[16] = *(uint128_t *)(((char *)((void *)this)) + 0x2bb0);
    *(uint128_t *)&local_98[32] = *(uint128_t *)(((char *)((void *)this)) + 0x2bc0);
    *(uint8_t *)&local_98[53] = 1;
    *(uint32_u *)&local_98[56] = 128;
    if ((uint32_t)sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_98))) != 0) {
        this->f0x2c22_8 = this->f0x2c22_8 & 0xfe;
    }
    if ((int32_t)this->f0x2c10_32 >= 1) {
        v1 = ((char *)((void *)this)) + 0x2bd0;
        v2 = 0;
        do {
            sub_1411538f0(((struct s_141153750_0 *)(local_e8)));
            *(uint16_u *)&local_d8[45] = 257;
            *(uint8_t *)&local_d8[37] = 1;
            *(uint32_u *)&local_d8[40] = 128;
            local_108 = *(uint128_t *)v1;
            sub_142f3ad30(&local_108, local_d8, &local_f8);
            *(uint128_t *)&local_d8[16] = local_f8;
            sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_e8)));
            sub_141153750(((struct s_141153750_0 *)(local_e8)));
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 16;
        } while (v2 < (int32_t)this->f0x2c10_32);
    }
    this->f0x2c10_32 = 0;
    sub_141153750(((struct s_141153750_0 *)(local_98)));
    return;
}
