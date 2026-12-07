#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412b6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_14123a980.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_1425ac4e0.h"
#include "americas/src/sub_story/game/scene/scene_14411f330.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"

uint64_t class_1465ab840__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14412b6f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d3d0)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fa498));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465a9960 *)((struct class_1465a9960 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d3d0)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d3d0)));
    return (uint64_t)v10;
}

uint64_t sub_14412b7b0(void)
{
    return 0x31ffe8bb;
}

void *class_1465ab840__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1499fa4a0)), a2);
    return a2;
}

uint64_t class_1465ab840__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa4d3d0)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_14aa4d3d0)))));
}

struct class_1465a9960 *class_1465a9960::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465a9960_vtbl *)((void *)&g_1465a9960));
    this->f0x68_64 = 0;
    this->f0x70_64 = 0xffffffff00000000;
    this->f0x78_32 = 0;
    this->f0xe4_32 = 0;
    this->f0xec_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    this->f0xd8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 313) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 332) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 340) = 0;
    this->f0x15c_16 = this->f0x15c_16 | 0x7ff;
    this->f0x15e_8 = (this->f0x15e_8 & 0xe0) | 0xf;
    v1 = (this->f0x166_8 & 0xe0) | 0xf;
    this->f0x160_32 = 0;
    this->f0x164_16 = this->f0x164_16 | 0x7ff;
    this->f0x166_8 = v1;
    this->f0x168_32 = 0;
    this->f0x16c_16 = this->f0x16c_16 | 0x7ff;
    this->f0x16e_8 = (this->f0x16e_8 & 0xe0) | 0xf;
    this->f0x170_32 = 0;
    this->f0x174_16 = this->f0x174_16 | 0x7ff;
    this->f0x176_8 = (this->f0x176_8 & 0xe0) | 0xf;
    this->f0x178_32 = 0;
    this->f0x17c_16 = this->f0x17c_16 | 0x7ff;
    this->f0x17e_8 = (this->f0x17e_8 & 0xe0) | 0xf;
    this->f0x180_32 = 0;
    this->f0x184_16 = this->f0x184_16 | 0x7ff;
    this->f0x186_8 = (this->f0x186_8 & 0xe0) | 0xf;
    this->f0x188_32 = 0;
    this->f0x18c_16 = this->f0x18c_16 | 0x7ff;
    this->f0x18e_8 = (this->f0x18e_8 & 0xe0) | 0xf;
    this->f0x190_32 = 0;
    this->f0x194_16 = this->f0x194_16 | 0x7ff;
    this->f0x196_8 = (this->f0x196_8 & 0xe0) | 0xf;
    this->f0x198_32 = 0;
    this->f0x19c_16 = this->f0x19c_16 | 0x7ff;
    this->f0x19e_8 = (this->f0x19e_8 & 0xe0) | 0xf;
    this->f0x1a0_32 = 0;
    this->f0x1a4_16 = this->f0x1a4_16 | 0x7ff;
    this->f0x1a6_8 = (this->f0x1a6_8 & 0xe0) | 0xf;
    this->f0x1a8_32 = 0;
    this->f0x1ac_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    return this;
}

struct class_1465a9960 *class_1465a9960::deleting_dtor(uint32_t a2)
{
    struct s_14412b9f0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fa498));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_1465a9960::vf1()
{
    sub_14412c070(this);
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0xbc_32 = 0;
    this->f0xe4_32 = 0;
    this->f0xf0_64 = 0;
    this->f0x134_32 = 0;
    this->f0x149_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 164) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    this->f0xd8_32 = 0;
    this->f0x13c_64 = 0;
    this->f0x144_16 = 0;
    return 0;
}

void class_1465a9960::vf2()
{
    uint32_t v1, v8;
    uint64_t v2;
    float v3, v4, v5, v6, v7, v9, v10, v11;

    if (this->f0x68_64 != 0) {
        v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v2 = sub_144da28f0(v1);
        if ((uint8_t)(this->f0x70_32 != 0xdef85eca) == (uint8_t)v2) {
            sub_14412c070(this);
            sub_14412bd80(this);
            sub_14412bee0(this);
        }
    }
    v3 = this->f0x90_f32;
    v4 = *(float_u *)(g_1499fa544 + ((uint64_t)*(uint8_t *)&g_1499fa550 << 2));
    this->f0x90_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4))), this->f0x94_f32 - v3, v3);
    v5 = this->f0xb4_f32;
    v6 = *(float_u *)(g_1499fa554 + ((uint64_t)*(uint8_t *)&g_1499fa560 << 2));
    this->f0xb4_f32 = f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32))), this->f0xe4_f32 - v5, v5);
    sub_14412c2f0(this);
    sub_14412c5c0(this);
    sub_14412c7a0(this);
    sub_14412c950(this);
    sub_14412cbc0(this);
    sub_14412cd60(this);
    sub_14412d190(this);
    v7 = this->f0xd8_f32;
    if (!(v7 > 0.0f)) {
        v8 = 0;
    } else {
        v9 = this->f0xd4_f32;
        v10 = v7 - v9;
        if (v10 != 0.0f) {
            v11 = (this->f0xd0_f32 - v9) / v10;
            v8 = (uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11));
        } else {
            v8 = 0;
        }
    }
    this->f0x9c_32 = v8;
    sub_14412d4a0(this);
    sub_14412d650(this);
    sub_14412db10(this);
    sub_14412dd70(this); return;
}

void *class_1465a9960__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x575f0c57;
    return a2;
}

uint64_t class_1465a9960__vf8(void)
{
    return 0x664fd573;
}

uint64_t class_1465a9960::vf31()
{
    if (this->f0x14c_32 == -1) {
        sub_14412bdd0(this);
    }
    this->f0x138_32 = *(uint32_u *)&g_14abbef40;
    return sub_14412bee0(this);
}

uint64_t class_1465a9960::vf33()
{
    if (this->f0x1ac_8 == 1) {
        sub_145213d30(0x3535c0a0, 0.0, 0);
    }
    sub_14412bd80(this);
    this->f0x68_64 = 0;
    this->f0x70_64 = 0xffffffff00000000;
    this->f0x78_32 = 0;
    return 0xffffffff00000000;
}

void sub_14412bd80(struct class_1465a9960 *a1)
{
    if (a1->f0x1b0_64 != 0) {
        sub_1408925f0(((char *)((void *)a1)) + 432);
    }
    if (a1->f0x1b8_64 == 0) {
        return;
    }
    sub_1408925f0(((char *)((void *)a1)) + 440); return;
}

void sub_14412bdd0(struct class_1465a9960 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    uint128_t v4, v6;

    if (sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) != 0) {
        v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        if ((uint8_t)sub_144da28f0(v1) != 0) {
            a1->f0x14c_64 = 0;
            return;
        }
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = v_shuffle32x4((uint128_t)*(uint32_u *)(g_1499fa5b4 + ((uint64_t)*(uint8_t *)&g_1499fa5c0 << 2)), (uint128_t)*(uint32_u *)(g_1499fa5a4 + ((uint64_t)*(uint8_t *)&g_1499fa5b0 << 2)), 0, 4, 2, 3);
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = v_ftosi_rtz32x4(v4);
    a1->f0x14c_64 = v_sub32x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmul32x4(v_sitof32x4(v_add32x4(v6 | (v_ftosi_rtz32x4(v_fsub32x4(v4, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v6, 31)), u128(0xffffffffffffffff, 0xffffffffffffffff))), u128(0x3800000038000000, 0x3800000038000000)), v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v5, (uint16_t)v3, 16, 16) & 0x7fff7fff7fff7fff)))), u128(0xffffffffffffffff, 0xffffffffffffffff));
    return;
}

uint64_t sub_14412bee0(struct class_1465a9960 *a1)
{
    int32_t v1, v4, v5, v6;
    void *v2;
    uint64_t v3;
    uint8_t local_30[8];
    uint32_t local_24;
    uint32_t local_1c;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        v2 = (void *)&g_1465a9954;
    } else {
        sub_145213d30(0x3535c0a0, 1.0f, 0);
        a1->f0x1ac_8 = 1;
        v2 = (void *)&g_1465a9950;
    }
    v3 = sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 104)), *(uint32_u *)v2);
    if (a1->f0x68_64 != 0) {
        if (a1->f0x1b0_64 == 0) {
            local_24 = 0;
            v3 = sub_1425ac5d0(local_30, a1->f0x70_32, &local_24);
            v4 = *(uint32_u *)local_30;
            if (__builtin_expect(!!(v4 <= 0xfffffffd), 1)) {
                v3 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e581c0)), v4, 0xffffffff, 0, 0)));
                a1->f0x1b0_64 = v3;
            }
        }
    }
    if (a1->f0x1b8_64 != 0) {
        return v3;
    }
    if ((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x14c_64 & u128(0xfffffffefffffffe, 0xfffffffefffffffe), u128(0x200000002, 0x200000002))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(1))), local_30, 0x2221743e);
        *(uint32_u *)&local_30[4] = 0xffffffff;
        sub_145213ee0(((struct s_140196350_32 *)(local_30)), ((struct s_140196350_32 *)(&local_24)));
        v5 = local_24 - 1;
        if (!(v5 > 0xfffffffc)) {
            v3 = sub_14068bfd0(&local_1c, *(uint64_u *)local_30, &local_24, 0, 0, 1);
            v6 = local_1c;
            if (v6 <= 0xfffffffd) {
                v3 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e581c0)), v6, 0xffffffff, 0, 0)));
                a1->f0x1b8_64 = v3;
            }
        } else {
            v3 = v5;
        }
    }
    return v3;
}

void sub_14412c070(struct class_1465a9960 *a1)
{
    struct s_14412c070_33 *v1;
    uint8_t v2;
    struct s_1409519a0_0 *v3;
    struct s_14412c070_32 *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22;
    struct s_1409519a0_0 *v5;
    struct s_1409519a0_0 *v7;
    struct s_1409519a0_0 *v9;
    struct s_1409519a0_0 *v11;
    struct s_1409519a0_0 *v13;
    struct s_1409519a0_0 *v15;
    struct s_1409519a0_0 *v17;
    struct s_1409519a0_0 *v19;
    struct s_1409519a0_0 *v21;

    v1 = ((struct s_140194750_34 *)(*(ptr_u *)(a1->f0x48_64 + 8)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x4_8 & 1) == 0;
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 344)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
        if (v2 != 0) {
            v4 = (struct s_14412c070_32 *)a1->f0x48_64;
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v4);
        }
    }
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 352)));
    if (v5 != NULL) {
        sub_1409519a0(v5, 1, 0x7585d45d);
        if (v2 != 0) {
            v6 = (struct s_14412c070_32 *)a1->f0x48_64;
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v6);
        }
    }
    v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 360)));
    if (v7 != NULL) {
        sub_1409519a0(v7, 1, 0x7585d45d);
        if (v2 != 0) {
            v8 = (struct s_14412c070_32 *)a1->f0x48_64;
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v8);
        }
    }
    v9 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 368)));
    if (v9 != NULL) {
        sub_1409519a0(v9, 1, 0x7585d45d);
        if (v2 != 0) {
            v10 = (struct s_14412c070_32 *)a1->f0x48_64;
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v10);
        }
    }
    v11 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 384)));
    if (v11 != NULL) {
        sub_1409519a0(v11, 1, 0x7585d45d);
        if (v2 != 0) {
            v12 = (struct s_14412c070_32 *)a1->f0x48_64;
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v12);
        }
    }
    v13 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 392)));
    if (v13 != NULL) {
        sub_1409519a0(v13, 1, 0x7585d45d);
        if (v2 != 0) {
            v14 = (struct s_14412c070_32 *)a1->f0x48_64;
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v14);
        }
    }
    v15 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 416)));
    if (v15 != NULL) {
        sub_1409519a0(v15, 1, 0x7585d45d);
        if (v2 != 0) {
            v16 = (struct s_14412c070_32 *)a1->f0x48_64;
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v16);
        }
    }
    v17 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 400)));
    if (v17 != NULL) {
        sub_1409519a0(v17, 1, 0x7585d45d);
        if (v2 != 0) {
            v18 = (struct s_14412c070_32 *)a1->f0x48_64;
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v18);
        }
    }
    v19 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 408)));
    if (v19 != NULL) {
        sub_1409519a0(v19, 1, 0x7585d45d);
        if (v2 != 0) {
            v20 = (struct s_14412c070_32 *)a1->f0x48_64;
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v20);
        }
    }
    v21 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 376)));
    if (v21 != NULL) {
        sub_1409519a0(v21, 1, 0x7585d45d);
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v22 = (struct s_14412c070_32 *)a1->f0x48_64;
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v22); return;
        }
    }
    return;
}

void sub_14412c2f0(struct class_1465a9960 *a1)
{
    float v1;
    void *v2, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29;
    struct s_1409519a0_0 *v3;
    struct s_14412c2f0_32 *v4, *v13;
    struct s_14412c2f0_33 *v5, *v14;
    struct s_1451fcd90_0 *v6;
    uint32_t v7, v8, v11, v12;
    uint64_t v9, v10;
    struct s_1452cda60_1 *v15;
    struct s_14412c2f0_34 *v16;
    uint64_t local_400;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint8_t local_6e[38];

    v1 = a1->f0x84_f32;
    v2 = ((char *)((void *)a1)) + 352;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (!(v1 > 0.01f)) {
        if (v3 != NULL) {
            sub_1409519a0(v3, 1, 0x7585d45d);
            v4 = (struct s_14412c2f0_32 *)a1->f0x48_64;
            v5 = (struct s_14412c2f0_33 *)v4->f0x8_64;
            if (v5 != NULL && (v5->f0x4_8 & 1) == 0) {
                sub_1452cda10(((void *)(a1->f0x40_64)));
                sub_140835bc0(v4); return;
            }
        }
    } else {
        if (v3 == NULL) {
            sub_1452b3070(((struct s_1402232b0_2 *)(&local_3e8)));
            local_3e8 = *(uint128_t *)(((char *)((void *)a1)) + 288);
            sub_144123d70(a1, ((struct s_1402232b0_2 *)(&local_3e8)));
            v6 = (struct s_1451fcd90_0 *)a1->f0x68_64;
            v7 = *(uint32_u *)&g_1499fa528;
            v8 = (uint32_t)sub_1451fcdb0(v6);
            if (__builtin_expect(!!(v8 != 0 && v6 != NULL), 1)) {
                v9 = 0;
                v10 = v8 - 1;
                do {
                    v11 = (uint32_t)(v9 + v10) >> 1;
                    v12 = (uint32_t)sub_1451fcd90(v6, v11);
                    if (__builtin_expect(!!(v12 < v7), 0)) {
                        v9 = v11 + 1;
                    } else {
                        if (__builtin_expect(!!(v12 <= v7), 1)) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_400)), v6, a1->f0x74_32, v11);
                            goto L_14412c42a;
                        }
                        v10 = v11 - 1;
                    }
                } while ((int32_t)v9 <= (int32_t)v10);
            }
            local_400 = 0xffffffffffffffff;
        L_14412c42a:
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_400, ((struct s_140094bc0_1 *)(v2)), ((uint64_t)(&local_3e8)), 1);
            if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0) {
                v13 = (struct s_14412c2f0_32 *)a1->f0x48_64;
                v14 = (struct s_14412c2f0_33 *)v13->f0x8_64;
                if (v14 != NULL && (v14->f0x4_8 & 1) == 0) {
                    v15 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
                    sub_1452cda60(v13, v15, 0, 1);
                }
            }
            sub_144de1380(local_6e);
        }
        v16 = (struct s_14412c2f0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        if (v16 != NULL) {
            v17 = (void *)(v16->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_3f8 = *(uint128_t *)(((char *)((void *)a1)) + 288);
            sub_145020110(((struct s_14501fd90_1 *)(v17)), &local_3f8, 1);
            v18 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            v19 = *(ptr_u *)v18;
            VTCALL(v19, 3)(v18, 0xb85909de, v19);
            v20 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            v21 = *(ptr_u *)v20;
            VTCALL(v21, 3)(v20, 0xc7c3aeb, v21);
            v22 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            v23 = *(ptr_u *)v22;
            VTCALL(v23, 3)(v22, 0xa2249e64, v23);
            v24 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            v25 = *(ptr_u *)v24;
            VTCALL(v25, 3)(v24, 0x3a655cb7, v25);
            v26 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            v27 = *(ptr_u *)v26;
            VTCALL(v27, 3)(v26, 0xffe527d0, v27);
            v28 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            v29 = *(ptr_u *)v28;
            VTCALL(v29, 3)(v28, 0xfacc5370, v29);
        }
    }
    return;
}

void sub_14412c5c0(struct class_1465a9960 *a1)
{
    void *v1, *v12, *v13;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5, v6;
    struct s_14412c5c0_32 *v9, *v17;
    struct s_14412c5c0_33 *v10, *v18;
    struct s_1452cda60_1 *v11;
    float v14;
    bool v15;
    struct s_1409519a0_0 *v16;
    uint64_t local_3e0;
    uint128_t local_3d8;
    uint8_t local_5e[38];

    if (a1->f0x84_f32 > 0.01f) {
        if (a1->f0x88_f32 > 0.0f) {
            v1 = ((char *)((void *)a1)) + 360;
            if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
                local_3d8 = *(uint128_t *)(((char *)((void *)a1)) + 288);
                sub_144123d70(a1, ((struct s_1402232b0_2 *)(&local_3d8)));
                v2 = (struct s_1451fcd90_0 *)a1->f0x68_64;
                v3 = *(uint32_u *)&g_1499fa4ec;
                v4 = (uint32_t)sub_1451fcdb0(v2);
                if (__builtin_expect(!!(v4 != 0 && v2 != NULL), 1)) {
                    v5 = 0;
                    v6 = v4 - 1;
                    do {
                        v7 = (uint32_t)(v5 + v6) >> 1;
                        v8 = (uint32_t)sub_1451fcd90(v2, v7);
                        if (v8 < v3) {
                            v5 = v7 + 1;
                        } else {
                            if (v8 <= v3) {
                                sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v2, a1->f0x74_32, v7);
                                goto L_14412c6a8;
                            }
                            v6 = v7 - 1;
                        }
                    } while ((int32_t)v5 <= (int32_t)v6);
                }
                local_3e0 = 0xffffffffffffffff;
            L_14412c6a8:
                sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3e0, ((struct s_140094bc0_1 *)(v1)), ((uint64_t)(&local_3d8)), 1);
                if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
                    v9 = (struct s_14412c5c0_32 *)a1->f0x48_64;
                    v10 = (struct s_14412c5c0_33 *)v9->f0x8_64;
                    if (v10 != NULL && (v10->f0x4_8 & 1) == 0) {
                        v11 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
                        sub_1452cda60(v9, v11, 0, 1);
                    }
                }
                sub_144de1380(local_5e);
            }
        }
        v12 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 360)));
        if (v12 != NULL) {
            v13 = *(ptr_u *)v12;
            VTCALL(v13, 3)(v12, 0xe779ecd3, v13);
        }
    }
    v14 = a1->f0x88_f32;
    v15 = f32_unordered(v14, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v14, 0.0f) || v15), 0)) {
        return;
    }
    v16 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 360)));
    if (v16 != NULL) {
        sub_1409519a0(v16, 1, 0x7585d45d);
        v17 = (struct s_14412c5c0_32 *)a1->f0x48_64;
        v18 = (struct s_14412c5c0_33 *)v17->f0x8_64;
        if (v18 != NULL && (v18->f0x4_8 & 1) == 0) {
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v17);
        }
    }
    return;
}

void sub_14412c7a0(struct class_1465a9960 *a1)
{
    void *v1, *v12, *v13, *v14, *v15, *v16;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5, v6;
    struct s_14412c7a0_32 *v9;
    struct s_14412c7a0_33 *v10;
    struct s_1452cda60_1 *v11;
    uint64_t local_3e0;
    uint8_t local_3d8[890];
    uint8_t local_5e[29];

    if (a1->f0x1a8_8 == 1) {
        v1 = ((char *)((void *)a1)) + 384;
        if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
            sub_144123d70(a1, ((struct s_1402232b0_2 *)(local_3d8)));
            v2 = (struct s_1451fcd90_0 *)a1->f0x68_64;
            v3 = *(uint32_u *)(a1->f0x147_8 != 0 ? (uint64_t)&g_1499fa538 : (uint64_t)&g_1499fa4e4);
            v4 = (uint32_t)sub_1451fcdb0(v2);
            if (__builtin_expect(!!(v4 != 0 && v2 != NULL), 1)) {
                v5 = 0;
                v6 = v4 - 1;
                do {
                    v7 = (uint32_t)(v5 + v6) >> 1;
                    v8 = (uint32_t)sub_1451fcd90(v2, v7);
                    if (v8 < v3) {
                        v5 = v7 + 1;
                    } else {
                        if (v8 <= v3) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v2, a1->f0x74_32, v7);
                            goto L_14412c879;
                        }
                        v6 = v7 - 1;
                    }
                } while ((int32_t)v5 <= (int32_t)v6);
            }
            local_3e0 = 0xffffffffffffffff;
        L_14412c879:
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3e0, ((struct s_140094bc0_1 *)(v1)), ((uint64_t)(local_3d8)), 1);
            a1->f0x1a8_8 = 0;
            if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
                v9 = (struct s_14412c7a0_32 *)a1->f0x48_64;
                v10 = (struct s_14412c7a0_33 *)v9->f0x8_64;
                if (v10 != NULL && (v10->f0x4_8 & 1) == 0) {
                    v11 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
                    sub_1452cda60(v9, v11, 0, 1);
                }
            }
            sub_144de1380(local_5e);
        }
    }
    v12 = ((char *)((void *)a1)) + 384;
    v13 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
    if (v13 != NULL) {
        v14 = *(ptr_u *)v13;
        VTCALL(v14, 3)(v13, 0x3a655cb7, v14);
        v15 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
        v16 = *(ptr_u *)v15;
        VTCALL(v16, 3)(v15, 0x6e86aef3, v16);
    }
    return;
}

void sub_14412c950(struct class_1465a9960 *a1)
{
    void *v1;
    struct s_14412c950_33 *v2;
    uint8_t v3;
    uint32_t v4, v5, v9, v10, v13, v14, v17, v19, v22, v23;
    uint64_t v6, v7, v11, v12, v20, v21;
    struct s_1451fcd90_0 *v8, *v18;
    struct s_14412c950_32 *v15, *v24;
    struct s_1452cda60_1 *v16;
    struct s_1452cda60_1 *v25;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint8_t local_3e8[72];
    uint8_t local_3a0[818];
    uint8_t local_6e[29];

    if (a1->f0x1a9_8 != 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 392;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
        return;
    }
    v2 = ((struct s_140194750_34 *)(*(ptr_u *)(a1->f0x48_64 + 8)));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x4_8 & 1) == 0;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    *(uint128_t *)local_3e8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    v4 = a1->f0x88_32;
    v5 = *(uint32_u *)&local_3e8[68];
    if (v5 != 0) {
        v6 = (uint64_t)local_3a0;
        v7 = (uint64_t)v5 << 3;
        do {
            if (*(uint32_u *)v6 == 0xb85909de) {
                *(uint32_u *)(v6 + 4) = v4;
                goto L_b11;
            }
            v6 = v6 + 8;
            v7 = v7 - 8;
        } while (v7 != 0);
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0xb85909de, v4, 1);
L_b11:
    sub_144123d70(a1, ((struct s_1402232b0_2 *)(local_3e8)));
    v8 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v9 = *(uint32_u *)&g_1499fa540;
    v10 = (uint32_t)sub_1451fcdb0(v8);
    if (__builtin_expect(!!(v10 != 0 && v8 != NULL), 1)) {
        v11 = 0;
        v12 = v10 - 1;
        do {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = (uint32_t)sub_1451fcd90(v8, v13);
            if (v14 < v9) {
                v11 = v13 + 1;
            } else {
                if (v14 <= v9) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3f0)), v8, a1->f0x74_32, v13);
                    goto L_14412ca7f;
                }
                v12 = v13 - 1;
            }
        } while ((int32_t)v11 <= (int32_t)v12);
    }
    local_3f0 = 0xffffffffffffffff;
L_14412ca7f:
    if (((uint8_t)sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f0, 0, ((uint64_t)(local_3e8)), 1) & v3) == 1) {
        v15 = (struct s_14412c950_32 *)a1->f0x48_64;
        v16 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
        sub_1452cda60(v15, v16, 1, 1);
    }
    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x80;
    v17 = *(uint32_u *)&g_1499fa53c;
    v18 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v19 = (uint32_t)sub_1451fcdb0(v18);
    if (__builtin_expect(!!(v19 != 0 && v18 != NULL), 1)) {
        v20 = 0;
        v21 = v19 - 1;
        do {
            v22 = (uint32_t)(v20 + v21) >> 1;
            v23 = (uint32_t)sub_1451fcd90(v18, v22);
            if (v23 < v17) {
                v20 = v22 + 1;
            } else {
                if (v23 <= v17) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), v18, a1->f0x74_32, v22);
                    goto L_14412cb39;
                }
                v21 = v22 - 1;
            }
        } while ((int32_t)v20 <= (int32_t)v21);
    }
    local_3f8 = 0xffffffffffffffff;
L_14412cb39:
    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f8, ((struct s_140094bc0_1 *)(v1)), ((uint64_t)(local_3e8)), 1);
    a1->f0x1a9_8 = 0;
    if (((v3 ^ 1) | (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0)) == 0) {
        v24 = (struct s_14412c950_32 *)a1->f0x48_64;
        v25 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
        sub_1452cda60(v24, v25, 0, 1);
    }
    sub_144de1380(local_6e);
    return;
}

void sub_14412cbc0(struct class_1465a9960 *a1)
{
    void *v1, *v13;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5, v6;
    struct s_14412cbc0_32 *v9;
    struct s_14412cbc0_33 *v10;
    struct s_1452cda60_1 *v11;
    struct s_14412cbc0_34 *v12;
    uint64_t local_3f0;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_5e[29];

    if (a1->f0x1ab_8 == 1) {
        v1 = ((char *)((void *)a1)) + 400;
        if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] & 0x7f;
            local_3d8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
            sub_144123d70(a1, ((struct s_1402232b0_2 *)(&local_3d8)));
            v2 = (struct s_1451fcd90_0 *)a1->f0x68_64;
            v3 = *(uint32_u *)&g_1499fa4c8;
            v4 = (uint32_t)sub_1451fcdb0(v2);
            if (__builtin_expect(!!(v4 != 0 && v2 != NULL), 1)) {
                v5 = 0;
                v6 = v4 - 1;
                do {
                    v7 = (uint32_t)(v5 + v6) >> 1;
                    v8 = (uint32_t)sub_1451fcd90(v2, v7);
                    if (v8 < v3) {
                        v5 = v7 + 1;
                    } else {
                        if (v8 <= v3) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_3f0)), v2, a1->f0x74_32, v7);
                            goto L_14412cc90;
                        }
                        v6 = v7 - 1;
                    }
                } while ((int32_t)v5 <= (int32_t)v6);
            }
            local_3f0 = 0xffffffffffffffff;
        L_14412cc90:
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f0, ((struct s_140094bc0_1 *)(v1)), ((uint64_t)(&local_3d8)), 1);
            a1->f0x1ab_8 = 0;
            if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
                v9 = (struct s_14412cbc0_32 *)a1->f0x48_64;
                v10 = (struct s_14412cbc0_33 *)v9->f0x8_64;
                if (v10 != NULL && (v10->f0x4_8 & 1) == 0) {
                    v11 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
                    sub_1452cda60(v9, v11, 0, 1);
                }
            }
            sub_144de1380(local_5e);
        }
    }
    v12 = (struct s_14412cbc0_34 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 400)));
    if (v12 != NULL) {
        v13 = (void *)(v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_3e8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
        sub_145020110(((struct s_14501fd90_1 *)(v13)), &local_3e8, 1);
    }
    return;
}

void sub_14412cd60(struct class_1465a9960 *a1)
{
    struct s_14412cd60_33 *v1;
    uint8_t v2;
    void *v3, *v19, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40;
    uint32_t v4, v9, v11, v12, v15, v16, v24, v27, v28, v29;
    struct s_1409519a0_0 *v5;
    struct s_14412cd60_32 *v6, *v8, *v17, *v30, *v32;
    struct s_1409519a0_0 *v7;
    struct s_1451fcd90_0 *v10, *v23;
    uint64_t v13, v14, v25, v26;
    struct s_1452cda60_1 *v18;
    struct s_1409519a0_0 *v20;
    float v21;
    bool v22;
    struct s_1452cda60_1 *v31;
    uint32_t local_3fc;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint128_t local_3e8;
    uint8_t local_6e[29];

    v1 = ((struct s_140194750_34 *)(*(ptr_u *)(a1->f0x48_64 + 8)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x4_8 & 1) == 0;
    }
    sub_14412deb0(a1, a1->f0xa8_32);
    v3 = ((char *)((void *)a1)) + 344;
    a1->f0xec_f32 = f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50, 0.001f, a1->f0xec_f32);
    v4 = a1->f0x80_32;
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (v4 == 0) {
        if (v5 != NULL) {
            sub_1409519a0(v5, 1, 0x7585d45d);
            if (v2 != 0) {
                v6 = (struct s_14412cd60_32 *)a1->f0x48_64;
                sub_1452cda10(((void *)(a1->f0x40_64)));
                sub_140835bc0(v6);
            }
        }
        v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 416)));
        if (v7 != NULL) {
            sub_1409519a0(v7, 1, 0x7585d45d);
            if (v2 != 0) {
                v8 = (struct s_14412cd60_32 *)a1->f0x48_64;
                sub_1452cda10(((void *)(a1->f0x40_64)));
                sub_140835bc0(v8); return;
            }
        }
    } else {
        if (v5 != NULL) {
            v9 = v4;
        } else {
            sub_1452b3070(((struct s_1402232b0_2 *)(&local_3e8)));
            *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x80;
            sub_144123d70(a1, ((struct s_1402232b0_2 *)(&local_3e8)));
            v10 = (struct s_1451fcd90_0 *)a1->f0x68_64;
            v11 = *(uint32_u *)&g_1499fa514;
            v12 = (uint32_t)sub_1451fcdb0(v10);
            if (__builtin_expect(!!(v12 != 0 && v10 != NULL), 1)) {
                v13 = 0;
                v14 = v12 - 1;
                do {
                    v15 = (uint32_t)(v13 + v14) >> 1;
                    v16 = (uint32_t)sub_1451fcd90(v10, v15);
                    if (__builtin_expect(!!(v16 < v11), 0)) {
                        v13 = v15 + 1;
                    } else {
                        if (__builtin_expect(!!(v16 <= v11), 1)) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_3f0)), v10, a1->f0x74_32, v15);
                            goto L_14412cf02;
                        }
                        v14 = v15 - 1;
                    }
                } while ((int32_t)v13 <= (int32_t)v14);
            }
            local_3f0 = 0xffffffffffffffff;
        L_14412cf02:
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f0, ((struct s_140094bc0_1 *)(v3)), ((uint64_t)(&local_3e8)), 1);
            if (((v2 ^ 1) | (sub_144da31b0(((struct s_140837590_37 *)(v3))) == 0)) == 0) {
                v17 = (struct s_14412cd60_32 *)a1->f0x48_64;
                v18 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
                sub_1452cda60(v17, v18, 0, 1);
            }
            sub_144de1380(local_6e);
            v9 = a1->f0x80_32;
        }
        v19 = ((char *)((void *)a1)) + 416;
        v20 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v19)));
        if (v9 != 4) {
            if (v20 == NULL) {
                if (a1->f0x148_8 == 1) {
                    v21 = a1->f0x88_f32;
                    v22 = f32_unordered(v21, 0.0f);
                    if (!f32_lessgreater(v21, 0.0f) && !v22) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(&local_3e8)));
                        local_3e8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
                        sub_144123d70(a1, ((struct s_1402232b0_2 *)(&local_3e8)));
                        v23 = (struct s_1451fcd90_0 *)a1->f0x68_64;
                        local_3fc = *(uint32_u *)&g_1499fa4d4;
                        v24 = (uint32_t)sub_1451fcdb0(v23);
                        if (__builtin_expect(!!(v24 != 0 && v23 != NULL), 1)) {
                            v25 = 0;
                            v26 = v24 - 1;
                            do {
                                v27 = (uint32_t)(v25 + v26) >> 1;
                                v28 = (uint32_t)sub_1451fcd90(v23, v27);
                                v29 = local_3fc;
                                if (v28 < v29) {
                                    v25 = v27 + 1;
                                } else {
                                    if (__builtin_expect(!!(v28 <= v29), 1)) {
                                        sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), v23, a1->f0x74_32, v27);
                                        goto L_14412d080;
                                    }
                                    v26 = v27 - 1;
                                }
                            } while ((int32_t)v25 <= (int32_t)v26);
                        }
                        local_3f8 = 0xffffffffffffffff;
                    L_14412d080:
                        sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f8, ((struct s_140094bc0_1 *)(v19)), ((uint64_t)(&local_3e8)), 1);
                        if (((v2 ^ 1) | (sub_144da31b0(((struct s_140837590_37 *)(v19))) == 0)) == 0) {
                            v30 = (struct s_14412cd60_32 *)a1->f0x48_64;
                            v31 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
                            sub_1452cda60(v30, v31, 0, 1);
                        }
                        sub_144de1380(local_6e);
                    }
                }
            }
        } else if (v20 != NULL) {
            sub_1409519a0(v20, 1, 0x7585d45d);
            if (v2 != 0) {
                v32 = (struct s_14412cd60_32 *)a1->f0x48_64;
                sub_1452cda10(((void *)(a1->f0x40_64)));
                sub_140835bc0(v32);
            }
        }
        v33 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
        if (v33 != NULL) {
            v34 = *(ptr_u *)v33;
            VTCALL(v34, 3)(v33, 0x6e86aef3, v34);
            v35 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
            v36 = *(ptr_u *)v35;
            VTCALL(v36, 3)(v35, 0x3a655cb7, v36);
            v37 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
            v38 = *(ptr_u *)v37;
            VTCALL(v38, 3)(v37, 0x9bb42dff, v38);
        }
        v39 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v19)));
        if (v39 != NULL) {
            v40 = *(ptr_u *)v39;
            VTCALL(v40, 3)(v39, 0x6e86aef3, v40);
        }
        if (a1->f0x80_32 == 3) {
            a1->f0xec_32 = 0;
        }
    }
    return;
}

void sub_14412d190(struct class_1465a9960 *a1)
{
    float v1;
    struct s_1409519a0_0 *v2;
    bool v3;
    void *v4, *v6, *v7, *v15;
    struct s_14412d190_32 *v5;
    uint64_t v8, v11, v12, v17, v18, v21, v25, v26;
    uint32_t v9, v10, v14, v16, v19, v20, v22, v24, v27, v28;
    struct s_1451fcd90_0 *v13, *v23;
    struct s_14412d190_33 *v29;
    struct s_14412d190_34 *v30;
    struct s_1452cda60_1 *v31;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint128_t local_3e8;
    uint8_t local_3d8[72];
    uint8_t local_390[818];
    uint8_t local_5e[29];

    v1 = a1->f0xf4_f32;
    if (__builtin_expect(!!(!(a1->f0xf0_f32 > 0.0f)), 1)) {
        if (v1 != 0.0f) {
            v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 376)));
            if (v2 != NULL) {
                sub_1409519a0(v2, 1, 0x7585d45d); return;
            }
        }
    } else {
        v3 = f32_unordered(v1, 0.0f);
        if (f32_lessgreater(v1, 0.0f) || v3) {
            v4 = ((char *)((void *)a1)) + 376;
            v5 = (struct s_14412d190_32 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
            if (v5 != NULL) {
                v6 = (void *)(v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_3e8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
                sub_145020110(((struct s_14501fd90_1 *)(v6)), &local_3e8, 1);
                v7 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
                v8 = *(uint64_u *)(*(uint64_u *)v7 + 24);
                ((fn_t)v8)(v7, 0xcb087005, v8); return;
            }
        } else {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
            v9 = a1->f0xf0_32;
            v10 = *(uint32_u *)&local_3d8[68];
            if (v10 != 0) {
                v11 = (uint64_t)local_390;
                v12 = (uint64_t)v10 << 3;
                do {
                    if (*(uint32_u *)v11 == 0xcb087005) {
                        *(uint32_u *)(v11 + 4) = v9;
                        goto L_b15;
                    }
                    v11 = v11 + 8;
                    v12 = v12 - 8;
                } while (v12 != 0);
            }
            sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xcb087005, v9, 1);
        L_b15:
            sub_144123d70(a1, ((struct s_1402232b0_2 *)(local_3d8)));
            v13 = (struct s_1451fcd90_0 *)a1->f0x68_64;
            v14 = *(uint32_u *)&g_1499fa504;
            v15 = ((char *)((void *)a1)) + 376;
            v16 = (uint32_t)sub_1451fcdb0(v13);
            if (v16 != 0) {
                if (v13 != NULL) {
                    v17 = 0;
                    v18 = v16 - 1;
                    do {
                        v19 = (uint32_t)(v17 + v18) >> 1;
                        v20 = (uint32_t)sub_1451fcd90(v13, v19);
                        if (__builtin_expect(!!(v20 < v14), 0)) {
                            v17 = v19 + 1;
                        } else {
                            if (__builtin_expect(!!(v20 <= v14), 1)) {
                                sub_145213f90(((struct s_140196350_32 *)(&local_3f0)), v13, a1->f0x74_32, v19);
                                goto L_14412d386;
                            }
                            v18 = v19 - 1;
                        }
                    } while ((int32_t)v17 <= (int32_t)v18);
                }
            }
            local_3f0 = 0xffffffffffffffff;
        L_14412d386:
            v21 = sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f0, ((struct s_140094bc0_1 *)(v15)), ((uint64_t)(local_3d8)), 1);
            v22 = *(uint32_u *)&g_1499fa508;
            *(uint128_t *)local_3d8 = 0;
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
            v23 = (struct s_1451fcd90_0 *)a1->f0x68_64;
            v24 = (uint32_t)sub_1451fcdb0(v23);
            if (v24 != 0) {
                if (v23 != NULL) {
                    v25 = 0;
                    v26 = v24 - 1;
                    do {
                        v27 = (uint32_t)(v25 + v26) >> 1;
                        v28 = (uint32_t)sub_1451fcd90(v23, v27);
                        if (__builtin_expect(!!(v28 < v22), 0)) {
                            v25 = v27 + 1;
                        } else {
                            if (__builtin_expect(!!(v28 <= v22), 1)) {
                                sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), v23, a1->f0x74_32, v27);
                                goto L_14412d422;
                            }
                            v26 = v27 - 1;
                        }
                    } while ((int32_t)v25 <= (int32_t)v26);
                }
            }
            local_3f8 = 0xffffffffffffffff;
        L_14412d422:
            if (((uint8_t)v21 | (uint8_t)sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f8, 0, ((uint64_t)(local_3d8)), 1)) == 1) {
                v29 = (struct s_14412d190_33 *)a1->f0x48_64;
                v30 = (struct s_14412d190_34 *)v29->f0x8_64;
                if (v30 != NULL && (v30->f0x4_8 & 1) == 0) {
                    v31 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
                    sub_1452cda60(v29, v31, 1, 1);
                }
            }
            sub_144de1380(local_5e);
        }
    }
    return;
}

void sub_14412d4a0(struct class_1465a9960 *a1)
{
    uint32_t v1, v6, v7, v10, v11;
    float v2;
    uint64_t v3, v4, v8, v9;
    struct s_1451fcd90_0 *v5;
    struct s_14412d4a0_32 *v12;
    struct s_14412d4a0_33 *v13;
    struct s_1452cda60_1 *v14;
    uint64_t local_3e0;
    uint8_t local_3d8[72];
    uint8_t local_390[818];
    uint8_t local_5e[29];

    if (!(0.0001f > as_f32((uint32_t)((uint128_t)a1->f0xdc_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return;
    }
    if (!(a1->f0xe0_f32 > 0.0f) || a1->f0x80_32 == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
    v1 = *(uint32_u *)&local_3d8[68];
    v2 = (a1->f0xe0_f32 - a1->f0xdc_f32) * 18.0f;
    if (v1 != 0) {
        v3 = (uint64_t)local_390;
        v4 = (uint64_t)v1 << 3;
        do {
            if (*(uint32_u *)v3 == 0xefcd993d) {
                *(float_u *)(v3 + 4) = v2;
                goto L_b9;
            }
            v3 = v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xefcd993d, v2, 1);
L_b9:
    sub_144123d70(a1, ((struct s_1402232b0_2 *)(local_3d8)));
    v5 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v6 = *(uint32_u *)&g_1499fa510;
    v7 = (uint32_t)sub_1451fcdb0(v5);
    if (v7 != 0) {
        if (v5 != NULL) {
            v8 = 0;
            v9 = v7 - 1;
            do {
                v10 = (uint32_t)(v8 + v9) >> 1;
                v11 = (uint32_t)sub_1451fcd90(v5, v10);
                if (__builtin_expect(!!(v11 < v6), 0)) {
                    v8 = v10 + 1;
                } else {
                    if (__builtin_expect(!!(v11 <= v6), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v5, a1->f0x74_32, v10);
                        goto L_14412d5da;
                    }
                    v9 = v10 - 1;
                }
            } while ((int32_t)v8 <= (int32_t)v9);
        }
    }
    local_3e0 = 0xffffffffffffffff;
L_14412d5da:
    if ((uint8_t)sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3e0, 0, ((uint64_t)(local_3d8)), 1) != 0) {
        v12 = (struct s_14412d4a0_32 *)a1->f0x48_64;
        v13 = (struct s_14412d4a0_33 *)v12->f0x8_64;
        if (v13 != NULL && (v13->f0x4_8 & 1) == 0) {
            v14 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_1452cda60(v12, v14, 1, 1);
        }
    }
    sub_144de1380(local_5e);
    return;
}

void sub_14412d650(struct class_1465a9960 *a1)
{
    void *v1, *v12, *v15, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v44;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5, v6;
    struct s_14412d650_32 *v9, *v13;
    struct s_14412d650_33 *v10, *v14;
    struct s_1452cda60_1 *v11;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v29;
    float v24, v25, v26, v27, v28, v30, v31;
    struct s_14412d650_34 *v43;
    uint64_t local_430;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_7e[38];

    if (a1->f0x88_f32 > 0.0f) {
        v1 = ((char *)((void *)a1)) + 368;
        if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
            if (a1->f0x148_8 == 1) {
                sub_1452b3070(((struct s_1402232b0_2 *)(&local_3f8)));
                local_3f8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
                sub_144123d70(a1, ((struct s_1402232b0_2 *)(&local_3f8)));
                v2 = (struct s_1451fcd90_0 *)a1->f0x68_64;
                v3 = *(uint32_u *)&g_1499fa4f4;
                v4 = (uint32_t)sub_1451fcdb0(v2);
                if (__builtin_expect(!!(v4 == 0), 0)) {
                    local_430 = 0xffffffffffffffff;
                } else if (v2 == NULL) {
                    local_430 = 0xffffffffffffffff;
                } else {
                    v5 = 0;
                    v6 = v4 - 1;
                    do {
                        v7 = (uint32_t)(v5 + v6) >> 1;
                        v8 = (uint32_t)sub_1451fcd90(v2, v7);
                        if (v8 < v3) {
                            v5 = v7 + 1;
                        } else {
                            if (v8 <= v3) {
                                sub_145213f90(((struct s_140196350_32 *)(&local_430)), v2, a1->f0x74_32, v7);
                                goto L_14412d741;
                            }
                            v6 = v7 - 1;
                        }
                    } while ((int32_t)v5 <= (int32_t)v6);
                    local_430 = 0xffffffffffffffff;
                }
            L_14412d741:
                sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_430, ((struct s_140094bc0_1 *)(v1)), ((uint64_t)(&local_3f8)), 1);
                if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
                    v9 = (struct s_14412d650_32 *)a1->f0x48_64;
                    v10 = (struct s_14412d650_33 *)v9->f0x8_64;
                    if (v10 != NULL && (v10->f0x4_8 & 1) == 0) {
                        v11 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
                        sub_1452cda60(v9, v11, 0, 1);
                    }
                }
                sub_144de1380(local_7e);
            }
        }
    }
    v12 = ((char *)((void *)a1)) + 368;
    if (sub_144da31b0(((struct s_140837590_37 *)(v12))) == 0) {
        a1->f0xc8_64 = 0;
    } else if (!(a1->f0x88_f32 > 0.0f)) {
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v12))))), 1, 0x7585d45d);
        v13 = (struct s_14412d650_32 *)a1->f0x48_64;
        v14 = (struct s_14412d650_33 *)v13->f0x8_64;
        if (v14 != NULL && (v14->f0x4_8 & 1) == 0) {
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v13);
        }
    } else {
        v15 = ((char *)((void *)a1)) + 272;
        v16 = *(uint128_t *)v15;
        local_418 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
        sub_144dc3790(&local_418, &local_408);
        v17 = v_fsub32x4(local_408, v16);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v17, *(uint128_u *)(((char *)((void *)a1)) + 256)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = a1->f0xc8_f32 - v24;
        if ((uint32_t)_fdsign(&local_418, &local_408, 0.0, v21)   != 0) {
            if ((uint32_t)_fdsign(a1->f0xcc_32)   == 0) {
                a1->f0xb8_32 = 0;
                v26 = 0.0f;
                goto L_b30;
            }
        }
        if ((uint32_t)_fdsign(v25)   == 0) {
            if ((uint32_t)_fdsign(a1->f0xcc_32)   != 0) {
                a1->f0xb8_32 = 0;
                v26 = 0.0f;
                goto L_b30;
            }
        }
        v27 = a1->f0xb8_f32;
        v28 = *(float_u *)(g_1499fa564 + ((uint64_t)*(uint8_t *)&g_1499fa570 << 2));
        v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(a1->f0xcc_f32 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v30 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28))), as_f32((uint32_t)v29) - v27, v27);
        a1->f0xb8_f32 = v30;
        v26 = v30;
    L_b30:
        v31 = *(float_u *)(g_1499fa574 + ((uint64_t)*(uint8_t *)&g_1499fa580 << 2));
        if (!(v26 > v31)) {
            if (!(as_f32((uint32_t)((uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000))) > v26)) {
                a1->f0x154_32 = 0;
            } else {
                a1->f0x154_32 = 0xffffffff;
            }
        } else {
            a1->f0x154_32 = 1;
        }
        a1->f0xcc_f32 = v25;
        a1->f0xc8_f32 = v24;
        v32 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
        v33 = *(ptr_u *)v32;
        VTCALL(v33, 3)(v32, 0xffe527d0, v33);
        v34 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
        v35 = *(ptr_u *)v34;
        VTCALL(v35, 3)(v34, 0xb85909de, v35);
        v36 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
        v37 = *(ptr_u *)v36;
        VTCALL(v37, 3)(v36, 0x766f5759, v37);
        v38 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
        VCALL(v38, 2)(v38, 0xa3a8ec9b, a1->f0x149_8);
        v39 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
        v40 = *(ptr_u *)v39;
        VTCALL(v40, 3)(v39, 0xfacc5370, v40);
        v41 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
        v42 = *(ptr_u *)v41;
        VTCALL(v42, 3)(v41, 0xc71bbe9e, v42);
        v43 = (struct s_14412d650_34 *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
        v44 = (void *)(v43->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v43->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_428 = *(uint128_t *)v15;
        sub_145020110(((struct s_14501fd90_1 *)(v44)), &local_428, 1);
    }
    return;
}

void sub_14412db10(struct class_1465a9960 *a1)
{
    void *v1, *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t v5, v6;
    struct s_14412db10_32 *v9, *v21;
    struct s_14412db10_33 *v10, *v22;
    struct s_1452cda60_1 *v11;
    struct s_14412db10_34 *v13;
    uint64_t local_3f0;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_5e[38];

    if (a1->f0x1aa_8 == 1) {
        v1 = ((char *)((void *)a1)) + 416;
        if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
            local_3d8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
            sub_144123d70(a1, ((struct s_1402232b0_2 *)(&local_3d8)));
            v2 = (struct s_1451fcd90_0 *)a1->f0x68_64;
            v3 = *(uint32_u *)&g_1499fa4d4;
            v4 = (uint32_t)sub_1451fcdb0(v2);
            if (__builtin_expect(!!(v4 != 0 && v2 != NULL), 1)) {
                v5 = 0;
                v6 = v4 - 1;
                do {
                    v7 = (uint32_t)(v5 + v6) >> 1;
                    v8 = (uint32_t)sub_1451fcd90(v2, v7);
                    if (v8 < v3) {
                        v5 = v7 + 1;
                    } else {
                        if (v8 <= v3) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_3f0)), v2, a1->f0x74_32, v7);
                            goto L_14412dbd9;
                        }
                        v6 = v7 - 1;
                    }
                } while ((int32_t)v5 <= (int32_t)v6);
            }
            local_3f0 = 0xffffffffffffffff;
        L_14412dbd9:
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f0, ((struct s_140094bc0_1 *)(v1)), ((uint64_t)(&local_3d8)), 1);
            a1->f0x1aa_8 = 0;
            if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
                v9 = (struct s_14412db10_32 *)a1->f0x48_64;
                v10 = (struct s_14412db10_33 *)v9->f0x8_64;
                if (v10 != NULL && (v10->f0x4_8 & 1) == 0) {
                    v11 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
                    sub_1452cda60(v9, v11, 0, 1);
                }
            }
            sub_144de1380(local_5e);
        }
    }
    v12 = ((char *)((void *)a1)) + 416;
    v13 = (struct s_14412db10_34 *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
    if (v13 == NULL) {
        return;
    }
    v14 = (void *)(v13->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_3e8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    sub_145020110(((struct s_14501fd90_1 *)(v14)), &local_3e8, 1);
    v15 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
    v16 = *(ptr_u *)v15;
    VTCALL(v16, 3)(v15, 0x6e86aef3, v16);
    v17 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
    v18 = *(ptr_u *)v17;
    VTCALL(v18, 3)(v17, 0x3a655cb7, v18);
    v19 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
    v20 = *(ptr_u *)v19;
    VTCALL(v20, 3)(v19, 0xde238e7, v20);
    if (*(uint32_u *)&g_14abbef40 - a1->f0x140_32 > (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fa594 + ((uint64_t)*(uint8_t *)&g_1499fa5a0 << 2)))) {
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v12))))), 1, 0x7585d45d);
        v21 = (struct s_14412db10_32 *)a1->f0x48_64;
        v22 = (struct s_14412db10_33 *)v21->f0x8_64;
        if (v22 != NULL && (v22->f0x4_8 & 1) == 0) {
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v21);
        }
    }
    return;
}

void sub_14412dd70(struct class_1465a9960 *a1)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v5;
    struct s_14412dd70_32 *v8;
    struct s_14412dd70_33 *v9;
    struct s_1452cda60_1 *v10;
    uint64_t local_3e0;
    uint8_t local_3d8[890];
    uint8_t local_5e[29];

    if (!(a1->f0xe4_f32 > 0.99f)) {
        return;
    }
    if (!(0.01f > a1->f0xe8_f32)) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
    sub_144123d70(a1, ((struct s_1402232b0_2 *)(local_3d8)));
    v1 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v2 = *(uint32_u *)&g_1499fa4f0;
    v3 = (uint32_t)sub_1451fcdb0(v1);
    if (v3 != 0) {
        if (v1 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v1, v6);
                if (__builtin_expect(!!(v7 < v2), 0)) {
                    v4 = v6 + 1;
                } else {
                    if (__builtin_expect(!!(v7 <= v2), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v1, a1->f0x74_32, v6);
                        goto L_14412de36;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
    }
    local_3e0 = 0xffffffffffffffff;
L_14412de36:
    if ((uint8_t)sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3e0, 0, ((uint64_t)(local_3d8)), 1) != 0) {
        v8 = (struct s_14412dd70_32 *)a1->f0x48_64;
        v9 = (struct s_14412dd70_33 *)v8->f0x8_64;
        if (v9 != NULL && (v9->f0x4_8 & 1) == 0) {
            v10 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_1452cda60(v8, v10, 1, 1);
        }
    }
    sub_144de1380(local_5e);
    return;
}

void sub_14412deb0(struct class_1465a9960 *a1, float a2)
{
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 384))) != 0) {
        a1->f0x80_32 = 0;
        return;
    }
    if (a1->f0x145_8 == 1) {
        a1->f0x80_32 = 1;
        return;
    }
    if (a1->f0x144_8 == 1) {
        a1->f0x80_32 = 2;
        return;
    }
    if (a2 > 0.001f) {
        a1->f0x80_32 = 4;
        return;
    }
    if (-0.001f > a2) {
        a1->f0x80_32 = 3;
        return;
    }
    a1->f0x80_32 = 0;
    return;
}

void class_1465a9960::dtor()
{
    this->vt = ((struct class_1465a9960_vtbl *)((void *)&g_1465a9960));
    this->vf1();
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
