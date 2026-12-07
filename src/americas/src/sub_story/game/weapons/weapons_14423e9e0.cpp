#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423e9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_14423b7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b9910 *class_1465b9910::ctor(struct class_146646d90 *a2)
{
    void *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465be5e0 *)((struct class_1465be5e0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9910_vtbl *)((void *)&g_1465b9910));
    ((struct class_146641380 *)((struct class_146641380 *)((uint64_t)this + 96)))->ctor();
    v1 = ((char *)((void *)this)) + 160;
    local_28 = 0;
    local_38 = 0;
    local_48 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(v1)), &local_48, &local_38, &local_28, 0x3f800000);
    this->f0x68_32 = a2->f0x18_32;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x4880000048800000;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x4880000046a8c000;
    *(uint64_u *)v1 = 0x4880000048800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x4880000046a8c000;
    *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)(((char *)((void *)this)) + 208);
    this->f0x40_32 = 100;
    return this;
}

struct class_1465be5e0 *class_1465be5e0::ctor(struct class_146646d90 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465be5e0_vtbl *)((void *)&g_1465be5e0));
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

struct class_1465b9910 *class_1465b9910::deleting_dtor(uint32_t a2)
{
    struct s_14423eae0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_1465b9910_vtbl *)((void *)&g_1465b9910));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465be5e0 *)((struct class_1465be5e0 *)this))->deleting_dtor();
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

uint64_t class_1465be5e0::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        ((void (*)(FD_ANYARGS))sub_14423f1d0)(this,   &v1);
        this->f0x44_8 = 1;
    }
    return v1;
}

uint64_t class_1465be5e0::vf8()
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
            this->sub_14423ed60();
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

void class_1465be5e0::vf9()
{
    sub_14423ecf0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14423ecf0(struct class_1465be5e0 *a1)
{
    struct s_14423ecf0_32 *v1;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_14423ecf0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0x90_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct s_14423ecf0_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 12, ((char *)((void *)a1)) + 96); return;
}

void class_1465be5e0::sub_14423ed60()
{
    void *v1, *v2, *v4, *v9;
    uint128_t v3, v5, v6, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    if (this->f0x30_32 == 2) {
        return;
    }
    v1 = (void *)this->f0x58_64;
    if (VCALL(v1, 4)(v1)   == 0) {
        return;
    }
    v2 = (void *)this->f0x58_64;
    v3 = *(uint128_t *)(VCALL(v2, 4)(v2)   + 112);
    v4 = ((char *)((void *)this)) + 240;
    v5 = *(uint128_t *)v4;
    local_48 = v_sub16x8(v3, v5);
    v6 = v_shuffle32x4(v_fsub32x4(v3, v5), local_48, 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this, v7)   == 0) {
        local_38 = v8;
        this->sub_14423ee50(&local_38);
        sub_14423f100(this);
    }
    if (this->f0x30_32 == 1) {
        v9 = ((char *)((void *)this)) + 128;
        *(uint128_t *)v9 = v_fadd32x4(v8, *(uint128_u *)v9);
        if ((uint8_t)sub_14423f120(this) == 0) {
            this->f0x30_32 = 2;
        }
    }
    *(uint128_t *)v4 = v3;
    return;
}

void class_1465be5e0::sub_14423ee50(void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v12, v15, v16, v24, v25, v27, v31, v32, v33;
    void *v3, *v26, *v34;
    float v8, v9, v10, v11, v14, v17, v18, v19, v20, v21, v22, v23, v28, v29, v30;
    struct class_146646d90 *v13;
    uint8_t local_49;
    uint128_t local_48;

    sub_14423f140(&local_48, &local_49);
    v1 = local_48;
    v2 = v_fcmp_oeq32x4(v1, u128(0x4880000046a8c000, 0x4880000048800000));
    if ((~(uint8_t)movemask32x4(v2) & 7) == 0) {
        *(uint64_u *)(((char *)((void *)this)) + 192) = 0x4880000048800000;
        *(uint64_u *)(((char *)((void *)this)) + 200) = 0x4880000046a8c000;
        *(uint64_u *)(((char *)((void *)this)) + 160) = 0x4880000048800000;
        *(uint64_u *)(((char *)((void *)this)) + 168) = 0x4880000046a8c000;
        *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)(((char *)((void *)this)) + 208);
        this->vt->vf9(this, v2); return;
    }
    v3 = ((char *)((void *)this)) + 192;
    v4 = *(uint128_t *)v3;
    v5 = v_fsub32x4(v1, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8));
    if (!(v10 > 1e-6f)) {
        v11 = this->f0xe0_f32;
    } else {
        this->f0xe0_32 = 0;
        v12 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 160));
        v13 = (struct class_146646d90 *)this->f0x48_64;
        v14 = v13->f0x1c_f32;
        v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = as_f32(rsqrtss(as_u32(v17)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17)) >= v14)) {
            v11 = 0.0f;
        } else {
            v19 = v13->f0x20_f32;
            v20 = v13->f0x28_f32;
            v21 = v13->f0x24_f32;
            v22 = v19 - v14;
            if (v22 >= 1e-6f) {
                v23 = (v10 - v14) / v22;
                v11 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23))), v20 - v21, v21);
            } else {
                v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 <= v10), (uint128_t)as_u32(v20), (uint128_t)as_u32(v21)));
            }
            this->f0xe0_f32 = v11;
        }
        *(uint128_t *)v3 = v1;
        v4 = v1;
    }
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) {
        *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)(((char *)((void *)this)) + 208);
    } else {
        v24 = *(uint32_u *)&g_14a958364;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = ((char *)((void *)this)) + 176;
        v27 = *(uint128_t *)v26;
        v28 = f32_fma(v11 * (as_f32((uint32_t)v25) + as_f32((uint32_t)v25)), this->f0xe4_f32, 1.0f);
        v29 = v11 * v11 * as_f32((uint32_t)v25);
        v30 = v29 * as_f32((uint32_t)v25);
        v31 = *(uint128_t *)(((char *)((void *)this)) + 160);
        v32 = (uint128_t)as_u32(1.0f / (v28 + v30));
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        *(uint128_t *)v26 = v_fmul32x4(v33, v_fmuladd32x4(v_fsub32x4(v4, v31), v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v27));
        v4 = v_fmul32x4(v_fmuladd32x4(v31, v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v_fmul32x4(v27, v25))), v33);
    }
    v34 = ((char *)((void *)this)) + 160;
    *(uint128_t *)v34 = v4;
    if (local_49 == 0) {
        *(uint128_t *)v34 = v_fadd32x4(v4, *(uint128_u *)a2);
    }
    return;
}

void sub_14423f100(struct class_1465be5e0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a1)) + 160);
    return;
}

uint64_t sub_14423f120(struct class_1465be5e0 *a1)
{
    return sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 12, ((char *)((void *)a1)) + 96);
}

void sub_14423f140(void *a1, void *a2)
{
    struct s_14423f140_32 *v1;
    uint64_t v2;
    struct s_14004d4a0_0 *v3;
    uint8_t local_29;
    uint128_t local_28;

    v1 = (struct s_14423f140_32 *)sub_14520d610();
    *(uint8_t *)a2 = 0;
    *(uint64_u *)a1 = 0x4880000048800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x4880000046a8c000;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v2)));
    local_28 = 0;
    if ((uint8_t)sub_1404b8f60(v3, 0x61cfeadc, &local_28) != 0) {
        *(uint128_t *)a1 = local_28;
    }
    local_29 = 0;
    if ((uint8_t)sub_14004d4a0(v3, 0xe8b9f303, &local_29) != 0) {
        *(uint8_t *)a2 = local_29;
    }
    return;
}

void sub_14423f1d0(struct class_1465be5e0 *a1)
{
    struct class_146646d90 *v1;
    void *v2, *v5;
    struct s_14423f1d0_32 *v3, *v6, *v9;
    uint128_t v4, v7, v8;

    v1 = (struct class_146646d90 *)a1->f0x48_64;
    if (v1->f0xc_32 != 1) {
        return;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x90_64;
    }
    if (v2 != NULL) {
        v3 = (struct s_14423f1d0_32 *)a1->f0x58_64;
        if (VCALL(v3, 4)(v3)   != 0) {
            a1->f0x30_32 = 0;
            v4 = *(uint128_t *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 16);
            v5 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
            v6 = (struct s_14423f1d0_32 *)a1->f0x58_64;
            sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 12, ((char *)((void *)a1)) + 96, ((uint64_t)(v5)));
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v4);
            *(uint128_t *)(((char *)((void *)a1)) + 192) = v8;
            *(uint128_t *)(((char *)((void *)a1)) + 160) = v8;
            *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)a1)) + 208);
            v9 = (struct s_14423f1d0_32 *)a1->f0x58_64;
            *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)(VCALL(v9, 4)(v9)   + 112);
            sub_14423f100(a1); return;
        }
    }
    return;
}

void class_1465be5e0::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465be5e0_vtbl *)((void *)&g_1465be5e0));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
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

struct class_1465be5e0 *class_1465be5e0::deleting_dtor_2(uint32_t a2)
{
    struct s_14423f460_32 *v1;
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
