#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b99f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140153f10.h"
#include "americas/src/sub_story/game/audio/audio_1404c8cc0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/audio/audio_140fe5c30.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_142075ee0.h"
#include "americas/src/sub_story/game/audio/audio_142075f20.h"
#include "americas/src/sub_story/game/audio/audio_142c162e0.h"
#include "americas/src/sub_story/game/audio/audio_143ae6070.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1411b99f0(void *a1, uint64_t a2, uint32_t a3, struct class_146528800 *a4)
{
    struct s_1411b99f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1411b99f0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 5) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 80) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aadf0));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146528800 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146528800 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadf0));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 5) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1411b9b20(struct s_1411b9b20_0 *a1, uint64_t a2, struct s_1411b9b20_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146528800 *)((struct class_146528800 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_1411b9b70(struct s_1411b9b70_0 *a1, uint64_t a2)
{
    struct s_1411b9b70_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1411b9b70_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 74) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 584)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadf0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146528800 *class_146528800::ctor()
{
    uint64_t v1;
    uint128_t v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_146528800_vtbl *)((void *)&g_146528800));
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        this->f0x64_32 = 0;
    }
    this->f0x68_64 = 0;
    this->f0x70_32 = 0xffff0000;
    this->f0x74_16 = 0xffff;
    sub_1411b9d30(((char *)((void *)this)) + 118);
    __unknown("unlifted vcvtps2ph",   0.0,   &v2);
    this->f0x88_32 = 0;
    this->f0x7e_32 = 0;
    this->f0x8c_16 = v2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        this->f0x90_8 = 0;
    }
    this->f0x96_8 = 33;
    this->f0x97_8 = (this->f0x97_8 & 0xe0) | 8;
    this->f0x98_32 = 0x1ffff;
    this->f0xa0_64 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 168)), 0);
    this->f0xb8_64 = 0x1ffff00000000;
    sub_1411b9d50(this);
    this->f0x1c_32 = 0xbf800000;
    this->f0x2c_32 = 0xbf800000;
    this->f0x3c_32 = 0;
    this->f0x91_16 = 0;
    this->f0x8e_16 = 0;
    return this;
}

void *sub_1411b9d30(void *a1)
{
    uint128_t v1, v2;

    __unknown("unlifted vcvtps2ph",   1.5707964f,   &v1);
    v2 = (uint16_t)v1;
    *(uint64_u *)a1 = v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    return a1;
}

void sub_1411b9d50(void *a1)
{
    void *v1, *v2, *v3;

    v1 = ((char *)(a1)) + 16;
    *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
    v2 = ((char *)(a1)) + 32;
    *(uint128_t *)v2 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
    v3 = ((char *)(a1)) + 48;
    *(uint128_t *)v3 = v_shuffle32x4(0, *(uint128_u *)v3, 0, 1, 2, 7);
    return;
}

uint64_t class_146528800::vf1()
{
    uint128_t v1, v2, v10, v13, v14, v15, v16, v17, v19, v20;
    struct s_1411b9d80_32 *v3;
    struct s_1411b9d80_33 *v4;
    struct s_1411b9d80_34 *v5;
    struct s_1411b9d80_35 *v6;
    void *v7, *v22;
    struct s_1411b9d80_37 *v8;
    uint64_t v9, v11, v12, v21;
    v256_t v18;
    uint64_t local_90;
    uint8_t local_88[20];
    uint8_t local_68[64];

    sub_140686e30(this->f0x8_64, local_88);
    v1 = v_shuffle32x4(*(uint128_t *)local_88, (uint128_t)*(uint32_u *)&local_88[16], 0, 4, -1, -1);
    v2 = v_fmax_x86_32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1);
    this->f0x96_8 = (this->f0x96_8 & 0xbf) | ((as_f32((uint32_t)v2) > as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))) << 6);
    v3 = (struct s_1411b9d80_32 *)sub_145310cd0(this->f0x8_64);
    sub_1404c8ef0(&local_90, v3);
    this->sub_142075ee0();
    v4 = (struct s_1411b9d80_33 *)sub_14135ee10(local_90);
    v5 = (struct s_1411b9d80_34 *)sub_1454aa3e0(v4->f0x2c_32);
    this->f0x40_64 = (uint64_t)v4;
    if (v5 != NULL && (v5->f0xb0_8 & 1) != 0 && v5->f0xd4_32 != 0) {
        v6 = (struct s_1411b9d80_35 *)sub_144fbbe70(v5->f0x9c_32);
        if (v6 != NULL) {
            v6->f0x97_8 = v6->f0x97_8 & 0xf7;
        }
    }
    sub_140fe5c30(v4, ((struct s_1401906a0_34 *)(v3)));
    this->sub_142075f20();
    if ((this->f0x97_8 & 0x10) == 0) {
        if ((uint8_t)sub_143ae6070(*(uint8_t *)(this->f0x50_64 + 13)) != 0) {
            sub_141219a20(*(uint64_u *)(this->f0x40_64 + 16));
            this->f0x97_8 = this->f0x97_8 | 0x10;
        }
    }
    this->sub_142c162e0(1);
    v7 = (void *)sub_144e3bfa0(v3);
    v8 = (struct s_1411b9d80_37 *)sub_144e8f430(v7, *(uint32_u *)&g_14925497c);
    if (v8 != NULL) {
        if ((*(uint32_u *)(this->f0x40_64 + 52) & 0x280000) != 0x80000) {
            v9 = v8->f0xc_64;
            v10 = v8->f0x8_32;
            v11 = v8->f0x18_64;
            v12 = v8->f0x24_64;
            v13 = v8->f0x2c_64;
            v14 = v_shuffle32x4(insert128((uint128_t)v8->f0x14_32, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7);
            v15 = v_shuffle32x4(insert128((uint128_t)v8->f0x20_32, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7);
            v16 = v8->f0x34_32;
            v17 = v_shuffle32x4(v_shuffle32x4(v13, v16, 0, 1, 4, 3), v13, 0, 1, 2, 4);
            v18 = *(v256_u *)(((char *)((void *)v3)) + 64);
            *(v256_u *)&local_68[32] = *(v256_u *)(((char *)((void *)v3)) + 96);
            *(v256_u *)local_68 = v18;
            *(uint128_t *)local_68 = v_shuffle32x4(v_shuffle32x4(insert128(v10, v9, 64, 64), (uint128_t)v9, 0, 2, 5, 7), v10, 0, 1, 2, 4);
            v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v17));
            v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
            *(uint128_t *)&local_68[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v17), v16, 0, 1, 4, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
            *(uint128_t *)&local_68[16] = v_shuffle32x4(v14, *(uint128_u *)&local_68[16], 0, 1, 2, 7);
            *(uint128_t *)&local_68[32] = v_shuffle32x4(v15, *(uint128_u *)&local_68[32], 0, 1, 2, 7);
            VCALL(v3, 46)(v3, local_68, 1, 1, 0);
            v22 = (void *)sub_144e3bfa0(v3);
            v8 = (struct s_1411b9d80_37 *)sub_145248740(v22, *(uint32_u *)&g_14925497c);
        }
    }
    return (uint64_t)v8;
}
