#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca6fc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/control/control_140a16500.h"
#include "americas/src/sub_story/game/audio/audio_140c37600.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/weapons/weapons_144237700.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/stats/stats_1450a0bf0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/task/ai_145244440.h"

uint64_t class_1465c02c0::vf8()
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(this->f0x45_8 != 0), 0)) {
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
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 1)) {
        if ((uint32_t)v3 != 2) {
            sub_140ca7070(this);
            v3 = this->vt->vf2(this);
            if (__builtin_expect(!!((uint32_t)v3 == 2), 0)) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void sub_140ca7070(struct class_1465c02c0 *a1)
{
    uint32_t v1;
    struct class_146648120 *v2;
    uint8_t v3, v6;
    uint64_t v4, v5;

    v1 = a1->f0x30_32;
    if (v1 == 2) {
        return;
    }
    v2 = (struct class_146648120 *)a1->f0x48_64;
    if ((uint8_t)sub_140ca7130(((struct s_140ca7070_32 *)(v2))) != 0) {
        v3 = a1->f0x1b1_8;
        v4 = sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), *(uint32_u *)(v2->f0x48_64 + 8));
        a1->f0x1b1_8 = v4;
        if (__builtin_expect(!!(a1->f0x1b2_8 != 0 || (uint8_t)v4 != 0 || v3 == 0), 1)) {
            v5 = ((struct class_1465bdc50 *)((struct class_1465bdc50 *)((uint64_t)a1 + 272)))->vf4();
            v6 = (uint8_t)v5 ^ 1;
        } else {
            v6 = 1;
        }
        a1->f0x1b2_8 = v6;
    }
    if (v1 == 0 && a1->f0x1b1_8 == 0) {
        sub_140ca7180(a1);
        sub_140ca7280(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 73, ((char *)((void *)a1)) + 96) == 0), 0)) {
        a1->f0x30_32 = 2;
    }
    return;
}

int8_t sub_140ca7130(struct s_140ca7130_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    return *(uint64_u *)v1 != 0;
}

int8_t class_1465bdc50::vf4()
{
    uint128_t v1, v2;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 48), *(uint128_u *)(((char *)((void *)this)) + 16));
    v2 = v_fmul32x4(v1, v1);
    return 1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
}

void sub_140ca7180(struct class_1465c02c0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    struct s_140ca7180_34 *v3;
    uint64_t v4;
    void *v5;
    uint128_t v6;

    v1 = a1->f0x174_32;
    if (*(uint64_u *)(sub_144ea4d00() + 200) != 0) {
        v2 = 1;
    } else {
        v2 = *(int32_u *)(sub_144ea4d00() + 152) > 0;
    }
    v3 = (struct s_140ca7180_34 *)sub_145047900();
    v4 = sub_1450a0bf0(((struct class_1465b7d70 *)(v3)));
    a1->f0x174_32 = v4;
    if (v2 != 0 && *(uint8_t *)(a1->f0x48_64 + 80) == 1) {
        v4 = sub_140a166f0(v3->f0xbc_32);
        a1->f0x174_32 = v4;
    }
    if (__builtin_expect(!!((uint32_t)v4 == v1), 1)) {
        return;
    }
    v5 = (void *)a1->f0x58_64;
    if (v5 != NULL) {
        if ((*(uint8_t *)(((char *)(sub_140c37600(((struct s_1405cb100_0 *)(((char *)(v5)) + 408))))) + 1676) & 1) != 0) {
            if (1e-6f >= *(float_u *)(sub_145220e30() + 104)) {
                a1->f0x174_32 = a1->f0x170_32;
                return;
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a1)) + 128);
    ((uint128_t (*)(FD_ANYARGS))sub_145244440)(insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)(a1->f0x48_64 + 20) * 0.001f), 0, 32),   &v6);
    a1->f0xd0_32 = v6;
    a1->f0x1b0_8 = 1;
    return;
}

void sub_140ca7280(struct class_1465c02c0 *a1)
{
    uint128_t v1, v2, v5, v6, v7, v9, v13, v14, v15, v16;
    float v3, v4, v10, v11, v12;
    void *v8, *v17;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint32_u *)(sub_145047900() + 152) != 2) {
        a1->f0x170_32 = a1->f0x174_32;
    }
    sub_140ca7490(a1);
    v1 = a1->f0xf8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    if (__builtin_expect(!!(a1->f0x1b0_8 == 1), 0)) {
        v3 = as_f32((uint32_t)*(uint128_u *)&a1->f0xf8_32);
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v2;
        v4 = a1->f0xd0_f32;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
            *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)(((char *)((void *)a1)) + 192);
            v5 = v2;
        } else {
            v6 = *(uint32_u *)&g_14a958364;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = ((char *)((void *)a1)) + 160;
            v9 = *(uint128_t *)v8;
            v10 = f32_fma(v4 * (as_f32((uint32_t)v7) + as_f32((uint32_t)v7)), a1->f0xd4_f32, 1.0f);
            v11 = v4 * v4 * as_f32((uint32_t)v7);
            v12 = v11 * as_f32((uint32_t)v7);
            v13 = (uint128_t)as_u32(v12 * v3);
            v14 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v15 = (uint128_t)as_u32(1.0f / (v10 + v12));
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            *(uint128_t *)v8 = v_fmul32x4(v16, v_fmuladd32x4(v_fsub32x4(v2, v14), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v9));
            v5 = v_fmul32x4(v_fmuladd32x4(v14, v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v_fmuladd32x4(v9, v7, v_shuffle32x4(v13, v13, 0, 0, 0, 0))), v16);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 144) = v5;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v2) & v_fcmp_ole32x4(v2, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 3) != 0) {
            v2 = v5;
        } else {
            a1->f0x1b0_8 = 0;
            v2 = v5;
        }
    }
    v17 = ((char *)((void *)a1)) + 272;
    if (__builtin_expect(!!(a1->f0x1b2_8 == 1), 0)) {
        local_78 = v2;
        sub_1406becb0(v17, &local_78);
        sub_144237700(((struct class_1465bdc50 *)(v17)));
        sub_1441f8bb0(v17, &local_58);
        v2 = local_58;
    } else {
        local_68 = v2;
        sub_140ca7470(v17, &local_68);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v2;
    return;
}

void sub_140ca7470(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 48) = v1;
    *(uint128_t *)(((char *)(a1)) + 16) = v1;
    *(uint128_t *)(((char *)(a1)) + 32) = *(uint128_t *)(((char *)(a1)) + 64);
    return;
}

void sub_140ca7490(struct class_1465c02c0 *a1)
{
    uint32_t v1, v4, v29, v30;
    struct s_140ca7490_32 *v2;
    struct s_140ca7490_33 *v3;
    void *v5;
    struct s_140ca7490_34 *v6;
    struct class_146648120 *v7;
    float v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28;
    uint128_t v12, v20;

    v1 = a1->f0x174_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 2) {
            v2 = (struct s_140ca7490_32 *)a1->f0x1a0_64;
            if (v2 == NULL) {
                return;
            }
            v3 = (struct s_140ca7490_33 *)a1->f0x1a8_64;
        } else {
            if (v1 != 0) {
                return;
            }
            v2 = (struct s_140ca7490_32 *)a1->f0x180_64;
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                return;
            }
            v3 = (struct s_140ca7490_33 *)a1->f0x188_64;
        }
    } else {
        v2 = (struct s_140ca7490_32 *)a1->f0x190_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_140ca7490_33 *)a1->f0x198_64;
    }
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
    }
    v5 = (void *)a1->f0x58_64;
    if (v5 != NULL) {
        v6 = (struct s_140ca7490_34 *)sub_145162240(((struct s_1405cb100_0 *)(((char *)(v5)) + 408)));
        v7 = (struct class_146648120 *)a1->f0x48_64;
        v8 = v6->f0x14_f32;
        v9 = *(float_u *)&g_14a958364;
        v10 = v7->f0x54_f32;
        a1->f0xe8_f32 = v8;
        a1->f0xf0_f32 = v10;
        a1->f0xf4_32 = 0x3f800000;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)) {
            a1->f0xe0_f32 = v8;
            v11 = as_f32(a1->f0xec_32);
            v12 = (uint128_t)as_u32(v8);
        } else {
            v13 = a1->f0xe4_f32;
            v14 = f32_fma(v10 * v9, 2.0f, 1.0f);
            v15 = v10 * v10 * v9;
            v16 = v15 * v9;
            v17 = 1.0f / (v16 + v14);
            v18 = a1->f0xe0_f32;
            v19 = f32_fma(v13, v9, f32_fma(v18, v14, v16 * v8)) * v17;
            a1->f0xe0_f32 = v19;
            v11 = f32_fma(v15, v8 - v18, v13) * v17;
            v12 = (uint128_t)as_u32(v19);
        }
        a1->f0xe4_f32 = v11;
        v20 = sub_14519d310(v2->f0x14_32, ((struct s_14519d310_1 *)(v2->f0x18_64)), v12);
        v21 = v7->f0x58_f32;
        a1->f0x100_32 = v20;
        a1->f0x108_f32 = v21;
        a1->f0x10c_32 = 0x3f800000;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21))) {
            v22 = a1->f0xf8_f32;
            v23 = a1->f0xfc_f32;
            v24 = f32_fma(v21 * v9, 2.0f, 1.0f);
            v25 = v21 * v21 * v9;
            v26 = v25 * v9;
            v27 = 1.0f / (v26 + v24);
            a1->f0xf8_f32 = f32_fma(v23, v9, f32_fma(v22, v24, v26 * as_f32((uint32_t)v20))) * v27;
            v28 = f32_fma(v25, as_f32((uint32_t)v20) - v22, v23) * v27;
        } else {
            a1->f0xf8_32 = v20;
            v28 = as_f32(a1->f0x104_32);
        }
        a1->f0xfc_f32 = v28;
    }
    if (v3 == NULL) {
        return;
    }
    v29 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
    if (__builtin_expect(!!(v29 != 1), 1)) {
        return;
    }
    VCALL(v3, 1)(v3);
    v30 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
    if (v30 != 1) {
        return;
    }
    VCALL(v3, 2)(v3); return;
}
