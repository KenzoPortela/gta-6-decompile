#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bf86e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/task/ai_1402bae50.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/text/text_14547b7f0.h"

int8_t class_146683b30::vf13(void *a2, uint32_t a3)
{
    uint8_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0xe1_8;
    if (v1 == 1) {
        if (__builtin_expect(!!(this->f0xe0_8 != a3), 0)) {
            return this->f0xe1_8;
        }
    }
    local_58 = *(uint128_t *)a2;
    if (__builtin_expect(!!((uint8_t)sub_1402baa20(this, &local_58) == 0), 1)) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_140bf8db0(this);
        }
        sub_140bf87c0(((struct s_140150d50_32 *)(((char *)((void *)this)) + 32)));
        this->f0xe1_16 = 0;
        return this->f0xe1_8;
    }
    this->f0xe2_8 = 0;
    if (v1 == 0) {
        this->f0xe0_8 = a3;
        this->f0xe1_16 = 257;
    }
    if (__builtin_expect(!!((uint8_t)sub_140bf87f0(((struct s_140001550_33 *)(this->f0x8_64))) != 0), 0)) {
        local_38 = *(uint128_t *)a2;
        sub_14486b5b0(&local_38, this);
        return this->f0xe1_8;
    }
    sub_140bf8810(this);
    local_48 = *(uint128_t *)a2;
    sub_140bf8940(&local_48, ((struct class_1466839d0 *)(this)));
    return this->f0xe1_8;
}

void sub_140bf87c0(struct s_140bf87c0_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    a1->f0x88_64 = 0xffffffff7f7fffff;
    a1->f0x80_64 = 0x7f7fffff7f7fffff;
    return;
}

int8_t sub_140bf87f0(struct s_140bf87f0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x4_32 & 0xc0) == 64;
}

void sub_140bf8810(struct class_146683b30 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_140bf88a0_0 *v3;
    int64_t v5;

    v1 = a1->f0x1e4_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = ((uint64_t)(uint32_t)v1 << 6) + ((uint64_t)(uint32_t)v1 << 7);
    v3 = ((struct s_140bf88a0_0 *)(((char *)((void *)a1)) + v2 + 496));
    v4 = 0xffffffffffffff40 - v2;
    v5 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        if (__builtin_expect(!!((uint8_t)sub_140bf88a0(v3) != 0), 0)) {
            sub_140bf8d20(((struct s_140bf8d20_0 *)(v3)));
            memmove(v3, ((char *)((void *)v3)) + 192, (uint64_t)a1->f0x1e4_32 * 192 + v4);
            a1->f0x1e4_32 = a1->f0x1e4_32 - 1;
        }
        if (v5 > 1) {
            v3 = ((struct s_140bf88a0_0 *)(((char *)((void *)v3)) - 192));
            v4 = v4 + 192;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_140bf88a0(struct s_140bf88a0_0 *a1)
{
    uint128_t v1, v2, v3, v4;
    uint8_t v5;
    uint32_t v6;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 64), *(uint128_u *)(((char *)((void *)a1)) + 48));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_149e8de10, 0xd5db31b,   &v4);
    v5 = 1;
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) >= as_f32((uint32_t)v4)) && !(a1->f0xb0_f32 >= as_f32((uint32_t)v4))) {
        v6 = *(uint32_u *)&g_14aa31a7c - a1->f0xb8_32;
        v5 = (~a1->f0xbc_8 & (a1->f0xa0_f32 >= 1.0f)) | ((v6 > 4999) & a1->f0xbe_8);
    }
    return v5;
}

void sub_140bf8940(void *a1, struct class_1466839d0 *a2)
{
    uint32_t v1;
    float v2, v5;
    uint64_t v3;
    uint128_t v4;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        return;
    }
    local_4c = 0x4cbebc20;
    local_38 = *(uint128_t *)a1;
    a2->vt->vf2(a2, &local_38, &local_4c);
    v1 = ((uint32_t (*)(FD_ANYARGS))a2->vt->vf9__purecall)(a2);
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 1) {
            if (v1 != 2) {
                return;
            }
            ((struct class_1466839d0 *)(a2))->sub_140bf8ad0(((struct s_140bf8ad0_1 *)((uint64_t)a2->f0xe0_8 * 72 + 0x14a9f0498)), local_4c);
            v2 = *(float_u *)&g_14a9f3c68;
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) >= as_f32(local_4c)) {
                local_48 = *(uint128_t *)a1;
                v3 = sub_1402baf20(a2, &local_48);
                v4 = local_4c;
                if ((uint8_t)v3 != 0) {
                    v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                *(uint32_u *)&g_14a9f3c68 = v4;
            }
        } else {
            ((struct class_1466839d0 *)(a2))->sub_140bf8ad0(((struct s_140bf8ad0_1 *)((uint64_t)a2->f0xe0_8 * 72 + 0x14a9f0468)), local_4c);
            v5 = as_f32(local_4c);
            if (*(float_u *)&g_14a9f3c64 >= v5) {
                *(float_u *)&g_14a9f3c64 = v5;
            }
        }
    } else {
        ((struct class_1466839d0 *)(a2))->sub_140bf8ad0(((struct s_140bf8ad0_1 *)((uint64_t)a2->f0xe0_8 * 72 + 0x14a9f0480)), local_4c);
    }
    return;
}

float class_1466839d0::vf2(void *a2, void *a3)
{
    uint32_t v1;
    uint128_t local_38;
    uint32_t local_28;

    local_38 = *(uint128_t *)a2;
    sub_14547b7f0(((struct s_1402bb1b0_0 *)(((char *)((void *)this)) + 32)), &local_28, &local_38);
    v1 = local_28;
    *(uint32_u *)a3 = v1;
    return as_f32(v1);
}

void class_1466839d0::sub_140bf8ad0(struct s_140bf8ad0_1 *a2, float a3)
{
    struct s_140bf8ad0_32 *v1;
    struct s_140bf8ad0_34 *v2;
    uint64_t v3, v12;
    void *v4;
    struct s_140bf8ad0_35 *v5;
    float v6, v7, v8, v9, v10;
    uint32_t v11;
    uint8_t v13;
    uint8_t local_29;

    local_29 = 0;
    if (__builtin_expect(!!((uint8_t)this->sub_140bf8bc0(a2, &local_29) == 0), 0)) {
        v1 = (struct s_140bf8ad0_32 *)a2->f0x0_64;
        if (v1 != NULL) {
            v2 = (struct s_140bf8ad0_34 *)a2->f0x8_64;
            if (v2 == NULL) {
                v3 = 1;
                v4 = ((char *)((void *)a2)) + (v3 << 3);
                *(ptr_u *)v4 = this;
                return;
            }
            v5 = (struct s_140bf8ad0_35 *)a2->f0x10_64;
            if (v5 != NULL) {
                v7 = v2->f0xa0_f32;
                v6 = v1->f0xa0_f32;
                v8 = f32_max_x86(v6, 0.0f);
                v9 = f32_max_x86(v7, v8);
                v10 = v5->f0xa0_f32;
                v11 = !(v10 > v9) ? (!(v7 > v8) ? (uint32_t)(uint8_t)-(int32_t)!(v6 > 0.0f) : 1) : 2;
                if ((int8_t)v11 < 0) {
                    return;
                }
                if (!(f32_max_x86(v10, v9) > a3)) {
                    return;
                }
                v12 = v11;
                v4 = ((char *)((void *)a2)) + (v12 << 3);
                *(ptr_u *)v4 = this;
                return;
            }
            v3 = 2;
        } else {
            v3 = 0;
        }
        v4 = ((char *)((void *)a2)) + (v3 << 3);
        *(ptr_u *)v4 = this;
        return;
    }
    v13 = local_29;
    if (v13 > 2) {
        return;
    }
    if (!(*(float_u *)(*(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v13 << 3)) + 160) > a3)) {
        return;
    }
    v12 = v13;
    v4 = ((char *)((void *)a2)) + (v12 << 3);
    *(ptr_u *)v4 = this;
    return;
}

int8_t class_1466839d0::sub_140bf8bc0(struct s_140bf8ad0_1 *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf12)(this, a2->f0x0_64)   != 0) {
        v1 = 0;
    } else {
        v2 = this->vt->vf12(this, a2->f0x8_64);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v1 = 1;
        } else {
            v3 = this->vt->vf12(this, a2->f0x10_64);
            if ((uint8_t)v3 == 0) {
                return 0;
            }
            v1 = 2;
        }
    }
    *(uint8_t *)a3 = v1;
    return 1;
}

uint64_t class_1466839d0::vf12(void *a2)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2, *v3;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == this) {
        return v1;
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 20))(v2)   != 0) {
            return v1;
        }
    }
    v3 = (void *)this->f0x10_64;
    if (v3 != NULL) {
        return VCALL(v3, 19)(v3, a2);
    }
    return 0;
}

int32_t class_146683be0::vf12(struct s_140bf8c80_1 *a2)
{
    if (__builtin_expect(!!((uint8_t)((struct class_1466839d0 *)((struct class_1466839d0 *)this))->vf12(a2) != 0), 0)) {
        return sub_14486c2f0(((struct s_140b4cc90_32 *)(this->f0x8_64)), ((struct s_140b4cc90_32 *)(a2->f0x8_64)));
    }
    return 0;
}

uint64_t class_1466839d0::vf20(void *a2)
{
    uint64_t rax;
    void *v1;

    if (a2 == NULL) {
        return 0;
    }
    if (a2 == this) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return VCALL(v1, 20)(v1, a2);
    }
    return 0;
}

uint64_t class_1466839d0::vf19(void *a2)
{
    uint64_t rax;
    void *v1;

    if (__builtin_expect(!!(a2 != NULL), 1)) {
        if (__builtin_expect(!!(a2 == this), 1)) {
            return (rax & 0xffffffffffffff00) | 1;
        }
        v1 = (void *)this->f0x10_64;
        if (v1 != NULL) {
            return VCALL(v1, 19)(v1, a2);
        }
    }
    return 0;
}

void sub_140bf8d20(struct s_140bf8d20_0 *a1)
{
    sub_140bf8d50(a1);
    a1->f0xb4_32 = 0;
    a1->f0x90_32 = 0;
    return;
}

void sub_140bf8d50(void *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 128)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 136)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1409519a0(v2, 1, 0x7585d45d); return;
    }
    return;
}

void sub_140bf8db0(struct class_146683b30 *a1)
{
    struct s_140bf8d20_0 *v1;
    uint64_t v2;

    if (a1->f0x1e4_32 != 0) {
        v1 = ((struct s_140bf8d20_0 *)(((char *)((void *)a1)) + 496));
        v2 = 0;
        do {
            sub_140bf8d20(v1);
            v2 = v2 + 1;
            v1 = ((struct s_140bf8d20_0 *)(((char *)((void *)v1)) + 192));
        } while (v2 < a1->f0x1e4_32);
    }
    a1->f0x1e0_64 = 24;
    sub_140b4e970(((struct s_140b4e970_0 *)(((char *)((void *)a1)) + 240)));
    sub_140b4e970(((struct s_140b4e970_0 *)(((char *)((void *)a1)) + 320)));
    sub_140b4e970(((struct s_140b4e970_0 *)(((char *)((void *)a1)) + 400))); return;
}
