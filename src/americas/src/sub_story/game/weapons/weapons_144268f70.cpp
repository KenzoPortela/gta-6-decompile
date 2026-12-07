#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144268f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_140310ff0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec100.h"
#include "americas/src/sub_story/game/peds/peds_1407c6310.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9860.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_144238de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/renderer/renderer_1457745b0.h"

struct class_1465baeb0 *class_1465baeb0::ctor(struct class_146647cb0 *a2)
{
    ((struct class_1465bf990 *)((struct class_1465bf990 *)this))->ctor(a2);
    this->vt = ((struct class_1465baeb0_vtbl *)((void *)&g_1465baeb0));
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)this + 96)))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x68_32 = *(uint32_u *)(this->f0x48_64 + 24);
    return this;
}

struct class_1465bf990 *class_1465bf990::ctor(struct class_146647cb0 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bf990_vtbl *)((void *)&g_1465bf990));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}

struct class_1465baeb0 *class_1465baeb0::deleting_dtor(uint32_t a2)
{
    struct s_144269020_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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

void class_1465bf990::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144269820(this);
        this->f0x44_8 = 1;
    }
    return;
}

uint64_t class_1465bf990::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            this->sub_144269280();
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

void sub_1442691e0(struct class_1465be1f0 *a1)
{
    sub_144269210(a1);
    if (a1->f0x58_64 == 0) {
        a1->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(a1))); return;
    }
    return;
}

void sub_144269210(struct class_1465be1f0 *a1)
{
    struct s_144269210_32 *v1;
    uint64_t v2;

    if (a1->f0x30_32 != 0) {
        return;
    }
    a1->f0x30_32 = 1;
    v1 = (struct s_144269210_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 32);
    if (v2 == 0) {
        v2 = a1->f0x98_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct s_144269210_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 74, ((char *)((void *)a1)) + 96); return;
}

void class_1465bf990::sub_144269280()
{
    void *v1, *v2;
    uint128_t v3;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[24];

    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 2) {
        return;
    }
    if (__builtin_expect(!!(this->f0x30_32 == 1), 1)) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 74, ((char *)((void *)this)) + 96) == 0) {
            this->f0x30_32 = 2;
            return;
        }
    }
    v1 = (void *)sub_1450a0aa0();
    v2 = ((char *)((void *)this)) + 176;
    if (__builtin_expect(!!((uint8_t)sub_1450a0ab0(v1, *(uint32_u *)(this->f0x48_64 + 100), ((char *)((void *)this)) + 160, v2) == 0), 0)) {
        this->vt->vf9(this, __noarg, __noarg, v2); return;
    }
    this->f0x90_64 = this->f0x58_64;
    ((struct class_146641800 *)((struct class_146641800 *)(this->f0x48_64 + 16)))->vf3(local_38);
    sub_144269360(this, &local_3c, &local_40, ((struct s_140005030_32 *)(local_38)));
    v3 = local_3c;
    *(uint128_t *)(((char *)((void *)this)) + 128) = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)local_40, 0, 4, 2, 3), v3, 0, 1, 4, 4);
    return;
}

void sub_144269360(struct class_1465bf990 *a1, void *a2, void *a3, struct s_144269360_3 *a4)
{
    uint128_t v1, v2, v3;
    float v4;
    uint32_t local_60;
    uint32_t local_5c;

    sub_144269430(a1, &local_5c, &local_60);
    v1 = local_60;
    v2 = sub_1442696c0(((struct class_146647cb0 *)(a1->f0x48_64)), ((void *)(a1->f0x90_64)), a4->f0x0_32, v1);
    v3 = sub_1442696c0(((struct class_146647cb0 *)(a1->f0x48_64)), ((void *)(a1->f0x90_64)), a4->f0x4_32, v1);
    v4 = as_f32(local_5c);
    *(float_u *)a2 = f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v3)) + v4;
    *(float_u *)a3 = f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v3)) + v4;
    *(float_u *)a2 = f32_max_x86(*(float_u *)a2, 0.01f);
    *(float_u *)a3 = f32_max_x86(*(float_u *)a3, 0.01f);
    return;
}

void sub_144269430(struct class_1465bf990 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v5, v25;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v16, v17, v18, v20;
    v256_t v6;
    struct s_144269430_32 *v13;
    bool v14;
    float v15, v19, v21, v22, v23, v24;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = *(uint8_t *)(a1->f0x48_64 + 98);
    v2 = ((uint64_t)(sub_143224d20(((struct s_1405cb100_0 *)(a1->f0x90_64 + 408)))));
    if (__builtin_expect(!!(v1 != 1), 1)) {
        v3 = 16;
        v4 = *(uint128_t *)(v2 + 16);
    } else {
        v3 = 208;
        v4 = *(uint128_t *)(v2 + 96);
    }
    v5 = ((uint64_t)(((char *)(sub_141144c00(((struct s_1405cb100_0 *)(a1->f0x90_64 + 408))))) + v3));
    v6 = *(v256_u *)(v5 + 32);
    *(v256_u *)local_b8 = *(v256_u *)v5;
    *(v256_u *)&local_b8[32] = v6;
    local_c8 = v4;
    sub_144269760(a1, &local_d0, local_b8, &local_c8);
    v7 = *(uint128_t *)&local_b8[48];
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v4), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v9, v9, 1, 3), v_fneg32x4(v7))), *(uint128_u *)&local_b8[32]), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = (struct s_144269430_32 *)sub_1432250a0(((struct s_1405cb100_0 *)(a1->f0x90_64 + 408)));
    v14 = v1 == 0;
    if (v14) {
        v15 = as_f32((uint32_t)v12) + v13->f0x8_f32 - a1->f0xa8_f32;
        v16 = *(uint32_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(a1->f0x90_64 + 408))))) + 7332);
    } else {
        ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)((void *)v13)) + 48,   &v17);
        ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)((void *)v13)) + 304,   &v18);
        v19 = as_f32((uint32_t)v18) + as_f32((uint32_t)v17);
        ((void (*)(FD_ANYARGS))sub_1404a8d90)(((char *)((void *)v13)) + 176,   &v20);
        v15 = f32_fma(v19, as_f32((uint32_t)v20), as_f32((uint32_t)v12)) - a1->f0xa8_f32;
        ((struct class_1465bbf40 *)((struct class_1465bbf40 *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(a1->f0x90_64 + 408))))) + 1304)))->vf3(&local_cc);
        v16 = local_cc;
    }
    v21 = as_f32(local_d0);
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16))) {
        v22 = v15;
    } else {
        v23 = as_f32((uint32_t)as_u128(atan2f(v15 / v21, 1.0f))) - as_f32((uint32_t)v16);
        v24 = f32_sqrt(f32_fma(v21, v21, v15 * v15));
        v21 = v24 * as_f32((uint32_t)as_u128(cosf(v23)));
        v22 = v24 * as_f32((uint32_t)as_u128(sinf(v23)));
    }
    *(float_u *)a2 = v21;
    *(float_u *)a3 = v22;
    if (*(uint8_t *)(a1->f0x48_64 + 97) == 0) {
        v25 = ((uint64_t)(sub_141ce9860(((struct s_1405cb100_0 *)(a1->f0x90_64 + 408)))));
        *(float_u *)a3 = *(float_u *)a3 + *(float_u *)(v14 ? v25 + 24 : v25 + 1416);
    }
    return;
}

uint128_t sub_1442696c0(struct class_146647cb0 *a1, void *a2, float a3, uint128_t a4)
{
    uint8_t v1;
    struct s_1442696c0_32 *v2;
    float v3, v5;
    uint128_t v4;

    v1 = a1->f0x62_8;
    v2 = (struct s_1442696c0_32 *)sub_14423a8c0(((struct s_1405cb100_0 *)(((char *)(a2)) + 408)));
    if (v1 != 1) {
        v3 = as_f32((uint32_t)sub_14422e210(v2->f0xe40_32));
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_14422e280)(v2,   &v4);
        v3 = as_f32((uint32_t)v4);
    }
    v5 = as_f32((uint32_t)as_u128(tanf(f32_min_x86(f32_fma(a3, -0.017453292f, 0.008726646f) * v3, 1.5707964f))));
    return insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)), 0, 32) & insert128(a4, as_u32(as_f32((uint32_t)a4) / v5), 0, 32);
}

void sub_144269760(struct class_1465bf990 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v14;

    v1 = *(uint128_t *)a4;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = *(uint128_t *)(((char *)(a3)) + 48);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v2, v2, 1, 3), v1), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v4, v4, 1, 3), v_fneg32x4(v3)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)(a3)) + 16)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (*(uint8_t *)(a1->f0x48_64 + 96) != 1) {
        v9 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)(a3)) + 32)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
        v12 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v11, v8, 0, 2, 4, 6), v_shuffle32x4(v11, v8, 1, 3, 5, 7)), v8, 0, 4, 1, 5);
        v13 = v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 176), v12), v_fsub32x4(v12, *(uint128_u *)(((char *)((void *)a1)) + 160)));
        v14 = f32_max_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)));
    } else {
        v14 = as_f32((uint32_t)v8) - a1->f0xa4_f32;
    }
    *(float_u *)a2 = v14;
    return;
}

void sub_144269820(struct class_1465bf990 *a1)
{
    struct class_146647cb0 *v1;
    void *v2, *v3, *v4;
    struct s_144269820_32 *v5;

    v1 = (struct class_146647cb0 *)a1->f0x48_64;
    if (v1->f0xc_32 != 1) {
        return;
    }
    v2 = (void *)v1->f0x20_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x98_64;
    }
    if (v2 != NULL) {
        v3 = (void *)sub_1450a0aa0();
        if ((uint8_t)sub_1450a0ab0(v3, v1->f0x64_32, ((char *)((void *)a1)) + 160, ((char *)((void *)a1)) + 176) != 0) {
            v4 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
            v5 = (struct s_144269820_32 *)a1->f0x58_64;
            sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 74, ((char *)((void *)a1)) + 96, ((uint64_t)(v4)));
            a1->f0x30_32 = 0;
        }
    }
    return;
}

void class_1465baeb0::dtor()
{
    this->vt = ((struct class_1465baeb0_vtbl *)((void *)&g_1465baeb0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bf990 *)((struct class_1465bf990 *)this))->deleting_dtor(); return;
}

void class_1465bf990::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bf990_vtbl *)((void *)&g_1465bf990));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bf990 *class_1465bf990::deleting_dtor_2(uint32_t a2)
{
    struct s_144269a60_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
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
