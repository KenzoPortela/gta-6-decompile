#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411647c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/weapons/weapons_144223f20.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/audio/audio_144f58d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/stats/stats_1450a0bf0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/task/ai_145244440.h"
#include "americas/src/sub_story/game/audio/audio_1458dbdf0.h"

uint64_t class_1465c0100::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 0)) {
        if ((uint32_t)v3 != 2) {
            this->sub_141164870();
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465c0100::sub_141164870()
{
    struct s_1450a0bf0_0 *v1;
    uint32_t v2, v3, v5, v17;
    uint128_t v4;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct class_1466480c0 *v15;
    struct s_141164b30_0 *v16;
    uint32_t local_3c;

    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   != 0), 0)) {
        if (this->f0x30_32 == 1) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 73, ((char *)((void *)this)) + 112) == 0) {
                if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 114, ((char *)((void *)this)) + 160) == 0) {
                    this->f0x30_32 = 2;
                }
            }
        }
    } else {
        v1 = (struct s_1450a0bf0_0 *)sub_145047900();
        v2 = this->f0x138_32;
        v3 = (uint32_t)sub_1450a0bf0(v1);
        this->f0x138_32 = v3;
        this->f0x151_8 = 0;
        if (__builtin_expect(!!(v3 != v2), 0)) {
            this->f0x134_32 = this->f0xb8_32;
            this->f0x130_32 = this->f0x90_32;
            this->f0xf8_32 = 0;
            this->f0xf0_32 = 0;
            this->f0xf4_32 = this->f0xfc_32;
            ((uint128_t (*)(FD_ANYARGS))sub_145244440)(v1, insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)(this->f0x48_64 + 84) * 0.001f), 0, 32),   &v4);
            this->f0x100_32 = v4;
            this->f0xf8_32 = 0x3f800000;
            this->f0x151_8 = 1;
            v5 = this->f0x138_32;
        } else {
            v6 = this->f0x100_f32;
            if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))), 0)) {
                v7 = *(float_u *)&g_14a958364;
                v8 = this->f0xf8_f32;
                v9 = this->f0xf4_f32;
                v10 = f32_fma(v6 * (v7 + v7), this->f0x104_f32, 1.0f);
                v11 = v6 * v6 * v7;
                v12 = v11 * v7;
                v13 = 1.0f / (v10 + v12);
                v14 = this->f0xf0_f32;
                this->f0xf0_f32 = f32_fma(v14, v10, f32_fma(v9, v7, v12 * v8)) * v13;
                this->f0xf4_f32 = v13 * f32_fma(v11, v8 - v14, v9);
                v5 = v2;
            } else {
                this->f0xf0_64 = this->f0xf8_64;
                v5 = v2;
            }
        }
        v15 = (struct class_1466480c0 *)this->f0x48_64;
        v16 = (struct s_141164b30_0 *)sub_141164ba0(v15, v5);
        if (__builtin_expect(!!(v16 == NULL), 0)) {
            this->vt->vf9(this); return;
        }
        v17 = *(uint32_u *)(sub_145220e30() + 104);
        local_3c = v17;
        if (__builtin_expect(!!((uint8_t)sub_1407fbdd0(this->f0x20_32, ((void *)(this->f0x28_64)), v15->f0x88_32) != 0), 0)) {
            sub_141164c50(this);
        } else {
            sub_1411652e0(this, v16, &local_3c);
        }
        sub_141164b00(this, v16);
        this->f0x118_32 = v17;
        this->f0x11c_32 = (uint32_t)sub_141164b30(v16, this->f0xc8_32);
    }
    return;
}

void sub_141164b00(struct class_1465c0100 *a1, struct s_141164c90_1 *a2)
{
    sub_141164f60(a1, a2);
    sub_141164c90(a1, a2); return;
}

uint128_t sub_141164b30(struct s_141164b30_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v5 = v2 - v1;
    v4 = a1->f0xc_f32;
    if (__builtin_expect(!!(!(v5 >= 1e-6f)), 0)) {
        return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= a2), (uint128_t)as_u32(v3), (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    v6 = (a2 - v1) / v5;
    return (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), v4 + v3, -v4));
}

void *sub_141164ba0(struct class_1466480c0 *a1, uint32_t a2)
{
    struct s_141164ba0_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_141164ba0_32 *)sub_144ea4d00();
    if (__builtin_expect(!!(a2 != 1), 0)) {
        if (a2 != 2) {
            if (a2 != 0) {
                return ((void *)(sub_144223f20(v1->f0x8_64)));
            }
            v2 = (void *)a1->f0x20_64;
            if (v2 != NULL) {
                return v2;
            }
            v3 = v1->f0x8_64;
            v4 = 0;
        } else {
            if (__builtin_expect(!!(a1->f0x20_64 != 0), 0)) {
                return (void *)a1->f0x30_64;
            }
            v3 = v1->f0x8_64;
            v4 = 2;
        }
    } else {
        if (a1->f0x20_64 != 0) {
            return (void *)a1->f0x28_64;
        }
        v3 = v1->f0x8_64;
        v4 = 1;
    }
    return ((void *)(sub_141164c20(v3, v4)));
}

uint64_t sub_141164c20(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 1), 1)) {
        return a1 + 88;
    }
    if (a2 == 2) {
        return a1 + 120;
    }
    if (a2 != 0) {
        return 0;
    }
    return a1 + 56;
}

uint64_t sub_141164c50(struct class_1465c0100 *a1)
{
    uint64_t v1;

    a1->f0x124_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    a1->f0x140_32 = v1;
    a1->f0x120_32 = 0;
    a1->f0x14f_16 = 0;
    a1->f0x13c_32 = 0;
    return v1;
}

void sub_141164c90(struct class_1465c0100 *a1, struct s_141164c90_1 *a2)
{
    struct class_1466480c0 *v1;
    float v2, v4, v5, v9, v10, v11, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30;
    uint8_t v3, v6, v7, v8, v12, v13;
    uint32_t v19;
    uint128_t v31;

    v1 = (struct class_1466480c0 *)a1->f0x48_64;
    if (__builtin_expect(!!((uint8_t)sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), v1->f0x88_32) != 0), 0)) {
        v2 = a1->f0xd0_f32;
    } else {
        v3 = a1->f0x14d_8;
        v4 = a2->f0x8_f32;
        v5 = a2->f0xc_f32;
        v6 = a1->f0x14e_8;
        v7 = a1->f0x14f_8;
        v8 = v7;
        v9 = a2->f0x0_f32;
        v10 = a2->f0x4_f32;
        v11 = a1->f0x11c_f32;
        v12 = v3 | v6;
        v13 = (v12 ^ 1) | v7;
        v14 = v5 + v4;
        if (__builtin_expect(!!(!(v14 >= 1e-6f)), 0)) {
            v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= v11), (uint128_t)as_u32(v10), (uint128_t)as_u32(v9)));
        } else {
            v16 = (v11 + v5) / v14;
            v15 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16))), v10 - v9, v9);
        }
        v17 = a2->f0x10_f32;
        if (((v13 | v6) & 1) != 0) {
            v18 = f32_min_x86(v15, v17);
        } else {
            v18 = v15;
        }
        if (__builtin_expect(!!(v7 != 0 && v17 > v15), 0)) {
            v19 = (v3 & 1) != 0 ? (uint32_t)(v6 ^ 1) : 0;
            a1->f0x14f_8 = v19;
            v8 = v19;
        }
        a1->f0xc8_f32 = as_f32((uint32_t)sub_141164ef0(v1, ((struct s_1403573d0_32 *)(a1->f0x108_64)))) * v18;
        v2 = *(float_u *)(((char *)((void *)v1)) + ((v12 & 1) != 0 ? ((uint64_t)((uint32_t)v8 & 1) << 2) + 56 : 60));
        if ((uint8_t)sub_141165220(a1) != 0) {
            v2 = 0.0f;
        }
        a1->f0xd0_f32 = v2;
    }
    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), 0)) {
        v20 = a1->f0xc8_f32;
        v21 = a1->f0xcc_f32;
    } else {
        v22 = *(float_u *)&g_14a958364;
        v23 = a1->f0xc8_f32;
        v24 = a1->f0xc4_f32;
        v25 = f32_fma(v2 * (v22 + v22), a1->f0xd4_f32, 1.0f);
        v26 = v2 * v2 * v22;
        v27 = v26 * v22;
        v28 = 1.0f / (v25 + v27);
        v29 = a1->f0xc0_f32;
        v20 = f32_fma(v29, v25, f32_fma(v24, v22, v27 * v23)) * v28;
        v21 = v28 * f32_fma(v26, v23 - v29, v24);
    }
    a1->f0xc0_f32 = v20;
    a1->f0xc4_f32 = v21;
    v30 = a1->f0x130_f32;
    v31 = (uint128_t)as_u32(f32_fma(v20 - v30, a1->f0xf0_f32, v30));
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    return;
}

float sub_141164ef0(struct class_1466480c0 *a1, struct s_141164ef0_1 *a2)
{
    uint32_t v1;
    uint128_t v2;

    if (a2 == NULL) {
        return 1.0f;
    }
    v1 = *(uint32_u *)(sub_145220e30() + 104);
    v2 = sub_14519d310(a2->f0x14_32, ((struct s_14519d310_1 *)(a2->f0x18_64)), v1);
    return sub_144f59040(~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32), a1->f0x70_32, a1->f0x74_32);
}

void sub_141164f60(struct class_1465c0100 *a1, struct s_141164f60_1 *a2)
{
    uint128_t xmm9;
    float v1, v2, v3, v6, v7, v8, v11, v12, v13, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32;
    uint8_t v4, v5, v9, v10, v14;
    uint64_t v15;
    struct class_1466480c0 *v17;
    uint32_t v18;

    if ((uint8_t)sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), *(uint32_u *)(a1->f0x48_64 + 136)) != 0) {
        v1 = as_f32(a1->f0xe8_32);
    } else {
        v2 = a2->f0x8_f32;
        v3 = a2->f0xc_f32;
        v4 = a1->f0x14d_8;
        v5 = a1->f0x14e_8;
        v6 = a2->f0x14_f32;
        v7 = a2->f0x1c_f32;
        v8 = a1->f0x11c_f32;
        v9 = v4 | v5;
        v10 = (v9 ^ 1) | a1->f0x14f_8;
        v11 = v3 + v2;
        if (__builtin_expect(!!(!(v11 >= 1e-6f)), 0)) {
            v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= v8), (uint128_t)as_u32(v6), (uint128_t)as_u32(v7)));
        } else {
            v13 = (v8 + v3) / v11;
            v12 = f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32))), v6 - v7, v7);
        }
        a1->f0x12c_f32 = v12;
        if (((v10 | v5) & 1) != 0) {
            v12 = f32_max_x86(v12, 0.0f);
        }
        if (!(a1->f0x118_f32 > 1e-6f)) {
            v14 = 0;
        } else {
            v14 = v4 & (v5 ^ 1);
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v15);
        v16 = a2->f0x14_f32;
        v17 = (struct class_1466480c0 *)a1->f0x48_64;
        v18 = v17->f0x50_32;
        v19 = (float)(int64_t)(uint64_t)v18;
        v20 = (float)(int64_t)(uint64_t)((uint32_t)v15 - a1->f0x148_32);
        if (__builtin_expect(!!(v18 == 0), 0)) {
            v21 = as_f32((uint32_t)(insert128(xmm9, (uint32_t)-(int32_t)(v19 <= v20), 0, 32) & (uint128_t)as_u32(v16)));
        } else {
            v21 = f32_min_x86(1.0f, v20 / v19) * v16;
        }
        a1->f0x128_32 = as_u32(v21);
        if ((v14 & 1) == 0) {
            v21 = 0.0f;
        }
        a1->f0xe0_f32 = v21 + as_f32((uint32_t)sub_141165280(v17, ((struct s_1403573d0_32 *)(a1->f0x108_64)))) + v12;
        v1 = *(float_u *)(((char *)((void *)v17)) + ((v9 & 1) != 0 ? ((uint64_t)((uint32_t)a1->f0x14f_8 & 1) << 2) + 56 : 60));
        if ((uint8_t)sub_141165220(a1) != 0) {
            v1 = 0.0f;
        }
        a1->f0xe8_32 = as_u32(v1);
    }
    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), 0)) {
        v22 = a1->f0xe0_f32;
        v23 = a1->f0xe4_f32;
    } else {
        v24 = *(float_u *)&g_14a958364;
        v26 = a1->f0xd8_f32;
        v25 = a1->f0xe0_f32;
        v27 = v1 * v1 * v24;
        v28 = f32_fma(v1 * (v24 + v24), a1->f0xec_f32, 1.0f);
        v30 = v27 * v24;
        v29 = a1->f0xdc_f32;
        v31 = 1.0f / (v28 + v30);
        v22 = f32_fma(v26, v28, f32_fma(v29, v24, v30 * v25)) * v31;
        v23 = v31 * f32_fma(v27, v25 - v26, v29);
    }
    a1->f0xd8_f32 = v22;
    a1->f0xdc_f32 = v23;
    v32 = a1->f0x134_f32;
    a1->f0xb8_f32 = f32_fma(v22 - v32, a1->f0xf0_f32, v32);
    return;
}

int8_t sub_141165220(struct class_1465c0100 *a1)
{
    struct s_141165220_32 *v1;
    uint8_t v2, v4;
    struct s_141165220_33 *v3;

    v1 = (struct s_141165220_32 *)a1->f0x58_64;
    v2 = *(uint16_u *)(((v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208) + 164);
    v3 = (struct s_141165220_33 *)sub_1407fbfa0(((struct s_1405cb100_0 *)(((char *)((void *)v1)) + 408)));
    v4 = 1;
    if ((v2 & 0x40) == 0 && *(uint32_u *)v3->f0x18_64 >= 2) {
        v4 = a1->f0x151_8;
    }
    return v4;
}

float sub_141165280(struct class_1466480c0 *a1, struct s_141165280_1 *a2)
{
    uint32_t v1;
    uint128_t v2;

    if (a2 == NULL) {
        return 0.0f;
    }
    v1 = *(uint32_u *)(sub_145220e30() + 104);
    v2 = sub_14519d310(a2->f0x14_32, ((struct s_14519d310_1 *)(a2->f0x18_64)), v1);
    return sub_144f59040(~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32), a1->f0x60_32, a1->f0x64_32);
}

void sub_1411652e0(struct class_1465c0100 *a1, struct s_1411652e0_1 *a2, void *a3)
{
    uint64_t v1, v8, v10, v11, v37;
    struct s_1411652e0_32 *v2;
    uint8_t v3, v4, v5, v12, v21, v22, v23;
    uint128_t v6, v7, v27, v29, v31;
    bool v9;
    float v13, v14, v15, v16, v17, v18, v19, v20, v24, v26, v28, v30, v32, v34, v35, v36;
    int32_t v25;
    struct class_1466480c0 *v33;
    uint32_t local_6c;

    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    local_6c = v1;
    v2 = (struct s_1411652e0_32 *)sub_144f96b80();
    v3 = a1->f0x14e_8;
    v4 = a1->f0x14d_8;
    v5 = v3;
    if (v2 != NULL) {
        if (__builtin_expect(!!((v2->f0xed_8 & 0x10) != 0), 0)) {
            sub_1458dbdf0(a1, a2);
            sub_141164c50(a1); return;
        }
        v2 = (struct s_1411652e0_32 *)sub_144ec2d10(v2->f0x9c_32);
        if (v2 != NULL) {
            v6 = sub_144ec2d60(((struct s_14006d010_1 *)(v2)));
            v7 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2f00)(v2,   &v8);
            v9 = f32_unordered(as_f32((uint32_t)v7), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v7), 0.0f) || v9) {
                v2 = (struct s_1411652e0_32 *)((v8 & 0xffffffffffffff00) | 1);
            } else {
                v2 = (struct s_1411652e0_32 *)sub_144fcf9d0(((struct s_14006d010_1 *)(v2)));
            }
            a1->f0x14d_8 = as_f32((uint32_t)v6) > 1e-6f;
            a1->f0x14e_8 = (uint8_t)(uint64_t)v2;
            if (as_f32((uint32_t)v6) > 1e-6f) {
                if (__builtin_expect(!!(v4 == 0), 1)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_141164c50)(a1,   &v10);
                    v2 = (struct s_1411652e0_32 *)((v10 & 0xffffffffffffff00) | a1->f0x14e_8);
                } else if ((((uint8_t)(uint64_t)v2 | (v3 ^ 1)) & 1) == 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_141164c50)(a1,   &v11);
                    v2 = (struct s_1411652e0_32 *)((v11 & 0xffffffffffffff00) | a1->f0x14e_8);
                }
            }
            if ((uint8_t)(uint64_t)v2 != v3) {
                ((uint64_t (*)(FD_ANYARGS))sub_141164c50)(a1,   &v2);
                v5 = a1->f0x14e_8;
            }
        }
    }
    v12 = a1->f0x14d_8;
    if (__builtin_expect(!!(v5 != v12), 0)) {
        if (((v3 ^ 1) & v5) == 0) {
            if (((v4 ^ 1) & v12) == 0) goto L_b13;
        }
        v13 = a2->f0x14_f32;
        v14 = a1->f0x128_f32;
        v15 = (float)(int64_t)(uint64_t)*(uint32_u *)(a1->f0x48_64 + 80);
        if (__builtin_expect(!!(v13 >= 1e-6f), 0)) {
            v16 = v14 / v13;
            v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16))) * v15;
            v2 = (struct s_1411652e0_32 *)f32_to_i64_trunc(v17);
            a1->f0x148_32 = (uint32_t)v1 - (uint32_t)(uint64_t)v2;
        } else {
            v18 = as_f32((uint32_t)-(int32_t)(v13 <= v14) & as_u32(v15));
            v2 = (struct s_1411652e0_32 *)f32_to_i64_trunc(v18);
            a1->f0x148_32 = (uint32_t)v1 - (uint32_t)(uint64_t)v2;
        }
    }
L_b13:
    v19 = *(float_u *)a3;
    v20 = a1->f0x118_f32;
    v21 = a1->f0x14c_8;
    if (!(v19 > v20)) {
        if (__builtin_expect(!!(v21 != 0), 0)) {
            v22 = 0;
            a1->f0x14c_8 = v22;
        }
    } else if (v21 == 0) {
        v23 = 1;
        a1->f0x14c_8 = v23;
    }
    v24 = v19 - v20;
    v25 = a1->f0x13c_32 + 1;
    a1->f0x13c_32 = v25;
    v26 = v24 + a1->f0x124_f32;
    a1->f0x124_f32 = v26;
    if (__builtin_expect(!!(!(v24 > 1e-6f)), 1)) {
        if ((v5 & 1) == 0) goto L_b19;
        if (!(*(float_u *)a3 > 1e-6f)) goto L_b19;
    }
    v27 = sub_141164b30(a2, 1.0f);
    v28 = a1->f0x11c_f32;
    v29 = (uint128_t)a2->f0xc_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((v5 & 1) != 0) {
        v30 = v28 + v24;
        a1->f0x11c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < as_f32((uint32_t)v29)), v29, (uint128_t)as_u32(f32_min_x86(a2->f0x8_f32, v30)));
    } else {
        v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v28 < as_f32((uint32_t)v27)), v29, v27);
        v32 = v28 + v24;
        a1->f0x11c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 < as_f32((uint32_t)v31)), v31, (uint128_t)as_u32(f32_min_x86(a2->f0x8_f32, v32)));
    }
L_b19:
    v33 = (struct class_1466480c0 *)a1->f0x48_64;
    if (v25 <= v33->f0x40_32) {
        return;
    }
    v34 = v26 / (float)(int64_t)(uint64_t)v25;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        if (a1->f0x14f_8 == 0) {
            if (*(float_u *)a3 > v33->f0x44_f32) {
                if (a1->f0x150_8 != 0) {
                    if ((uint32_t)v1 - a1->f0x144_32 > v33->f0x4c_32) {
                        a1->f0x14f_8 = 1;
                    }
                } else {
                    v35 = a1->f0x11c_f32;
                    v36 = a2->f0x8_f32;
                    if (a1->f0x120_f32 > v34) {
                        if (v33->f0x48_f32 > v34) goto L_b35;
                    }
                    if (v33->f0x4c_32 == 0) goto L_b27;
                    if (!(v35 >= v36 + -1e-6f)) goto L_b27;
                L_b35:
                    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v37);
                    a1->f0x150_8 = 1;
                    a1->f0x144_32 = v37;
                }
            }
        }
    }
L_b27:
    a1->f0x124_32 = 0;
    a1->f0x13c_32 = 0;
    a1->f0x120_f32 = v34;
    return;
}
