#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14426e050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5ec0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/system/system_141b982f0.h"
#include "americas/src/sub_story/game/animation/animation_1420b7360.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/audio/audio_145593570.h"

struct class_1465baf90 *class_1465baf90::deleting_dtor(uint32_t a2)
{
    struct s_14426e050_32 *v1;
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

void class_1465bfa70::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14426e6a0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bfa70::vf9()
{
    sub_14426e280(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void class_1465baf90::vf13()
{
    struct s_14426e190_32 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v7;
    uint64_t local_20;

    v1 = (struct s_14426e190_32 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 5);
        v2 = (void *)local_20;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, ((char *)((void *)this)) + 96);
        }
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 12);
        v3 = (void *)local_20;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, ((char *)((void *)this)) + 208);
        }
        sub_1420b7360(((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 488)), ((void *)(this->f0x108_64)));
    }
    v4 = (void *)this->f0x108_64;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 3)(v4);
    v5 = (void *)this->f0x108_64;
    VCALL(v5, 9)(v5, 0.0);
    v6 = (void *)this->f0x108_64;
    VCALL(v6, 10)(v6, 0.0);
    v7 = (void *)this->f0x108_64;
    VCALL(v7, 1)(v7); return;
}

void sub_14426e280(struct class_1465bfa70 *a1)
{
    struct s_14426e280_32 *v1;
    void *v2;
    uint8_t v3;

    a1->f0x30_32 = 1;
    v1 = (struct s_14426e280_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x108_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2);
        v1 = (struct s_14426e280_32 *)a1->f0x58_64;
    }
    v3 = *(uint8_t *)(a1->f0x48_64 + 33);
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), v3 != 0 ? (uint32_t)5 : 12, ((void *)(v3 == 0 ? (uint64_t)a1 + 208 : (uint64_t)a1 + 96))); return;
}

void class_1465bfa70::sub_14426e300()
{
    if (this->f0x30_32 == 2) {
        return;
    }
    if ((uint8_t)sub_14426e370(this) == 0) {
        this->vt->vf9(this);
    }
    if (this->f0x30_32 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 5, ((char *)((void *)this)) + 96) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 12, ((char *)((void *)this)) + 208) == 0) {
                this->f0x30_32 = 2;
            }
        }
    }
    return;
}

int32_t sub_14426e370(struct class_1465bfa70 *a1)
{
    void *v1, *v2, *v13;
    uint64_t v3, v17;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15;
    struct s_14426e370_32 *v14;
    v256_t v16;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)sub_140aa68b0();
    v2 = ((char *)((void *)a1)) + 336;
    v3 = sub_140aa68c0(v1, *(uint32_u *)(a1->f0x48_64 + 44), v2);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        return v3;
    }
    v4 = *(uint128_t *)v2;
    v5 = v_fadd32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 352));
    local_48 = v4;
    v6 = v_shuffle32x4(v5, v4, 0, 1, 2, 7);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v6));
    v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v10 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    *(uint128_t *)v2 = v10;
    if (*(uint8_t *)(a1->f0x48_64 + 32) == 1) {
        v11 = (uint32_t)sub_14426e4e0(a1);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 2, 2, 6, 6));
        local_58 = v12;
        *(uint128_t *)v2 = v_shuffle32x4(v10, v12, 0, 1, 6, 3);
    }
    sub_14426e500(a1, ((struct s_1400044d0_16 *)(v2)));
    if (*(uint8_t *)(a1->f0x48_64 + 33) == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)v2;
    } else {
        v13 = (void *)a1->f0x58_64;
        v14 = (struct s_14426e370_32 *)VCALL(v13, 4)(v13);
        v15 = *(uint128_t *)v2;
        v16 = *(v256_u *)(((char *)((void *)v14)) + 64);
        a1->f0xa0_64 = v14->f0x60_64;
        v17 = v14->f0x68_64;
        *(v256_u *)(((char *)((void *)a1)) + 128) = v16;
        a1->f0xa8_64 = v17;
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v15;
        a1->f0xc0_8 = 1;
    }
    return v3;
}

float sub_14426e4e0(struct class_1465bfa70 *a1)
{
    float v1;

    v1 = a1->f0x138_f32;
    return f32_fma(a1->f0x148_f32 - v1, *(float_u *)(a1->f0x48_64 + 36), v1);
}

void sub_14426e500(struct class_1465bfa70 *a1, struct s_14426e500_1 *a2)
{
    float v1, v2, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    bool v3;
    struct class_146647cd0 *v7;
    uint128_t v22;

    v1 = a1->f0x110_f32;
    sub_1453e9f50();
    v2 = *(float_u *)&g_1498c13b8;
    v3 = f32_unordered(v1, v2);
    if (f32_lessgreater(v1, v2) || v3) {
        v4 = a1->f0x110_f32;
    } else {
        v4 = a2->f0x8_f32;
        a1->f0x118_f32 = v4;
        a1->f0x110_f32 = v4;
        a1->f0x114_32 = a1->f0x11c_32;
    }
    v5 = a2->f0x8_f32;
    a1->f0x118_f32 = v5;
    v6 = v4 - v5;
    v7 = (struct class_146647cd0 *)a1->f0x48_64;
    v8 = v7->f0x30_f32;
    v9 = v7->f0x34_f32;
    v10 = v7->f0x3c_f32;
    v11 = v7->f0x38_f32;
    v12 = v9 - v8;
    if (v12 >= 1e-6f) {
        v13 = (v6 - v8) / v12;
        v14 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13))), v10 - v11, v11);
    } else {
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 <= v6), (uint128_t)as_u32(v10), (uint128_t)as_u32(v11)));
    }
    a1->f0x120_f32 = v14;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)) {
        v15 = a1->f0x11c_f32;
    } else {
        v16 = *(float_u *)&g_14a958364;
        v17 = f32_fma(v14 * (v16 + v16), a1->f0x124_f32, 1.0f);
        v18 = v14 * v14 * v16;
        v19 = v18 * v16;
        v20 = 1.0f / (v17 + v19);
        v21 = a1->f0x114_f32;
        v15 = v20 * f32_fma(v18, v5 - v4, v21);
        v5 = f32_fma(v4, v17, f32_fma(v5, v19, v21 * v16)) * v20;
    }
    a1->f0x110_f32 = v5;
    a1->f0x114_f32 = v15;
    v22 = a1->f0x110_32;
    *(uint128_t *)a2 = v_shuffle32x4(*(uint128_t *)a2, v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0, 1, 6, 3);
    return;
}

void sub_14426e6a0(struct class_1465bfa70 *a1)
{
    struct class_146647cd0 *v1, *v33;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v9, *v10, *v12, *v31;
    uint8_t v8, v36;
    uint64_t v11, v14;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint32_t v32, v35;
    struct s_14426e6a0_32 *v34;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct class_146647cd0 *)a1->f0x48_64;
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x100_64;
    }
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_1450a0aa0();
    v4 = (void *)sub_140aa68b0();
    if ((uint8_t)sub_1450a0ab0(v3, v1->f0x28_32, ((char *)((void *)a1)) + 304, ((char *)((void *)a1)) + 320) == 0) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 336;
    if ((uint8_t)sub_140aa68c0(v4, *(uint32_u *)(a1->f0x48_64 + 44), v5) == 0) {
        return;
    }
    v6 = (void *)a1->f0x108_64;
    if (v6 == NULL) {
        v7 = (void *)VCALL(v2, 1)(v2);
        a1->f0x108_64 = (uint64_t)v7;
        v8 = 0;
    } else {
        v8 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v6, 7))(v6)) > 1e-6f;
        v7 = (void *)a1->f0x108_64;
    }
    VCALL(v7, 1)(v7);
    v9 = (void *)a1->f0x108_64;
    VCALL(v9, 2)(v9);
    v10 = ((char *)((void *)a1)) + 352;
    *(uint128_t *)v10 = 0;
    if (v8 != 0) {
        v11 = ((uint64_t)(sub_141144c00(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)))));
        if (*(uint8_t *)(a1->f0x48_64 + 33) == 0) {
            v12 = (void *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 16);
        } else {
            v12 = (void *)(v11 + 64);
        }
        v13 = *(uint128_t *)v12;
        v14 = *(uint64_u *)(sub_14510c5f0() + 40);
        v15 = *(uint128_t *)(sub_145220e30() + 128);
        if (v14 == 0) {
            v16 = 0;
        } else {
            v16 = *(uint128_t *)(sub_145220e30() + 144);
        }
        v17 = *(uint32_u *)&g_14abbef4c;
        local_58 = v13;
        v18 = v_shuffle32x4(v_fmuladd32x4(v_fadd32x4(v16, v15), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v13), v13, 0, 1, 2, 7);
        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
        v21 = v_fround_rtz32x4(v_fmul32x4(v20, v18));
        v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        v23 = v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v18);
        v24 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v23, 0, 1, 2, 7);
        if (*(uint8_t *)(a1->f0x48_64 + 32) == 1) {
            v25 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) - as_f32((uint32_t)sub_14426e4e0(a1)));
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            local_68 = v26;
            v24 = v_shuffle32x4(v24, v26, 0, 1, 6, 3);
        }
        v27 = *(uint128_t *)v5;
        v28 = v_sub16x8(v24, v27);
        local_78 = v28;
        v29 = v_shuffle32x4(v_fsub32x4(v24, v27), v28, 0, 1, 2, 7);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)v10 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
        v31 = (void *)a1->f0x108_64;
        VCALL(v31, 9)(v31, 1.0f, v23, v20);
    }
    sub_1453e9f50();
    v32 = *(uint32_u *)&g_1498c13b8;
    a1->f0x118_32 = v32;
    a1->f0x110_32 = v32;
    a1->f0x114_32 = a1->f0x11c_32;
    a1->f0x30_32 = 0;
    sub_145593570(((struct s_145593570_0 *)(a1->f0x58_64 + 488)), ((void *)(a1->f0x108_64)));
    v33 = (struct class_146647cd0 *)a1->f0x48_64;
    v34 = (struct s_14426e6a0_32 *)a1->f0x58_64;
    v35 = v33->f0x10_32;
    a1->f0xd8_32 = v35;
    a1->f0x68_32 = v35;
    v36 = v33->f0x21_8;
    sub_140bd14b0(v34->f0x1dc_32, ((void *)(v34->f0x1e0_64)), v36 != 0 ? (uint32_t)5 : 12, ((void *)(v36 == 0 ? (uint64_t)a1 + 208 : (uint64_t)a1 + 96)), a1->f0x108_64);
    return;
}

void class_1465baf90::dtor()
{
    void *v1, *v3, *v4;
    struct s_14426e9a0_32 *v2;
    uint64_t local_20;

    this->vt = ((struct class_1465baf90_vtbl *)((void *)&g_1465baf90));
    v1 = (void *)this->f0x108_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_14426e9a0_32 *)this->f0x58_64;
    if (v2 != NULL) {
        sub_141484fb0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), &local_20, 5);
        v3 = (void *)local_20;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, ((char *)((void *)this)) + 96);
        }
        sub_141484fb0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), &local_20, 12);
        v4 = (void *)local_20;
        if (v4 != NULL) {
            VCALL(v4, 4)(v4, ((char *)((void *)this)) + 208);
        }
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bfa70 *)((struct class_1465bfa70 *)this))->deleting_dtor(); return;
}

void class_1465bfa70::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bfa70_vtbl *)((void *)&g_1465bfa70));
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

struct class_1465bfa70 *class_1465bfa70::deleting_dtor_2(uint32_t a2)
{
    struct s_14426ebe0_32 *v1;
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
