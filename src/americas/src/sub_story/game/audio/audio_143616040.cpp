#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143616040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140d7f7b0.h"
#include "americas/src/sub_story/game/stats/stats_141aa8280.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9860.h"
#include "americas/src/sub_story/game/frontend/frontend_143613370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ab60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"
#include "americas/src/sub_story/game/network/network_14587aeb0.h"

struct class_146475ac0 *sub_143616040(void)
{
    struct class_146475ac0 *v1;

    v1 = (struct class_146475ac0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        ((struct class_146475ac0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143616070(uint64_t a1, struct class_146475ac0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146475ac0 *)(a2))->ctor(); return;
}

struct class_146475ac0 *class_146475ac0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146475ac0_vtbl *)((void *)&g_146475ac0));
    this->f0x10_32 = 96;
    this->f0x18_64 = 0;
    this->f0x24_64 = 0x4000000040a00000;
    this->f0x20_32 = 0;
    this->f0x2c_32 = 0x41700000;
    sub_141aa8280(((struct s_14026d4b0_1 *)(((char *)((void *)this)) + 48)));
    sub_141aa8280(((struct s_14026d4b0_1 *)(((char *)((void *)this)) + 112)));
    return this;
}

struct class_146475ac0 *class_146475ac0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint64_t class_146475ac0::vf1(struct s_143616110_1 *a2)
{
    struct s_143616110_32 *v1;
    struct s_143616110_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143616110_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146475c10 *)((struct class_146475c10 *)v11))->ctor(a2, this);
            return (uint64_t)v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t class_146475ac0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x32cdba51);
}

void *class_146475ac0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x32cdba51;
    return a2;
}

struct class_14659e650 *class_146475ac0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b58e70));
}

struct class_146475c10 *class_146475c10::ctor(void *a2, struct class_146475ac0 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_146475c10_vtbl *)((void *)&g_146475c10));
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 24)), a3->f0x2c_32, 1.0f, 1.0f);
    this->f0x30_32 = 0x4cbebc20;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x7f8000007f800000;
    this->f0x60_8 = 1;
    return this;
}

int8_t class_146475c10__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x8350747e) | (a2 == 0x86a5f2a2);
}

void *class_146475c10__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x86a5f2a2;
    return a2;
}

struct class_146475c10 *class_146475c10::vf3(uint32_t a2)
{
    struct s_1436162c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_146475c10::vf4()
{
    struct s_143616390_32 *v1;
    uint32_t v2;

    this->f0x6c_32 = 0x3f800000;
    v1 = (struct s_143616390_32 *)sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())));
    if (v1 != NULL) {
        v1 = (struct s_143616390_32 *)sub_141ce9860(((struct s_1405cb100_0 *)(((char *)(sub_144fca250(((struct class_1465b6020 *)(sub_145073c10()))))) + 408)));
        v2 = v1->f0x358_32;
        this->f0x28_32 = v2;
        this->f0x18_32 = v2;
        this->f0x1c_32 = 0;
    }
    this->f0x60_8 = 1;
    return (uint64_t)v1;
}

int8_t class_146475c10::vf5()
{
    struct s_1409112e0_0 *v1;

    v1 = (struct s_1409112e0_0 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1 != NULL;
    }
    if ((uint8_t)sub_1451d8c80() == 0) {
        if ((uint8_t)sub_143616470(this, v1) == 0) {
            sub_143616610(this, this->f0x28_32);
        } else {
            sub_143616780(this);
            sub_1436168d0(this, v1);
            sub_143616610(this, this->f0x6c_32);
            this->f0x60_8 = 0;
        }
    }
    return v1 != NULL;
}

int8_t sub_143616470(struct class_146475c10 *a1, struct s_143616470_1 *a2)
{
    struct s_144f7ab60_0 *v1, *v11;
    float v2, v7, v8, v9, v10;
    uint128_t v3, v5, v6, v13, v14;
    struct s_143616470_32 *v4;
    void *v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144f7ab60_0 *)sub_143616be0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x30_32 = 0x4cbebc20;
        *(uint64_u *)(((char *)((void *)a1)) + 64) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 88) = 0x7f8000007f800000;
    } else {
        v2 = *(float_u *)&g_14a958364;
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_58);
        v3 = local_58;
        local_98 = v3;
        sub_144f7ac70(v1, &local_68, &local_98);
        v4 = (struct s_143616470_32 *)a1->f0x8_64;
        v5 = v_fsub32x4(local_68, v3);
        v6 = v_fmul32x4(v5, v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = a1->f0x30_f32;
        v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
        if (100000000.0f > v9) {
            v10 = f32_fma((v10 - v9) * v2, v4->f0x24_f32, v9);
        }
        a1->f0x30_f32 = v10;
        sub_144f7ab60(v1, ((struct s_140005a50_0 *)(&local_78)));
        v11 = ((struct s_1400ef5e0_0 *)(((char *)((void *)a1)) + 80));
        *(uint128_t *)v11 = local_78;
        v12 = ((char *)((void *)a1)) + 64;
        v13 = *(uint128_t *)v12;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            *(uint128_t *)v12 = *(uint128_t *)v11;
        } else {
            v14 = (uint128_t)as_u32(v2 * v4->f0x28_f32);
            *(uint128_t *)v12 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v11, v13), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13);
        }
    }
    return v1 != NULL;
}

void sub_143616610(struct class_146475c10 *a1, uint128_t a2)
{
    uint128_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    if (!(f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2)) >= 0.9f) || a1->f0x60_8 != 0 || !(a1->f0x68_f32 >= 1.0f)) {
        v1 = a1->f0x28_32;
    } else {
        v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & 0x3f800000);
        a1->f0x28_32 = v1;
    }
    v2 = a1->f0x18_f32;
    v3 = *(float_u *)&g_14abbef4c;
    v4 = v2 - as_f32((uint32_t)v1);
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) || (v5 = a1->f0x1c_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)))), 1)) {
        v6 = a1->f0x20_f32;
        if (!(1e-6f > v6)) {
            v7 = f32_fma(v3 * (v6 + v6), a1->f0x24_f32, 1.0f);
            v8 = v6 * v6 * v3;
            v9 = v8 * v3;
            v10 = 1.0f / (v7 + v9);
            v11 = a1->f0x1c_f32;
            a1->f0x18_f32 = f32_fma(v2, v7, f32_fma(v11, v3, v9 * as_f32((uint32_t)v1))) * v10;
            a1->f0x1c_f32 = v10 * f32_fma(v8, as_f32((uint32_t)v1) - v2, v11);
        } else {
            a1->f0x1c_32 = 0;
            a1->f0x18_32 = v1;
        }
    } else {
        a1->f0x18_32 = v1;
    }
    return;
}

void sub_143616780(struct class_146475c10 *a1)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18;
    void *v5;
    float v12;
    uint128_t local_68;

    sub_144f7ac60(&local_68);
    v1 = local_68;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v3 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v4 = v_shuffle32x4(0, *(uint128_u *)(((char *)(sub_145073c10())) + 400), 4, 5, 2, 7);
    v5 = (void *)(a1->f0x8_64 + 112);
    v6 = v_fmul32x4(v4, v4);
    v7 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), v4);
    v10 = v_fmul32x4(v9, v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v3))));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000)));
    a1->f0x64_f32 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < v12), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) == v12), 0, 32) & 0x3f800000)) * as_f32((uint32_t)sub_140d7f7b0(((struct s_140d7f7b0_0 *)(v5)), f32_max_x86(v12, as_f32((uint32_t)v11)), v6, v3));
    sub_144f7ac60(&local_68);
    v13 = local_68;
    v14 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v15 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v16 = v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fneg32x4(v16)), v9);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    a1->f0x68_32 = (uint32_t)sub_140d7f7b0(((struct s_140d7f7b0_0 *)(v5)), f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18)), v16, v15);
    return;
}

void sub_1436168d0(struct class_146475c10 *a1, struct s_1409112e0_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    float v12, v15, v33, v34, v35, v36;
    uint128_t local_b8;

    sub_144f7ac60(&local_b8);
    v1 = local_b8;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7))));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = sub_1409112e0(a2);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v2, v6));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = a1->f0x6c_f32;
    v13 = v_shuffle32x4(v11, (uint128_t)as_u32(v12), 0, 4, 2, 3);
    v14 = v_fmax_x86_32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13);
    if (!(as_f32((uint32_t)v14) > as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)))) {
        v15 = as_f32((uint32_t)v11);
    } else {
        v16 = (uint32_t)v9;
        v17 = (uint128_t)as_u32(as_f32((uint32_t)v9) * 0.63661975f);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
        v21 = v_sitof32x4(v20);
        v22 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
        v25 = v20 & u128(0x100000001, 0x100000001);
        v26 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_select32x4(v_eq32x4(v25, 0), v24, v26);
        v28 = v_select32x4(v_sub32x4(0, v25), v24, v26);
        v29 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v30 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v31 = (uint32_t)v30;
        v32 = v_fsub32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v29);
        v33 = f32_fma(as_f32((uint32_t)v29) + as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)) * as_f32((uint32_t)v6));
        v34 = f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33);
        if (!(as_f32((uint32_t)v14) > v34) || !(0.5f > v34)) {
            v15 = as_f32((uint32_t)v11);
        } else {
            v35 = as_f32((uint32_t)v11) - v33;
            v36 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v35 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35 + 3.1415927f), insert128(v11, as_u32(v35), 0, 32), insert128(v11, as_u32(v35 + 6.2831855f), 0, 32)), insert128(v11, as_u32(v35 + -6.2831855f), 0, 32)));
            v15 = f32_fma(f32_fma(f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36), (v12 - v33) * 0.31830987f, v33 - v12) * 5.0f, *(float_u *)&g_14a958364, v12);
        }
    }
    a1->f0x6c_f32 = v15;
    return;
}

uint64_t sub_143616be0(uint32_t a1)
{
    struct s_143616be0_32 *v1;

    v1 = (struct s_143616be0_32 *)sub_1450bd950(a1);
    if (__builtin_expect(!!(v1 == NULL || ((v1->f0x1d85_8 & 1) == 0 && v1->f0x76c_32 == 0)), 1)) {
        return 0;
    }
    return sub_140677150(((char *)((void *)v1)) + 1840);
}

void class_146475c10::ctor_2()
{
    this->vt = ((struct class_146475c10_vtbl *)((void *)&g_146475c10));
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2(); return;
}

void class_146475ac0::dtor()
{
    void *v1;

    this->vt = ((struct class_146475ac0_vtbl *)((void *)&g_146475ac0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14587b0f0(this->f0xa0_64, this->f0xaa_16);
    sub_14587b0f0(this->f0x60_64, this->f0x6a_16); return;
}
