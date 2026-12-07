#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14226f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_1401f15d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140388070.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/system/system_140fafca0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/frontend/frontend_14192bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a326f0.h"
#include "americas/src/sub_story/game/animation/animation_141a680e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141b4e3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8300.h"
#include "americas/src/sub_story/game/frontend/frontend_142247940.h"
#include "americas/src/sub_story/game/audio/audio_14225b870.h"
#include "americas/src/sub_story/game/peds/peds_14226f500.h"
#include "americas/src/sub_story/game/peds/peds_14226f590.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145727160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

struct class_146187b70 *class_146187b70::ctor_9(struct s_14006be10_32 *a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 23) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    this->f0x58_64 = a2->f0x50_64;
    this->f0x60_64 = v1;
    v2 = a2->f0x60_64;
    this->f0x68_64 = v2;
    this->f0x70_32 = *(uint32_u *)&g_14abbef40;
    this->f0x74_32 = 0;
    this->f0x78_8 = 0;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return this;
}

struct class_146187b70 *class_146187b70::ctor_10()
{
    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = *(uint32_u *)&g_14abbef40;
    this->f0x74_32 = 1100;
    this->f0x78_8 = 0;
    return this;
}

int32_t class_146187b70::sub_14226f690()
{
    uint64_t rax;
    uint64_t rdx;
    uint32_t v1, v4, v6;
    uint8_t v2;
    uint64_t v3, v5;

    v1 = *(uint32_u *)&g_14abbef40 - this->f0x70_32;
    v2 = this->f0x78_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v3 = this->vt->vf1__purecall(this, rdx, v1);
        this->f0x78_8 = v3;
    }
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    v4 = this->f0x74_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = this->f0x58_64;
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (v5 == 0) {
            return v6;
        }
        ((fn_t)v5)(((uint64_t)this + 23) & 0xfffffffffffffff0);
        return v6;
    }
    if (v1 > v4) {
        this->f0x70_32 = *(uint32_u *)&g_14abbef40;
        this->f0x78_8 = 0;
    }
    return 0;
}

int32_t class_146198268__vf1(uint64_t a1, struct s_14226f760_0 *a2, uint32_t a3)
{
    uint64_t rbx;
    uint128_t v1, v2;
    uint32_t v3;

    if (a3 < 200) {
        v1 = sub_14226f560(a3, 200, 0.0f, 1.0f);
        v2 = insert128(v1, as_u32(as_f32((uint32_t)v1) * 100.0f), 0, 32);
    } else {
        v2 = 0x42c80000;
    }
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(a3 > 199);
    sub_14226f760(a2, v2);
    return v3;
}

void sub_14226f760(struct s_14226f760_0 *a1, float a2)
{
    float v1;
    struct s_141517f60_0 *v2;
    uint32_t local_4;

    v1 = a1->f0x144_f32;
    if (v1 != a2) {
        a1->f0x144_f32 = a2;
        v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v2, ((char *)((void *)a1)) + 324, &local_4, 2);
    }
    return;
}

struct class_1461977a8 *class_1461977a8::ctor(struct s_14006be10_32 *a2)
{
    uint64_t v1, v2;
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = a2->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_71 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_71[65] = a2->f0x50_64;
    *(uint64_u *)&local_71[73] = v1;
    *(uint64_u *)&local_71[81] = a2->f0x60_64;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_9(((struct s_14006be10_32 *)(local_80)));
    this->vt = ((struct class_1461977a8_vtbl *)((void *)&g_1461977a8));
    v2 = a2->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return this;
}

struct class_146187b70 *sub_14226f830(struct class_146187b70 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 128);
    }
    return a1;
}

int32_t class_1461977a8__vf1(uint64_t a1, struct s_14226f760_0 *a2, uint32_t a3)
{
    uint64_t rbx;
    bool v1;
    uint128_t v2;
    uint32_t v3;

    v1 = a3 > 199;
    if (v1) {
        v2 = 0;
    } else {
        v2 = insert128(0x42c80000, as_u32(f32_fma(-as_f32((uint32_t)sub_14226f560(a3, 200, 0.0f, 1.0f)), 100.0f, 100.0f)), 0, 32);
    }
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)v1;
    sub_14226f760(a2, v2);
    return v3;
}

struct class_1461977b8 *class_1461977b8::ctor(struct s_14006be10_32 *a2)
{
    uint64_t v1, v2;
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = a2->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_71 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_71[65] = a2->f0x50_64;
    *(uint64_u *)&local_71[73] = v1;
    *(uint64_u *)&local_71[81] = a2->f0x60_64;
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_9(((struct s_14006be10_32 *)(local_80)));
    this->vt = ((struct class_1461977b8_vtbl *)((void *)&g_1461977b8));
    v2 = a2->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return this;
}

int32_t class_1461977b8__vf1(uint64_t a1, struct s_14226f760_0 *a2, uint32_t a3)
{
    float v1;
    uint32_t v2;
    bool v3;
    uint128_t v4;

    v1 = f32_fma(-as_f32((uint32_t)sub_14226f560(a3, 1000, 0.0f, 1.0f)), 0.35f, 0.35f);
    sub_14226fa30(a2, 0, v1);
    sub_14226fa30(a2, 1, v1);
    if (a3 < 800) {
        v2 = 0;
    } else {
        v3 = a3 > 999;
        if (v3) {
            v4 = 0;
        } else {
            v4 = insert128(0x42c80000, as_u32(f32_fma(-as_f32((uint32_t)sub_14226f560(a3 - 800, 200, 0.0f, 1.0f)), 100.0f, 100.0f)), 0, 32);
        }
        sub_14226f760(a2, v4);
        v2 = v3;
    }
    return v2;
}

void sub_14226fa30(void *a1, uint8_t a2, float a3)
{
    void *v1;
    float v2;
    struct s_141517f60_0 *v3;
    uint32_t local_4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124 + 164;
    v2 = *(float_u *)v1;
    if (v2 != a3) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(float_u *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v3, v1, &local_4, 2);
    }
    return;
}

struct class_1461977c8 *class_1461977c8::ctor(uint32_t a2)
{
    void *v1;

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_10();
    this->vt = ((struct class_1461977c8_vtbl *)((void *)&g_1461977c8));
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    if (a2 == 1) {
        v1 = ((char *)((void *)this)) + 140;
    } else {
        if (a2 != 2) {
            return this;
        }
        this->f0x88_32 = 0x3f23d70a;
        v1 = ((char *)((void *)this)) + 152;
    }
    *(uint32_u *)v1 = 0xbf23d70a;
    return this;
}

struct class_1461977c8 *class_1461977c8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461977c8_vtbl *)((void *)&g_146187b70));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 23) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

int32_t class_1461977c8::vf1(void *a2, uint32_t a3)
{
    uint128_t v1, v11, v16, v20;
    float v2, v3, v4, v5, v6, v9, v10, v12, v13, v14, v15, v18, v19, v21, v22;
    uint64_t v7;
    uint32_t v8;
    int64_t v17;
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(*(int32_u *)&g_147455564 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147455564);
        if (*(uint32_u *)&g_147455564 == -1) {
            sub_144ec8b40();
            *(uint32_u *)&g_147455560 = f32_to_i64_trunc(*(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(sub_141cc8300())), 0x1f0664b4) * 1000.0f);
            sub_1455db934(&g_147455564);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14745556c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14745556c);
        if (*(uint32_u *)&g_14745556c == -1) {
            sub_144ec8b40();
            *(uint32_u *)&g_147455568 = f32_to_i64_trunc(*(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(sub_141cc8300())), 0x22dfb6f8) * 1000.0f);
            sub_1455db934(&g_14745556c);
        }
    }
    if (a3 < 501) {
        if (a3 < 301) {
            v1 = this->f0x80_64;
            if (a3 < 201) {
                v2 = this->f0x90_f32;
                v3 = this->f0x94_f32;
                v4 = (float)(int32_t)a3 / (float)(int64_t)(uint64_t)*(uint32_u *)&g_147455568;
                v5 = f32_fma(v4, this->f0x9c_f32 - v3, v3);
                v6 = f32_fma(v4, this->f0x98_f32 - v2, v2);
                local_48 = v_fmuladd32x4(v_fsub32x4((uint128_t)this->f0x88_64, v1), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v1);
                sub_14226fef0(a2, 0, &local_48);
                v7 = (uint64_t)local_a8;
                v8 = 0;
            } else {
                v9 = this->f0x98_f32;
                v10 = this->f0x9c_f32;
                v11 = this->f0x88_64;
                v12 = (float)(int32_t)(a3 - 200) / (float)(int64_t)(uint64_t)*(uint32_u *)&g_147455560;
                v6 = f32_fma(v12, this->f0x90_f32 - v9, v9);
                v5 = f32_fma(v12, this->f0x94_f32 - v10, v10);
                local_58 = v_fmuladd32x4(v_fsub32x4(v1, v11), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v11);
                sub_14226fef0(a2, 0, &local_58);
                v7 = (uint64_t)local_a0;
                v8 = 0;
            }
        } else {
            v13 = this->f0x90_f32;
            v14 = this->f0x94_f32;
            v15 = (float)(int32_t)(a3 - 300) / (float)(int64_t)(uint64_t)*(uint32_u *)&g_147455568;
            v6 = f32_fma(v15, this->f0x98_f32 - v13, v13);
            v16 = this->f0x80_64;
            v5 = f32_fma(v15, this->f0x9c_f32 - v14, v14);
            local_68 = v_fmuladd32x4(v_fsub32x4((uint128_t)this->f0x88_64, v16), v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v16);
            sub_14226fef0(a2, 0, &local_68);
            v7 = (uint64_t)local_98;
            v8 = 0;
        }
    } else {
        v17 = a3 - 500;
        v18 = this->f0x9c_f32;
        v19 = this->f0x98_f32;
        v20 = this->f0x88_64;
        v21 = (float)v17 / (float)(int64_t)(uint64_t)*(uint32_u *)&g_147455560;
        v22 = f32_min_x86(1.0f, v21);
        v5 = f32_fma(v22, this->f0x94_f32 - v18, v18);
        v8 = ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(v21 > 1.0f);
        v6 = f32_fma(v22, this->f0x90_f32 - v19, v19);
        local_78 = v_fmuladd32x4(v_fsub32x4((uint128_t)this->f0x80_64, v20), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v20);
        sub_14226fef0(a2, 0, &local_78);
        v7 = (uint64_t)local_90;
    }
    *(float_u *)v7 = v6;
    *(float_u *)(v7 + 4) = v5;
    local_88 = *(uint64_u *)v7;
    sub_14226fef0(a2, 1, &local_88);
    return v8;
}

void sub_14226fef0(void *a1, uint8_t a2, void *a3)
{
    *(uint64_u *)(((char *)(a1)) + (uint64_t)a2 * 124 + 84) = *(uint64_u *)a3;
    sub_14226ff10(a1, a2); return;
}

void sub_14226ff10(void *a1, uint64_t a2)
{
    void *v1, *v14, *v16, *v17, *v18;
    float v2, v3, v5, v6, v7, v12, v13, v15;
    bool v4;
    uint64_t v8, v9, v10;
    struct s_141517f60_0 *v11;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if (__builtin_expect(!!(*(int32_u *)&g_147455638 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        a2 = (uint32_t)a2;
        sub_1455db8cc(&g_147455638);
        if (*(uint32_u *)&g_147455638 == -1) {
            sub_1414f55e0(&g_147455634);
            sub_1455db934(&g_147455638);
        }
    }
    v1 = ((char *)(a1)) + (uint64_t)(uint8_t)a2 * 124;
    v2 = *(float_u *)(((char *)(v1)) + 76);
    v3 = *(float_u *)(((char *)(v1)) + 80);
    v4 = (((uint8_t)v_fcmp_une32x4((uint128_t)as_u32(v2), 0) | (uint8_t)v_fcmp_une32x4((uint128_t)as_u32(v3), 0)) & 1) != 0;
    if (v4) {
        v5 = 180.0f;
    } else {
        v5 = 36.8f;
    }
    if (*(uint8_t *)(((char *)(v1)) + 190) != 1) {
        v6 = 0.0f;
        v7 = 0.0f;
    } else if (!(*(float_u *)(((char *)(v1)) + 92) > 0.8f)) {
        v6 = 0.0f;
        v7 = 0.0f;
    } else {
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        v6 = f32_fma(0.00012207404f, (float)(int32_t)((uint32_t)v9 & 0x7fff), -2.0f);
        v7 = f32_fma(0.00012207404f, (float)(int32_t)((uint32_t)v10 & 0x7fff), -2.0f);
    }
    v11 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v4) {
        v12 = v3 * -180.0f;
        v13 = v2 * 180.0f;
    } else {
        v12 = 0.0f;
        v13 = 0.0f;
    }
    v14 = ((char *)(v1)) + 120;
    v15 = v12 + v7;
    *(float_u *)v14 = f32_fma(v5, *(float_u *)(((char *)(v1)) + 84), v6) + v13;
    local_3c = *(uint32_u *)&g_147455634;
    sub_141517f60(v11, v14, &local_3c, 2);
    v16 = ((char *)(v1)) + 124;
    *(float_u *)v16 = f32_fma(-v5, *(float_u *)(((char *)(v1)) + 88), v15);
    local_40 = *(uint32_u *)&g_147455634;
    sub_141517f60(v11, v16, &local_40, 2);
    if (*(uint32_u *)(((char *)(v1)) + 132) != 0) {
        v17 = ((char *)(v1)) + 148;
        *(uint32_u *)v17 = *(uint32_u *)v14;
        local_44 = *(uint32_u *)&g_147455634;
        sub_141517f60(v11, v17, &local_44, 2);
        v18 = ((char *)(v1)) + 152;
        *(uint32_u *)v18 = *(uint32_u *)v16;
        local_48 = *(uint32_u *)&g_147455634;
        sub_141517f60(v11, v18, &local_48, 2);
    }
    return;
}

struct class_1461977d8 *class_1461977d8::ctor(uint8_t a2)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_8();
    this->vt = ((struct class_1461977d8_vtbl *)((void *)&g_1461977d8));
    this->f0x80_8 = a2;
    return this;
}

struct class_146187b70 *sub_142270180(struct class_146187b70 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 136);
    }
    return a1;
}

int8_t class_1461977d8::vf1(void *a2, uint32_t a3)
{
    uint128_t v1;

    if (a3 < 200) {
        v1 = sub_14226f560(a3, 200, 0.0f, 1.0f);
    } else {
        v1 = 0x3f800000;
    }
    sub_142270260(a2, 0, v1);
    if (this->f0x80_8 == 2) {
        sub_142270260(a2, 1, v1);
    }
    return a3 > 199;
}

void sub_142270260(void *a1, uint8_t a2, float a3)
{
    void *v1;
    float v2;
    struct s_141517f60_0 *v3;
    uint32_t local_4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124 + 140;
    v2 = *(float_u *)v1;
    if (v2 != a3) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(float_u *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v3, v1, &local_4, 2);
    }
    return;
}

struct class_1461977e8 *class_1461977e8::ctor(uint8_t a2, float a3)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_8();
    this->vt = ((struct class_1461977e8_vtbl *)((void *)&g_1461977e8));
    this->f0x80_32 = as_u32(a3);
    this->f0x84_8 = a2;
    return this;
}

int8_t class_1461977e8::vf1(void *a2, uint32_t a3)
{
    bool v1;
    uint128_t v2, v3;
    float v4;

    v1 = a3 > 199;
    if (v1) {
        v2 = 0;
    } else {
        v3 = sub_14226f560(a3, 200, 0.0f, 1.0f);
        v4 = this->f0x80_f32;
        v2 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)v3), v4, v4));
    }
    sub_142270260(a2, 0, v2);
    if (this->f0x84_8 == 2) {
        sub_142270260(a2, 1, v2);
    }
    return v1;
}

struct class_1461977f8 *class_1461977f8::ctor(uint8_t a2, float a3, float a4)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_8();
    this->vt = ((struct class_1461977f8_vtbl *)((void *)&g_1461977f8));
    this->f0x80_32 = as_u32(a3);
    this->f0x84_32 = as_u32(a4);
    this->f0x88_8 = a2;
    return this;
}

struct class_146187b70 *sub_1422703f0(struct class_146187b70 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 144);
    }
    return a1;
}

int8_t class_1461977f8::vf1(void *a2, uint32_t a3)
{
    uint128_t v1, v3;
    float v2;
    bool v4;

    if (!(a3 < 600)) {
        v3 = this->f0x84_32;
    } else {
        v1 = sub_14226f560(a3, 600, 0.0f, 1.0f);
        v2 = this->f0x80_f32;
        v3 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1), this->f0x84_f32 - v2, v2));
    }
    v4 = a3 > 599;
    sub_1422704c0(a2, this->f0x88_8, v3);
    return v4;
}

void sub_1422704c0(void *a1, uint8_t a2, float a3)
{
    void *v1;
    float v2;
    struct s_141517f60_0 *v3;
    uint32_t local_4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124 + 180;
    v2 = *(float_u *)v1;
    if (v2 != a3) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(float_u *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v3, v1, &local_4, 2);
    }
    return;
}

struct class_146197808 *class_146197808::ctor(uint8_t a2, float a3, float a4)
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_8();
    this->vt = ((struct class_146197808_vtbl *)((void *)&g_146197808));
    this->f0x80_32 = as_u32(a3);
    this->f0x84_32 = as_u32(a4);
    this->f0x88_8 = a2;
    return this;
}

int8_t class_146197808::vf1(void *a2, uint32_t a3)
{
    uint128_t v1, v3;
    float v2;
    bool v4;

    if (!(a3 < 600)) {
        v3 = this->f0x84_32;
    } else {
        v1 = sub_14226f560(a3, 600, 0.0f, 1.0f);
        v2 = this->f0x80_f32;
        v3 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1), this->f0x84_f32 - v2, v2));
    }
    v4 = a3 > 599;
    sub_1422705f0(a2, this->f0x88_8, v3);
    return v4;
}

void sub_1422705f0(void *a1, uint8_t a2, float a3)
{
    void *v1;
    float v2;
    struct s_141517f60_0 *v3;
    uint32_t local_4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124 + 176;
    v2 = *(float_u *)v1;
    if (v2 != a3) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(float_u *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v3, v1, &local_4, 2);
    }
    return;
}

int32_t sub_142270640(uint32_t a1)
{
    return a1 != 17 ? (a1 != 26 ? (uint32_t)0 : 22) : 13;
}

int32_t sub_142270660(uint32_t a1)
{
    return a1 != 17 ? (a1 != 26 ? (uint32_t)0 : 24) : 15;
}

int32_t sub_142270680(uint32_t a1)
{
    return a1 != 17 ? (a1 != 26 ? (uint32_t)0 : 23) : 14;
}

void sub_1422706a0(struct s_1422706a0_0 *a1)
{
    struct class_146187b70 *v1, *v2, *v3;
    uint64_t v4, v6, v8, v10, v12, v14, v15, v16;
    struct class_146187b70 *v5;
    struct class_146187b70 *v7;
    struct class_146187b70 *v9;
    struct class_146187b70 *v11;
    uint32_t v13;
    uint8_t v17;

    if (__builtin_expect(!!(a1->f0x15c_8 != 0), 0)) {
        return;
    }
    a1->f0x15c_16 = 257;
    v1 = (struct class_146187b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 == NULL) {
        v2 = (struct class_146187b70 *)a1->f0x0_64;
        if (v2 != NULL) {
            a1->f0x0_64 = 0;
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
    } else {
        *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_146187b70 *)(v1))->ctor_8();
        v1->vt = ((struct class_146187b70_vtbl *)((void *)&g_146198268));
        v3 = (struct class_146187b70 *)a1->f0x0_64;
        if (v3 == v1) {
            v1->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
            v4 = v1->f0x68_64;
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)v1 + 23) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
        } else {
            a1->f0x0_64 = (uint64_t)v1;
            if (v3 != NULL) {
                v3->vt->vf0_deleting_dtor(v3, 1);
            }
        }
    }
    v5 = (struct class_146187b70 *)a1->f0x18_64;
    if (v5 != NULL) {
        v5->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
        v6 = v5->f0x68_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v5 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 144);
    }
    a1->f0x18_64 = 0;
    v7 = (struct class_146187b70 *)a1->f0x28_64;
    if (v7 != NULL) {
        v7->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
        v8 = v7->f0x68_64;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v7 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 144);
    }
    a1->f0x28_64 = 0;
    v9 = (struct class_146187b70 *)a1->f0x20_64;
    if (v9 != NULL) {
        v9->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
        v10 = v9->f0x68_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v9 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 144);
    }
    a1->f0x20_64 = 0;
    v11 = (struct class_146187b70 *)a1->f0x30_64;
    if (v11 != NULL) {
        v11->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
        v12 = v11->f0x68_64;
        if (v12 != 0) {
            ((fn_t)v12)(((uint64_t)v11 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 144);
    }
    a1->f0x30_64 = 0;
    v13 = a1->f0x154_32;
    if (!(v13 == 2)) {
        if (v13 != 1) {
            return;
        }
        v15 = sub_142270640(a1->f0x68_32);
        if ((uint32_t)v15 == 0) {
            return;
        }
        v16 = 0;
        v17 = 0;
    } else {
        v14 = sub_142270660(a1->f0x68_32);
        if ((uint32_t)v14 != 0) {
            sub_1422708e0(a1, 0, (uint32_t)v14);
            sub_142270260(a1, 0, 1.0f);
        }
        v15 = sub_142270680(a1->f0xe4_32);
        if ((uint32_t)v15 == 0) {
            return;
        }
        v16 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v17 = 1;
    }
    sub_1422708e0(a1, v16, (uint32_t)v15);
    sub_142270260(a1, v17, 1.0f); return;
}

void sub_1422708e0(void *a1, uint8_t a2, uint32_t a3)
{
    void *v1;
    struct s_141517f60_0 *v2;
    uint32_t local_4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124 + 132;
    if (*(uint32_u *)v1 != a3) {
        v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(uint32_u *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v2, v1, &local_4, 2);
    }
    return;
}

void sub_142270930(struct s_142270930_0 *a1, uint8_t a2)
{
    struct class_146187b70 *v1, *v4;
    uint64_t v2, v3, v5;
    uint8_t local_78[15];
    uint8_t local_69[89];

    if (a1->f0x15c_8 != 1) {
        return;
    }
    a1->f0x15c_8 = 0;
    a1->f0x160_8 = 0;
    if (a2 != 0) {
        sub_142270a80(a1);
        if (a1->f0x158_32 == 1) {
            v1 = (struct class_146187b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
            if (v1 == NULL) goto L_b14;
            v2 = (uint64_t)local_69 & 0xfffffffffffffff0;
            if (v2 != 0) {
                *(ptr_u *)v2 = a1;
            }
            *(ptr_u *)&local_69[65] = (void *)sub_142270ac0;
            *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
            *(ptr_u *)&local_69[81] = (void *)sub_140004380;
            ((struct class_1461977b8 *)((struct class_1461977b8 *)v1))->ctor(((struct s_14006be10_32 *)(local_78)));
            goto L_b11;
        }
    }
    v1 = (struct class_146187b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        v3 = (uint64_t)local_69 & 0xfffffffffffffff0;
        if (v3 != 0) {
            *(ptr_u *)v3 = a1;
        }
        *(ptr_u *)&local_69[65] = (void *)sub_142270ac0;
        *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_69[81] = (void *)sub_140004380;
        ((struct class_1461977a8 *)((struct class_1461977a8 *)v1))->ctor(((struct s_14006be10_32 *)(local_78)));
    L_b11:
        v4 = (struct class_146187b70 *)a1->f0x0_64;
        if (v4 == v1) {
            v1->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
            v5 = v1->f0x68_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)v1 + 23) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
        } else {
            a1->f0x0_64 = (uint64_t)v1;
            if (v4 != NULL) {
                v4->vt->vf0_deleting_dtor(v4, 1);
            }
        }
        return;
    }
L_b14:
    v4 = (struct class_146187b70 *)a1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    a1->f0x0_64 = 0;
    v4->vt->vf0_deleting_dtor(v4, 1);
    return;
}

void sub_142270a80(void *a1)
{
    sub_142271110(a1, 0, 1.0f);
    sub_142271110(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1.0f); return;
}

void sub_142270ac0(void *a1)
{
    sub_142270ad0(((struct s_142270ad0_0 *)(*(uint64_u *)a1))); return;
}

void sub_142270ad0(struct s_142270ad0_0 *a1)
{
    void *v1, *v2, *v3;
    struct class_146187b70 *v4;
    uint64_t v5, v7, v9, v11, v12;
    struct class_146187b70 *v6;
    struct class_146187b70 *v8;
    struct class_146187b70 *v10;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x15c_16 = 0;
    a1->f0x15f_16 = 0;
    a1->f0x154_64 = 0x100000000;
    sub_142270e60(((struct s_142270e60_0 *)(a1)), 0);
    sub_142270f20(((struct s_142270f20_0 *)(a1)), 0);
    sub_14226f760(((struct s_14192c4f0_32 *)(a1)), 0.0f);
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x0_64 = 0;
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a1->f0x8_64 = 0;
    v3 = (void *)a1->f0x10_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    a1->f0x10_64 = 0;
    v4 = (struct class_146187b70 *)a1->f0x18_64;
    if (v4 != NULL) {
        v4->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
        v5 = v4->f0x68_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 144);
    }
    a1->f0x18_64 = 0;
    v6 = (struct class_146187b70 *)a1->f0x28_64;
    if (v6 != NULL) {
        v6->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
        v7 = v6->f0x68_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v6 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 144);
    }
    a1->f0x28_64 = 0;
    v8 = (struct class_146187b70 *)a1->f0x20_64;
    if (v8 != NULL) {
        v8->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
        v9 = v8->f0x68_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 144);
    }
    a1->f0x20_64 = 0;
    v10 = (struct class_146187b70 *)a1->f0x30_64;
    if (v10 != NULL) {
        v10->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
        v11 = v10->f0x68_64;
        if (v11 != 0) {
            ((fn_t)v11)(((uint64_t)v10 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 144);
    }
    a1->f0x30_64 = 0;
    sub_142270f80(a1, 0, 0);
    sub_1422705f0(a1, 0, 0.0f);
    sub_1422704c0(a1, 0, 0.0f);
    sub_145727260(a1, 0, 0);
    sub_142270fd0(a1, 0, 0);
    sub_142271020(a1, 0, 0);
    sub_14226fa30(a1, 0, 0.0f);
    sub_142271060(a1, 0, 0);
    sub_1422710b0(a1, 0, 0.0f);
    sub_142271100(a1, 0, 0.0f);
    local_38 = 0;
    sub_14226fef0(a1, 0, &local_38);
    sub_142271110(a1, 0, 0.0f);
    sub_1422711d0(a1, 0, 0, 0.0f);
    sub_1422711d0(a1, 0, 1, 0.0f);
    sub_142270260(a1, 0, 0.0f);
    sub_1422708e0(a1, 0, 0);
    v12 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    a1->f0xbf_8 = 0;
    a1->f0x60_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 68) = 0;
    sub_142270f80(a1, 1, 0);
    sub_1422705f0(a1, 1, 0.0f);
    sub_1422704c0(a1, 1, 0.0f);
    sub_145727260(a1, 1, 0);
    sub_142270fd0(a1, 1, 0);
    sub_142271020(a1, 1, 0);
    sub_14226fa30(a1, 1, 0.0f);
    sub_142271060(a1, 1, 0);
    sub_1422710b0(a1, 1, 0.0f);
    sub_142271100(a1, 1, 0.0f);
    local_48 = 0;
    sub_14226fef0(a1, 1, &local_48);
    sub_142271110(a1, v12, 0.0f);
    sub_1422711d0(a1, 1, 0, 0.0f);
    sub_1422711d0(a1, 1, 1, 0.0f);
    sub_142270260(a1, 1, 0.0f);
    sub_1422708e0(a1, 1, 0);
    a1->f0x13b_8 = 0;
    a1->f0xdc_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 192) = 0;
    return;
}

void sub_142270e60(struct s_142270e60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    float v2, v3, v5, v7;
    uint64_t v4;
    struct s_141517f60_0 *v6;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a2 - 1;
    if (v1 > 3) {
        v2 = 0.0f;
        v3 = 0.0f;
    } else {
        v4 = (uint64_t)v1 << 2;
        v2 = *(float_u *)(g_14619b3f0 + v4);
        v3 = *(float_u *)(g_14619b3e0 + v4);
    }
    v5 = a1->f0x148_f32;
    v6 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v2 != v5) {
        a1->f0x148_f32 = v2;
        local_2c = *(uint32_u *)&g_147455630;
        sub_141517f60(v6, ((char *)((void *)a1)) + 328, &local_2c, 2);
    }
    v7 = a1->f0x14c_f32;
    if (v3 != v7) {
        a1->f0x14c_f32 = v3;
        local_30 = *(uint32_u *)&g_147455630;
        sub_141517f60(v6, ((char *)((void *)a1)) + 332, &local_30, 2);
    }
    return;
}

void sub_142270f20(struct s_142270f20_0 *a1, uint32_t a2)
{
    float v1, v2;
    struct s_141517f60_0 *v3;
    uint32_t local_4;

    if (a2 == 1) {
        v1 = 708.0f;
    } else {
        v1 = 0.0f;
    }
    v2 = a1->f0x150_f32;
    if (v2 != v1) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        a1->f0x150_f32 = v1;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v3, ((char *)((void *)a1)) + 336, &local_4, 2);
    }
    return;
}

void sub_142270f80(void *a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    struct s_141517f60_0 *v2;
    uint32_t local_4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124 + 184;
    if (*(uint8_t *)v1 != a3) {
        v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(uint8_t *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v2, v1, &local_4, 2);
    }
    return;
}

void sub_142270fd0(void *a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    struct s_141517f60_0 *v2;
    uint32_t local_4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124 + 188;
    if (*(uint8_t *)v1 != a3) {
        v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(uint8_t *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v2, v1, &local_4, 2);
    }
    return;
}

void sub_142271020(void *a1, uint8_t a2, uint32_t a3)
{
    void *v1;
    struct s_141517f60_0 *v2;
    uint32_t local_4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124 + 108;
    if (*(uint32_u *)v1 != a3) {
        v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(uint32_u *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v2, v1, &local_4, 2);
    }
    return;
}

void sub_142271060(void *a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    struct s_141517f60_0 *v2;
    uint32_t local_4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124 + 128;
    if (*(uint8_t *)v1 != a3) {
        v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(uint8_t *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v2, v1, &local_4, 2);
    }
    return;
}

void sub_1422710b0(void *a1, uint8_t a2, float a3)
{
    void *v1;
    float v2;
    struct s_141517f60_0 *v3;
    uint32_t local_4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124 + 168;
    v2 = *(float_u *)v1;
    if (v2 != a3) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(float_u *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v3, v1, &local_4, 2);
    }
    return;
}

void sub_142271100(void *a1, uint8_t a2, float a3)
{
    *(float_u *)(((char *)(a1)) + (uint64_t)a2 * 124 + 92) = a3;
    return;
}

void sub_142271110(void *a1, uint32_t a2, float a3)
{
    void *v1, *v3;
    uint128_t v2;
    float v4;
    struct s_141517f60_0 *v5;
    uint32_t local_2c;

    v1 = ((char *)(a1)) + (uint64_t)(uint8_t)a2 * 124;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a3 + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_max_x86(0.0f, a3)));
    v3 = ((char *)(v1)) + 172;
    v4 = *(float_u *)v3;
    if (f32_lessgreater(v4, as_f32((uint32_t)v2)) || f32_unordered(v4, as_f32((uint32_t)v2))) {
        v5 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(uint32_u *)v3 = v2;
        local_2c = *(uint32_u *)&g_147455630;
        sub_141517f60(v5, v3, &local_2c, 2);
    }
    if (*(uint8_t *)(((char *)(v1)) + 191) != 1) {
        return;
    }
    sub_1422711d0(a1, (uint8_t)a2, 0, v2);
    sub_1422711d0(a1, (uint8_t)a2, 1, v2); return;
}

void sub_1422711d0(void *a1, uint8_t a2, uint8_t a3, float a4)
{
    uint64_t v1;
    void *v2;
    float v3, v4;
    struct s_141517f60_0 *v5;
    uint32_t local_4;

    v1 = a3;
    v2 = ((char *)(a1)) + (uint64_t)a2 * 124 + (v1 * 9 + v1 * 18 + v1) + 116;
    v3 = *(float_u *)v2;
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a4 + -1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_max_x86(0.0f, a4))));
    if (v3 != v4) {
        v5 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(float_u *)v2 = v4;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v5, v2, &local_4, 2);
    }
    return;
}

void sub_142271250(struct s_142271250_0 *a1)
{
    a1->f0x158_32 = 2;
    return;
}

void sub_142271260(void *a1, uint8_t a2, uint8_t a3)
{
    *(uint8_t *)(((char *)(a1)) + (uint64_t)a2 * 124 + 189) = a3;
    return;
}

void sub_142271290(void *a1, uint8_t a2, float a3)
{
    void *v1;
    float v2;
    struct s_141517f60_0 *v3;
    uint32_t local_4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124 + 160;
    v2 = *(float_u *)v1;
    if (v2 != a3) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(float_u *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v3, v1, &local_4, 2);
    }
    return;
}

void sub_1422712e0(void *a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    struct s_141517f60_0 *v2;
    uint32_t local_4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124 + 185;
    if (*(uint8_t *)v1 != a3) {
        v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(uint8_t *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v2, v1, &local_4, 2);
    }
    return;
}

void sub_142271330(void *a1, uint8_t a2, void *a3)
{
    *(uint64_u *)(((char *)(a1)) + (uint64_t)a2 * 124 + 76) = *(uint64_u *)a3;
    return;
}

void sub_142271350(void *a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    struct s_141517f60_0 *v2;
    uint32_t local_4;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124 + 186;
    if (*(uint8_t *)v1 != a3) {
        v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        *(uint8_t *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v2, v1, &local_4, 2);
    }
    return;
}

void sub_1422713a0(void *a1, uint8_t a2, uint128_t a3, uint128_t a4)
{
    void *v1, *v2, *v4;
    float v3, v5;
    bool v6;
    uint128_t local_18;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 124;
    v2 = ((char *)(v1)) + 68;
    v3 = *(float_u *)v2;
    v4 = ((char *)(v1)) + 72;
    v5 = *(float_u *)v4;
    if (!(1e-6f > f32_sqrt(f32_fma(v5, v5, v3 * v3)))) {
        v6 = f32_unordered(v3, as_f32((uint32_t)a3));
        if (!f32_lessgreater(v3, as_f32((uint32_t)a3)) && !v6) {
            if (!f32_lessgreater(v5, as_f32((uint32_t)a4)) && !f32_unordered(v5, as_f32((uint32_t)a4))) {
                return;
            }
        }
    } else if (1e-6f > f32_sqrt(f32_fma(as_f32((uint32_t)a4), as_f32((uint32_t)a4), as_f32((uint32_t)a3) * as_f32((uint32_t)a3)))) {
        return;
    }
    *(uint32_u *)v2 = a3;
    *(uint32_u *)v4 = a4;
    local_18 = v_shuffle32x4(a3, a4, 0, 4, 2, 3);
    sub_14226fef0(a1, a2, &local_18);
    return;
}

void sub_142271420(struct s_142271420_0 *a1)
{
    float v1, v5, v6, v10;
    uint128_t v2, v7;
    uint64_t v3, v4, v8, v9;

    v1 = a1->f0x5c_f32;
    if (__builtin_expect(!!(a1->f0xbd_8 != 1 || !(v1 > 0.8f)), 0)) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v5 = (float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f;
        if (!(v5 > 0.75f)) {
            if (!(v5 > 0.5f)) {
                v2 = v_select32x4(insert128(0x3e800000, (uint32_t)-(int32_t)(0.25f < v5), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            } else {
                v2 = 0x3f400000;
            }
        } else {
            v2 = 0x3f5eb852;
        }
    }
    sub_142271110(a1, 0, v2);
    v6 = a1->f0xd8_f32;
    if (__builtin_expect(!!(a1->f0x139_8 != 1 || !(v6 > 0.8f)), 0)) {
        v7 = (uint128_t)as_u32(v6);
        sub_142271110(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, v7); return;
    }
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    v10 = (float)(int32_t)((uint32_t)v9 & 0x7fff) * 3.051851e-5f;
    if (!(v10 > 0.75f)) {
        if (!(v10 > 0.5f)) {
            v7 = v_select32x4(insert128(0x3e800000, (uint32_t)-(int32_t)(0.25f < v10), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        } else {
            v7 = 0x3f400000;
        }
    } else {
        v7 = 0x3f5eb852;
    }
    sub_142271110(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, v7); return;
}

void sub_142271580(struct s_142271580_0 *a1)
{
    uint128_t v1, v2, v3, v4;
    struct class_146187b70 *v5, *v14, *v15, *v17;
    float v6;
    uint32_t v7, v16, v19;
    struct class_146187b70 *v8, *v10, *v11, *v13;
    uint64_t v9, v12, v18, v21, v24;
    struct class_146187b70 *v20, *v22, *v23;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x44_64;
    v2 = v_fmul32x4(v1, v1);
    if (1e-6f > f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))))) {
        v3 = a1->f0xc0_64;
        v4 = v_fmul32x4(v3, v3);
        if (1e-6f > f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
            if (a1->f0x15f_8 == 1) goto L_b11;
            a1->f0x15f_8 = 1;
            a1->f0x40_32 = *(uint32_u *)&g_14abbef40;
            goto L_b11;
        }
    }
    if (a1->f0x15f_8 != 0) {
        a1->f0x15f_8 = 0;
        if (a1->f0x160_8 == 1) {
            v5 = (struct class_146187b70 *)a1->f0x0_64;
            if (v5 != NULL) {
                v5->vt->vf0_deleting_dtor(v5, 1);
                v1 = a1->f0x44_64;
            }
            a1->f0x0_64 = 0;
            a1->f0x160_8 = 0;
            local_38 = v1;
            sub_14226fef0(a1, 0, &local_38);
            local_48 = a1->f0xc0_64;
            sub_14226fef0(a1, 1, &local_48);
            if ((a1->f0x15f_8 & 1) != 0) goto L_b11;
        }
    }
    v6 = a1->f0x8c_f32;
    if (v6 > 0.0f) {
        if (a1->f0x10_64 == 0) {
            v7 = a1->f0x154_32;
            if (!(v7 == 2)) {
                if (v7 != 1) goto L_b11;
                v8 = (struct class_146187b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
                if (v8 == NULL) goto L_b31;
                v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v10 = v8;
            } else {
                v8 = (struct class_146187b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
                if (v8 == NULL) goto L_b31;
                v9 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                v10 = v8;
            }
            ((struct class_1461977e8 *)((struct class_1461977e8 *)v8))->ctor(v9, v6);
            v11 = (struct class_146187b70 *)a1->f0x10_64;
            if (__builtin_expect(!!(v11 == v10), 0)) {
                v10->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
                v12 = v10->f0x68_64;
                if (v12 != 0) {
                    ((fn_t)v12)(((uint64_t)v10 + 23) & 0xfffffffffffffff0, v9, v6);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 136);
                goto L_b11;
            }
            a1->f0x10_64 = (uint64_t)v10;
            if (v11 != NULL) {
                v11->vt->vf0_deleting_dtor(v11, 1);
                goto L_b11;
            }
            goto L_b11;
        L_b31:
            v13 = (struct class_146187b70 *)a1->f0x10_64;
            if (v13 != NULL) {
                a1->f0x10_64 = 0;
                v13->vt->vf0_deleting_dtor(v13, 1);
            }
        }
    }
L_b11:
    if (a1->f0x15f_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x0_64 != 0), 0)) {
        return;
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0x40_32 < 1001) {
        return;
    }
    if (a1->f0x154_32 - 1 <= 1) {
        v14 = (struct class_146187b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
        if (v14 == NULL) {
            v15 = (struct class_146187b70 *)a1->f0x0_64;
            if (v15 == NULL) {
                a1->f0x160_8 = 1;
            } else {
                a1->f0x0_64 = 0;
                v15->vt->vf0_deleting_dtor(v15, 1);
                a1->f0x160_8 = 1;
            }
        } else {
            v16 = a1->f0x154_32;
            ((struct class_1461977c8 *)((struct class_1461977c8 *)v14))->ctor(v16);
            v17 = (struct class_146187b70 *)a1->f0x0_64;
            if (v17 == v14) {
                v14->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
                v18 = v14->f0x68_64;
                if (v18 != 0) {
                    ((fn_t)v18)(((uint64_t)v14 + 23) & 0xfffffffffffffff0, v16);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 160);
                a1->f0x160_8 = 1;
            } else {
                a1->f0x0_64 = (uint64_t)v14;
                if (v17 != NULL) {
                    v17->vt->vf0_deleting_dtor(v17, 1);
                    a1->f0x160_8 = 1;
                } else {
                    a1->f0x160_8 = 1;
                }
            }
        }
    }
    if (__builtin_expect(!!(!(1.0f > a1->f0x8c_f32)), 1)) {
        return;
    }
    if (a1->f0x8_64 != 0) {
        return;
    }
    v19 = a1->f0x154_32;
    if (!(v19 == 2)) {
        if (v19 != 1) {
            return;
        }
        v20 = (struct class_146187b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
        if (v20 == NULL) goto L_b53;
        v21 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v22 = v20;
    } else {
        v20 = (struct class_146187b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
        if (v20 == NULL) goto L_b53;
        v21 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
        v22 = v20;
    }
    ((struct class_1461977d8 *)((struct class_1461977d8 *)v20))->ctor(v21);
    v23 = (struct class_146187b70 *)a1->f0x8_64;
    if (v23 == v22) {
        v22->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
        v24 = v22->f0x68_64;
        if (v24 != 0) {
            ((fn_t)v24)(((uint64_t)v22 + 23) & 0xfffffffffffffff0, v21);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 136); return;
    }
    a1->f0x8_64 = (uint64_t)v22;
    if (v23 != NULL) {
        v23->vt->vf0_deleting_dtor(v23, 1); return;
    }
    return;
L_b53:
    v23 = (struct class_146187b70 *)a1->f0x8_64;
    if (v23 == NULL) {
        return;
    }
    a1->f0x8_64 = 0;
    v23->vt->vf0_deleting_dtor(v23, 1); return;
}

void sub_142271910(struct s_142271910_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t v1, v2, v3, v6, v9, v10, v11;
    float v4;
    struct class_146187b70 *v5, *v7;
    uint32_t v8;

    v1 = (uint8_t)a2;
    v2 = v1 * 124;
    v3 = (uint64_t)a1 + v2 + 96;
    if (a1->f0x15d_8 == 0) {
        *(uint32_u *)v3 = a3;
        sub_1422705f0(a1, a2, a3); return;
    }
    v4 = *(float_u *)v3 - as_f32((uint32_t)a3);
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
        return;
    }
    *(uint32_u *)v3 = a3;
    v5 = (struct class_146187b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v5 == NULL) {
        v6 = (uint64_t)a1 + (v1 << 3) + 40;
        v7 = ((struct class_146187b70 *)(*(ptr_u *)v6));
        if (v7 == NULL) {
            return;
        }
        *(uint64_u *)v6 = 0;
    } else {
        v8 = *(uint32_u *)(((char *)((void *)a1)) + 68 + v2 + 108);
        ((struct class_146197808 *)((struct class_146197808 *)v5))->ctor((uint8_t)a2, v8, a3);
        v9 = (uint64_t)a1 + (v1 << 3) + 40;
        v7 = ((struct class_146187b70 *)(*(ptr_u *)v9));
        if (__builtin_expect(!!(v7 == v5), 0)) {
            v5->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
            v10 = v5->f0x68_64;
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v5 + 23) & 0xfffffffffffffff0, (uint32_t)a2, v8, a3);
            }
            v7 = v5;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 144); return;
        }
        *(ptr_u *)v9 = v5;
        if (v7 == NULL) {
            return;
        }
    }
    v7->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    v11 = v7->f0x68_64;
    if (v11 != 0) {
        ((fn_t)v11)(((uint64_t)v7 + 23) & 0xfffffffffffffff0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 144); return;
}

void sub_142271a60(struct s_142271a60_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t v1, v2, v3, v6, v9, v10, v11;
    float v4;
    struct class_146187b70 *v5, *v7;
    uint32_t v8;

    v1 = (uint8_t)a2;
    v2 = v1 * 124;
    v3 = (uint64_t)a1 + v2 + 100;
    if (a1->f0x15d_8 == 0) {
        *(uint32_u *)v3 = a3;
        sub_1422704c0(a1, a2, a3); return;
    }
    v4 = *(float_u *)v3 - as_f32((uint32_t)a3);
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
        return;
    }
    *(uint32_u *)v3 = a3;
    v5 = (struct class_146187b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v5 == NULL) {
        v6 = (uint64_t)a1 + (v1 << 3) + 24;
        v7 = ((struct class_146187b70 *)(*(ptr_u *)v6));
        if (v7 == NULL) {
            return;
        }
        *(uint64_u *)v6 = 0;
    } else {
        v8 = *(uint32_u *)(((char *)((void *)a1)) + 68 + v2 + 112);
        ((struct class_1461977f8 *)((struct class_1461977f8 *)v5))->ctor((uint8_t)a2, v8, a3);
        v9 = (uint64_t)a1 + (v1 << 3) + 24;
        v7 = ((struct class_146187b70 *)(*(ptr_u *)v9));
        if (__builtin_expect(!!(v7 == v5), 0)) {
            v5->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
            v10 = v5->f0x68_64;
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v5 + 23) & 0xfffffffffffffff0, (uint32_t)a2, v8, a3);
            }
            v7 = v5;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 144); return;
        }
        *(ptr_u *)v9 = v5;
        if (v7 == NULL) {
            return;
        }
    }
    v7->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    v11 = v7->f0x68_64;
    if (v11 != 0) {
        ((fn_t)v11)(((uint64_t)v7 + 23) & 0xfffffffffffffff0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 144); return;
}

void sub_142271bb0(struct s_142270ad0_0 *a1)
{
    sub_142270ad0(a1); return;
}

void sub_142271bc0(struct s_1459f27d0_0 *a1)
{
    sub_1459f27d0(a1);
    sub_142271bb0(((struct s_142270ad0_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_142271be0(void *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    void *v4;
    int32_t v5;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = ((char *)(a1)) + 8;
    v5 = *(uint32_u *)((v3 != 0 ? (uint64_t)&g_146197d20 : (uint64_t)&g_146197d40) + ((uint64_t)a3 << 2));
    sub_142271350(v4, a2, a4);
    sub_142271290(v4, a2, v5);
    sub_1422712e0(v4, a2, v3);
    sub_142271260(v4, a2, v1);
    *(uint8_t *)(((char *)(v4)) + (uint64_t)a2 * 124 + 190) = v2;
    return;
}

void sub_142271c80(struct s_145727160_0 *a1, uint8_t a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + ((uint32_t)((uint64_t)a2 * 3) << 4);
    *(uint32_u *)(((char *)(v1)) + 424) = a3;
    *(uint32_u *)(((char *)(v1)) + 468) = 0;
    sub_145727160(a1); return;
}

int32_t sub_142271cb0(struct s_142271cb0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t local_c0;

    v1 = a1->f0x18_32;
    sub_141a680e0(((struct s_141a680e0_0 *)(&local_c0)));
    if (__builtin_expect(!!(v1 < 2), 1)) {
        if (v1 != 1) {
            return 0;
        }
        v2 = sub_141b4e3d0(a1->f0x0_16, a1->f0x2_8, ((struct s_141b4e4a0_1 *)(&local_c0)), 1);
    } else {
        v2 = sub_1422d9920(a1, ((struct s_141b4e4a0_1 *)(&local_c0)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    if ((int32_t)v2 < 1) {
        return 0;
    }
    return local_c0;
}

int32_t sub_142271d10(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_c0;

    sub_141a680e0(((struct s_141a680e0_0 *)(&local_c0)));
    if ((int32_t)sub_1422d98a0(a1, ((struct s_141b4e4a0_1 *)(&local_c0))) < 1) {
        v1 = 0;
    } else {
        v1 = local_c0;
    }
    return v1;
}

int32_t sub_142271d50(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_c0;

    sub_141a680e0(((struct s_141a680e0_0 *)(&local_c0)));
    if ((int32_t)sub_1422d9d20(a1, ((struct s_141b4e4a0_1 *)(&local_c0))) < 1) {
        v1 = 0;
    } else {
        v1 = local_c0;
    }
    return v1;
}

int32_t sub_142271d90(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_c0;

    sub_141a680e0(((struct s_141a680e0_0 *)(&local_c0)));
    if ((int32_t)sub_1422d97d0(a1, ((struct s_141b4e4a0_1 *)(&local_c0))) < 1) {
        v1 = 0;
    } else {
        v1 = local_c0;
    }
    return v1;
}

void sub_142271dd0(void *a1, uint8_t a2, uint32_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint128_t local_38;

    v1 = a5;
    v2 = ((char *)(a1)) + 8;
    sub_142271020(v2, a2, a3);
    local_38 = *(uint64_u *)a4;
    sub_142271330(v2, a2, &local_38);
    *(uint8_t *)(((char *)(v2)) + (uint64_t)a2 * 124 + 191) = v1;
    return;
}

void sub_142271e30(void *a1, uint8_t a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + 8;
    sub_142270fd0(v1, 0, a2);
    sub_142270fd0(v1, 1, (uint8_t)a3); return;
}

void sub_142271e60(void *a1)
{
    sub_1422706a0(((struct s_1422706a0_0 *)(((char *)(a1)) + 8))); return;
}

void sub_142271e70(uint32_t a1)
{
    struct s_145727160_0 *v1;
    uint64_t local_20;

    v1 = ((struct s_142271fc0_0 *)(*(ptr_u *)&g_149e24dd8));
    sub_142271bc0(v1);
    sub_142271be0(v1, 0, 5, 0, 1, 0, 1);
    sub_142271c80(v1, 0, (uint64_t)((uint8_t)a1 ^ 1) * 9 + 17);
    local_20 = 0;
    sub_142271dd0(v1, 0, 0, &local_20, 1);
    sub_142271f10(v1, 1);
    sub_142271e30(v1, 1, 0);
    sub_142271e60(v1); return;
}

void sub_142271f10(void *a1, uint32_t a2)
{
    sub_1401f15d0(((struct class_1463536a0 *)(((char *)(a1)) + 8)), a2); return;
}

void sub_142271f20(uint32_t a1)
{
    struct s_142271fc0_0 *v1;
    uint64_t local_20;

    v1 = ((struct s_142271fc0_0 *)(*(ptr_u *)&g_149e24dd8));
    sub_142271bc0(v1);
    sub_142271be0(v1, 0, 3, 0, 1, 0, 0);
    sub_142271fc0(v1, a1);
    local_20 = 0;
    sub_142271dd0(v1, 0, 0, &local_20, 0);
    sub_142271fe0(v1);
    sub_142271ff0(v1, 3);
    sub_142271e30(v1, 1, 0);
    sub_142271e60(v1); return;
}

void sub_142271fc0(struct s_142271fc0_0 *a1, uint32_t a2)
{
    a1->f0x1d0_32 = a2;
    a1->f0x1d4_32 = 4;
    sub_145727160(a1); return;
}

void sub_142271fe0(void *a1)
{
    sub_142271250(((struct s_14015e250_0 *)(((char *)(a1)) + 8))); return;
}

void sub_142271ff0(void *a1, uint32_t a2)
{
    sub_142270e60(((struct s_142270e60_0 *)(((char *)(a1)) + 8)), a2); return;
}

void sub_142272000(void)
{
    struct s_145727160_0 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct s_142271fc0_0 *)(*(ptr_u *)&g_149e24dd8));
    sub_142271bc0(v1);
    sub_142271be0(v1, 0, 3, 0, 0, 1, 1);
    sub_142271be0(v1, 1, 7, 0, 1, 1, 1);
    sub_142271c80(v1, 0, 17);
    sub_142271c80(v1, 1, 26);
    local_20 = 0;
    sub_142271dd0(v1, 0, 0, &local_20, 1);
    local_28 = 0;
    sub_142271dd0(v1, 1, 0, &local_28, 1);
    sub_142271f10(v1, 2);
    sub_142271e30(v1, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_142271e60(v1); return;
}

void sub_1422720e0(uint32_t a1, uint32_t a2)
{
    struct s_145727160_0 *v1;
    uint32_t v2;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;

    sub_141a680e0(((struct s_141a680e0_0 *)(&local_d8)));
    if ((uint32_t)sub_1422d97d0(a1, ((struct s_141b4e4a0_1 *)(&local_d8))) == 1) {
        v1 = ((struct s_142271fc0_0 *)(*(ptr_u *)&g_149e24dd8));
        v2 = local_d8;
        sub_142271bc0(v1);
        sub_142271be0(v1, 0, 3, 0, 0, 0, 0);
        sub_142271be0(v1, 1, 7, 0, 1, 0, 0);
        sub_142271c80(v1, 0, (uint64_t)(uint8_t)a2 * 9 + 17);
        sub_142271c80(v1, 1, v2);
        local_e0 = 0;
        sub_142271dd0(v1, 0, 0, &local_e0, 1);
        local_e8 = 0;
        sub_142271dd0(v1, 1, 0, &local_e8, 1);
        sub_142271e30(v1, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_142271e60(v1);
    }
    return;
}

void sub_1422721f0(uint32_t a1)
{
    struct s_145727160_0 *v1;
    uint32_t v2;
    uint64_t local_d0;
    uint32_t local_c8;

    sub_141a680e0(((struct s_141a680e0_0 *)(&local_c8)));
    if ((uint32_t)sub_1422d97d0(a1, ((struct s_141b4e4a0_1 *)(&local_c8))) == 1) {
        v1 = ((struct s_142271fc0_0 *)(*(ptr_u *)&g_149e24dd8));
        v2 = local_c8;
        sub_142271bc0(v1);
        sub_142271be0(v1, 1, 3, 0, 1, 1, 1);
        sub_142271c80(v1, 1, v2);
        local_d0 = 0;
        sub_142271dd0(v1, 1, 0, &local_d0, 1);
        sub_142271e30(v1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_142271e60(v1);
    }
    return;
}

void sub_1422722a0(uint32_t a1)
{
    struct s_145727160_0 *v1;
    uint64_t local_20;

    v1 = ((struct s_142271fc0_0 *)(*(ptr_u *)&g_149e24dd8));
    sub_142271bc0(v1);
    sub_142271be0(v1, 0, 3, 1, 1, 0, 1);
    sub_142271c80(v1, 0, (uint64_t)((uint8_t)a1 ^ 1) * 9 + 17);
    local_20 = 0;
    sub_142271dd0(v1, 0, 0, &local_20, 1);
    sub_142271e30(v1, 1, 0);
    sub_142271e60(v1); return;
}

void sub_142272330(uint8_t a1)
{
    sub_142272340(((void *)(*(uint64_u *)&g_149e24dd8)), a1); return;
}

void sub_142272340(void *a1, uint8_t a2)
{
    sub_142270930(((struct s_142270930_0 *)(((char *)(a1)) + 8)), a2); return;
}

void sub_142272350(uint8_t a1)
{
    sub_142272370(((struct s_140a58ba0_33 *)(*(uint64_u *)&g_149e24dd8)), 0, a1); return;
}

void sub_142272370(struct s_142272370_0 *a1, uint8_t a2, uint8_t a3)
{
    if (a1->f0x164_8 != 1) {
        return;
    }
    sub_142271060(((char *)((void *)a1)) + 8, a2, a3); return;
}

void sub_142272390(uint8_t a1, uint128_t a2, uint128_t a3, void *a4)
{
    struct s_1422723d0_0 *v1;
    uint64_t local_8;

    v1 = ((struct s_140a58ba0_33 *)(*(ptr_u *)&g_149e24dd8));
    local_8 = *(uint64_u *)a4;
    sub_1422723d0(v1, a1, a2, a3, ((uint64_t)(&local_8)));
    return;
}

void sub_1422723d0(struct s_1422723d0_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3;

    v1 = (void *)a5;
    if (a1->f0x164_8 != 1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 8;
    sub_1422710b0(v2, a2, ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32));
    sub_142271100(v2, a2, ~insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a4))), 0, 32));
    v3 = *(uint64_u *)v1;
    sub_1422713a0(v2, a2, v3, v_shuffle32x4(v3, v3, 1, 1, 3, 3)); return;
}

void sub_142272490(uint32_t a1, uint8_t a2, uint128_t a3, float a4, uint8_t a5)
{
    sub_1422724c0(((void *)(*(uint64_u *)&g_149e24dd8)), a1, a2, a3, a4, a5);
    return;
}

void sub_1422724c0(void *a1, uint64_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;

    v1 = a6;
    v2 = a5;
    v3 = ((char *)(a1)) + 8;
    sub_142270f80(v3, a2, a3);
    if (v1 == 0) {
        sub_1422705f0(v3, (uint8_t)a2, a4);
        sub_1422704c0(v3, (uint8_t)a2, v2); return;
    }
    sub_142271910(((struct s_141317440_35 *)(v3)), (uint32_t)a2, a4);
    sub_142271a60(((struct s_141317440_35 *)(v3)), (uint32_t)a2, v2); return;
}

void sub_142272560(uint32_t a1)
{
    sub_142271fc0(((struct s_142271fc0_0 *)(*(uint64_u *)&g_149e24dd8)), a1); return;
}

struct s_142272760_0 *sub_142272570(struct s_142272760_0 *a1, uint32_t a2)
{
    sub_142272760(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 128);
    }
    return a1;
}

uint64_t sub_1422725a0(struct s_1422725a0_0 *a1)
{
    struct s_1422725a0_32 *v1;
    uint64_t v2, v3, v4, v5;
    bool v6;
    uint32_t v7;
    uint8_t local_1c[4];

    v1 = (struct s_1422725a0_32 *)a1->f0x170_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = v1->f0x8_64;
        v2 = sub_144de8620();
        if (v2 != v3) {
            VCALL(v1, 7)(v1);
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v4);
            v6 = v5 == -1;
            v2 = v6 ? 0xffffffffffffffff : v5;
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    return v2;
}

uint64_t sub_142272610(struct s_142272610_0 *a1)
{
    struct s_142272610_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_142272610_32 *)a1->f0x170_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&v1->f0x8_64, v4, 0xffffffffffffffff);
            v2 = VCALL(v1, 8)(v1);
        }
    }
    return v2;
}

int8_t sub_142272670(struct s_142272670_0 *a1)
{
    struct s_142272670_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_142272670_32 *)a1->f0x170_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_64;
        v2 = v3 != -1;
    }
    return v2;
}

int8_t sub_1422726c0(struct s_1422726c0_0 *a1)
{
    struct s_1422726c0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1422726c0_32 *)a1->f0x170_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = sub_144de8620();
        v2 = v3 == v1->f0x8_64;
    }
    return v2;
}

uint64_t sub_142272710(struct s_142272710_0 *a1)
{
    struct s_142272710_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_142272710_32 *)a1->f0x170_64;
    sub_1414f55e0(local_1c);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0), 1)) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

void sub_142272760(struct s_142272760_0 *a1)
{
    struct s_142272760_32 *v1;
    uint64_t v2, v10, v12, v14, v16;
    struct s_1457cdc30_0 *v3;
    struct s_142272760_33 *v4, *v6;
    uint32_t v5, v7, v8;
    struct class_146187b70 *v9;
    struct class_146187b70 *v11;
    struct class_146187b70 *v13;
    struct class_146187b70 *v15;
    void *v17, *v18, *v19;
    uint128_t local_38;

    v1 = (struct s_142272760_32 *)a1->f0x170_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_142272760_33 *)a1->f0x178_64;
            local_38 = *(uint128_u *)&a1->f0x170_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct s_142272760_33 *)a1->f0x178_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    v9 = (struct class_146187b70 *)a1->f0x38_64;
    if (v9 != NULL) {
        v9->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
        v10 = v9->f0x68_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v9 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 144);
    }
    v11 = (struct class_146187b70 *)a1->f0x30_64;
    if (v11 != NULL) {
        v11->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
        v12 = v11->f0x68_64;
        if (v12 != 0) {
            ((fn_t)v12)(((uint64_t)v11 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 144);
    }
    v13 = (struct class_146187b70 *)a1->f0x28_64;
    if (v13 != NULL) {
        v13->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
        v14 = v13->f0x68_64;
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v13 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 144);
    }
    v15 = (struct class_146187b70 *)a1->f0x20_64;
    if (v15 != NULL) {
        v15->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
        v16 = v15->f0x68_64;
        if (v16 != 0) {
            ((fn_t)v16)(((uint64_t)v15 + 23) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 144);
    }
    v17 = (void *)a1->f0x18_64;
    if (v17 != NULL) {
        VCALL(v17, 0)(v17, 1);
    }
    v18 = (void *)a1->f0x10_64;
    if (v18 != NULL) {
        VCALL(v18, 0)(v18, 1);
    }
    v19 = (void *)a1->f0x8_64;
    if (v19 != NULL) {
        VCALL(v19, 0)(v19, 1);
    }
    return;
}

void sub_142272920(struct s_145727160_0 *a1, uint8_t a2, struct s_142272920_2 *a3)
{
    uint64_t v1, v6, v7, v8, v9, v11;
    void *v2, *v3, *v4, *v10, *v15;
    uint32_t v5;
    int32_t v12;
    uint16_t v13;
    uint8_t v14;
    uint8_t local_68[32];
    uint8_t local_48[20];

    v1 = (uint32_t)((uint64_t)a2 * 3) << 4;
    v2 = ((char *)((void *)a1)) + v1;
    v3 = ((char *)(v2)) + 424;
    v4 = ((char *)(v2)) + 452;
    *(uint32_u *)v4 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    sub_145073710(((struct s_1401b7430_0 *)(a3)), ((struct s_140003340_34 *)(local_48)));
    v5 = *(uint32_u *)&local_48[16];
    if (v5 != 0) {
        if ((int32_t)v5 >= 1) {
            v6 = *(int32_u *)v4;
            v7 = (uint64_t)a1 + (v1 + (v6 << 2)) + 431;
            v8 = 0;
            for (;;) {
                v9 = (uint64_t)local_68 + ((uint64_t)((uint32_t)v8 & 0xff) << 2);
                v10 = (void *)(v7 + (v8 << 2));
                *(uint8_t *)(((char *)(v10)) - 1) = *(uint8_t *)(v9 + 34);
                *(uint16_u *)(((char *)(v10)) - 3) = *(uint16_u *)(v9 + 32);
                v11 = v8 + 1;
                *(uint8_t *)v10 = 0;
                if (v5 > ((uint32_t)v11 & 0xff)) {
                    v8 = v11;
                } else {
                    break;
                }
            }
            *(uint32_u *)v4 = v6 + v8 + 1;
        }
    } else {
        v13 = a3->f0x2e8_16;
        v14 = a3->f0x2ea_8;
        v12 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v12 + 1;
        v15 = ((char *)(v3)) + ((int64_t)v12 << 2);
        *(uint8_t *)(((char *)(v15)) + 6) = v14;
        *(uint16_u *)(((char *)(v15)) + 4) = v13;
        *(uint8_t *)(((char *)(v15)) + 7) = 0;
    }
    *(uint32_u *)(((char *)(v2)) + 468) = 1;
    sub_145727160(a1); return;
}

void sub_142272a10(void *a1, uint8_t a2, uint32_t a3)
{
    sub_142271020(((char *)(a1)) + 8, a2, a3); return;
}

void sub_142272a20(void *a1, uint32_t a2)
{
    sub_142270f20(((struct s_142270f20_0 *)(((char *)(a1)) + 8)), a2); return;
}
