#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a16500.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/audio/audio_140c37600.h"
#include "americas/src/sub_story/game/renderer/renderer_141424f50.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/stats/stats_1450a0bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/task/ai_145244440.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"

uint64_t class_1465c0250::vf8()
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
            sub_140a165b0(this);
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

void sub_140a165b0(struct class_1465c0250 *a1)
{
    uint32_t v1;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 == 2), 0)) {
            return;
        }
    } else if ((uint8_t)sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), *(uint32_u *)(a1->f0x48_64 + 56)) == 0) {
        sub_140a16620(a1);
        sub_140a16710(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 113, ((char *)((void *)a1)) + 96) == 0), 0)) {
        a1->f0x30_32 = 2;
    }
    return;
}

void sub_140a16620(struct class_1465c0250 *a1)
{
    uint32_t v1;
    struct s_140a16620_32 *v2;
    uint64_t v3;
    void *v4;
    uint128_t v5;

    v1 = a1->f0xe4_32;
    v2 = (struct s_140a16620_32 *)sub_145047900();
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x48_64 + 60) != 1), 0)) {
        v3 = sub_1450a0bf0(((struct class_1465b7d70 *)(v2)));
    } else {
        v3 = sub_140a166f0(v2->f0xbc_32);
    }
    a1->f0xe4_32 = v3;
    if (__builtin_expect(!!((uint32_t)v3 == v1), 1)) {
        return;
    }
    v4 = (void *)a1->f0x58_64;
    if (v4 != NULL) {
        if ((*(uint8_t *)(((char *)(sub_140c37600(((struct s_1405cb100_0 *)(((char *)(v4)) + 408))))) + 1676) & 1) != 0) {
            if (1e-6f >= *(float_u *)(sub_145220e30() + 104)) {
                a1->f0xe4_32 = a1->f0xe0_32;
                return;
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a1)) + 128);
    ((uint128_t (*)(FD_ANYARGS))sub_145244440)(insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)(a1->f0x48_64 + 16) * 0.001f), 0, 32),   &v5);
    a1->f0xd0_32 = v5;
    a1->f0xf0_8 = 1;
    return;
}

int32_t sub_140a166f0(uint32_t a1)
{
    return sub_140a16700(a1);
}

uint32_t sub_140a16700(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 - 1;
    return v1 < 3 ? v1 : 3;
}

void sub_140a16710(struct class_1465c0250 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v9;
    uint128_t v4, v6, v7, v8, v10, v14, v15, v16;
    float v5, v11, v12, v13;
    uint128_t local_48;

    if (__builtin_expect(!!(*(uint32_u *)(sub_145047900() + 152) == 2), 0)) {
        v1 = a1->f0xe0_32;
    } else {
        v2 = a1->f0xe4_32;
        a1->f0xe0_32 = v2;
        v1 = v2;
    }
    v3 = (void *)sub_140a168b0(((struct class_146648100 *)(a1->f0x48_64)), v1);
    VCALL(v3, 3)(v3, &local_48);
    v4 = local_48;
    if (__builtin_expect(!!(a1->f0xf0_8 == 1), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v4;
        v5 = a1->f0xd0_f32;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
            *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)(((char *)((void *)a1)) + 192);
            v6 = v4;
        } else {
            v7 = *(uint32_u *)&g_14a958364;
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = ((char *)((void *)a1)) + 160;
            v10 = *(uint128_t *)v9;
            v11 = f32_fma(v5 * (as_f32((uint32_t)v8) + as_f32((uint32_t)v8)), a1->f0xd4_f32, 1.0f);
            v12 = v5 * v5 * as_f32((uint32_t)v8);
            v13 = v12 * as_f32((uint32_t)v8);
            v14 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v15 = (uint128_t)as_u32(1.0f / (v11 + v13));
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            *(uint128_t *)v9 = v_fmul32x4(v16, v_fmuladd32x4(v_fsub32x4(v4, v14), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v10));
            v6 = v_fmul32x4(v_fmuladd32x4(v14, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v_fmul32x4(v10, v8))), v16);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 144) = v6;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 3) != 0) {
            v4 = v6;
        } else {
            a1->f0xf0_8 = 0;
            v4 = v6;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v4;
    return;
}

void *sub_140a168b0(struct class_146648100 *a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)((void *)a1)) + (a2 < 3 ? ((uint64_t)a2 << 3) + 24 : 32));
}

void class_1465c0250::vf9()
{
    sub_140a16900(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_140a16900(struct class_1465c0250 *a1)
{
    struct s_140a16900_32 *v1;

    a1->f0x30_32 = 1;
    v1 = (struct s_140a16900_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0xe8_64 != 0) {
        sub_141424f50(((struct class_1465bdf50 *)(a1)));
        v1 = (struct s_140a16900_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 113, ((char *)((void *)a1)) + 96); return;
}

void class_1465c0250::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_140a169a0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_140a169a0(struct class_1465c0250 *a1)
{
    struct class_146648100 *v1;
    void *v2, *v3;
    struct s_140a169a0_32 *v4;

    v1 = (struct class_146648100 *)a1->f0x48_64;
    if (v1->f0xc_32 == 1) {
        if ((uint8_t)sub_140a16a10(v1) != 0) {
            v2 = (void *)a1->f0xe8_64;
            if (v2 != NULL) {
                sub_140a16a30(a1);
                v3 = (void *)sub_1407fe1f0(((struct class_1465bdf50 *)(a1)), v2);
                v4 = (struct s_140a169a0_32 *)a1->f0x58_64;
                sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 113, ((char *)((void *)a1)) + 96, ((uint64_t)(v3)));
                a1->f0x30_32 = 0;
            }
        }
    }
    return;
}

int8_t sub_140a16a10(struct class_146648100 *a1)
{
    uint8_t v1;

    if (a1->f0x18_64 == 0 || a1->f0x20_64 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x28_64 != 0;
    }
    return v1;
}

void sub_140a16a30(struct class_1465c0250 *a1)
{
    struct s_140a16a30_32 *v1;
    struct class_146648100 *v2;
    uint64_t v3;
    struct s_140a16a30_33 *v4;
    uint128_t v5;
    uint128_t local_28;

    v1 = (struct s_140a16a30_32 *)sub_145047900();
    v2 = (struct class_146648100 *)a1->f0x48_64;
    if (__builtin_expect(!!(v2->f0x3c_8 == 1), 0)) {
        v3 = sub_140a166f0(v1->f0xbc_32);
    } else {
        v3 = sub_1450a0bf0(((struct class_1465b7d70 *)(v1)));
    }
    a1->f0xe4_32 = v3;
    v4 = (struct s_140a16a30_33 *)sub_140a168b0(v2, (uint32_t)v3);
    VCALL(v4, 3)(v4, &local_28);
    a1->f0x68_32 = v4->f0x8_32;
    v5 = local_28;
    a1->f0xf0_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v5;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v5;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = *(uint128_t *)(((char *)((void *)a1)) + 192);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v5;
    return;
}
