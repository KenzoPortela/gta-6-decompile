#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/peds/peds_1402298b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/physics/physics_1448151e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ec410.h"
#include "americas/src/sub_story/game/script/script_14516ec90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14667ed10::vf9(struct s_1400262f0_0 *a2, struct s_140004ce0_1 *a3, float a4, uint64_t a5)
{
    struct s_14516e780_32 *v1;
    uint32_t v2, v3;
    uint16_t v4;
    uint64_t v5, v6;

    v1 = (struct s_14516e780_32 *)a5;
    if (v1 != NULL) {
        v2 = this->f0x54_32;
        if (__builtin_expect(!!((uint8_t)sub_14516e860(v2) == 0), 1)) {
            v3 = v1->f0x8_32;
            if (__builtin_expect(!!(v3 != -1), 0)) {
                sub_14516e870(((struct s_1448151e0_32 *)((uint64_t)v3 * 56 + this->f0x120_64)), a2, ((void *)(a3->f0x0_64)), a3->f0x8_32, this->f0x70_64, a4, (uint8_t)v2 & 1);
                return;
            }
        }
    }
    v4 = this->f0x128_16;
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)v4 * 56;
    v6 = 0;
    do {
        sub_14516e870(((struct s_1448151e0_32 *)(this->f0x120_64 + v6)), a2, ((void *)(a3->f0x0_64)), a3->f0x8_32, this->f0x70_64, a4, this->f0x54_8 & 1);
        v6 = v6 + 56;
    } while (v5 != v6);
    return;
}

int32_t sub_14516e860(uint32_t a1)
{
    return (a1 >> 16) & 1;
}

void sub_14516e870(struct s_14516e870_0 *a1, struct s_14516e9a0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct class_14667f0c0 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint8_t local_40[12];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = (struct class_14667f0c0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)a4 == 0) {
        return;
    }
    v2 = a1->f0x20_32;
    if (v2 > *(uint16_u *)a3) {
        return;
    }
    v3 = a1->f0x24_32;
    if (v3 + v2 <= *(uint16_u *)(((char *)(a3)) + ((uint64_t)(uint32_t)(a4 - 1) << 1))) {
        return;
    }
    v4 = a6;
    v5 = (uint32_t)a4;
    v6 = a5;
    v7 = ((v5 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v8 = (uint64_t)local_58 - v7;
    v9 = 0;
    do {
        v10 = v9 << 1;
        *(uint16_u *)(v8 + v10) = *(uint16_u *)(((char *)(a3)) + v10) - (uint32_t)__clobbered_r11;
        v9 = v9 + 1;
    } while (v5 != v9);
    *(uint64_u *)local_40 = v8;
    *(uint32_u *)local_50 = v3;
    *(uint32_u *)&local_40[8] = a4;
    *(uint64_u *)&local_50[8] = v6 + __clobbered_r11 * 40;
    v11 = (uint64_t)v1->vt->vf5__purecall;
    if (__builtin_expect(!!(v11 != (uint64_t)class_14667f0c0__vf5), 0)) {
        if (v11 != (uint64_t)class_14667f140__vf5) {
            *(uint8_t *)(v8 - 8) = __clobbered_r10;
            *(uint32_u *)(v8 - 16) = v4;
            ((fn_t)v11)(v1, a2, local_40, local_50);
        } else {
            *(uint8_t *)(v8 - 8) = __clobbered_r10;
            *(uint32_u *)(v8 - 16) = v4;
            class_14667f140__vf5((struct class_14667f140 *)v1, a2, ((struct s_140004ce0_1 *)(local_40)), ((struct s_140001140_32 *)(local_50)), __unset(stack_28), __unset(stack_30));
        }
    } else {
        *(uint8_t *)(v8 - 8) = __clobbered_r10;
        *(uint32_u *)(v8 - 16) = v4;
        class_14667f0c0__vf5(v1, a2, ((struct s_140004ce0_1 *)(local_40)), ((struct s_140001140_32 *)(local_50)), __unset(stack_28), __unset(stack_30));
    }
    return;
}

uint64_t class_14667f0c0__vf5(struct class_14667f0c0 *self, struct s_14516e9a0_1 *a2, struct s_14516e9a0_2 *a3, struct s_14516e9a0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint64_t rax;
    uint8_t v1;
    float v2;
    uint64_t v3, v10, v11;
    uint128_t v4, v13;
    int32_t v5;
    void *v6, *v7, *v8, *v9, *v12;

    v1 = a6;
    v2 = as_f32(a5);
    v3 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(!(v2 > 1.0f)), 0)) {
        if (!(0.0f > v2)) {
            if (v1 == 0) {
                v4 = (uint128_t)as_u32(v2);
                goto L_b4;
            }
            v4 = (uint128_t)as_u32(v2 - f32_round_floor(v2));
            goto L_b4;
        }
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v4 = (uint128_t)as_u32(v2 - f32_round_floor(v2));
    } else {
        v4 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    }
L_b4:
    v5 = a3->f0x8_32;
    if (v5 != 0) {
        v6 = (void *)a3->f0x0_64;
        v7 = (void *)a4->f0x8_64;
        v8 = (void *)self->f0x10_64;
        v9 = (void *)a2->f0x8_64;
        v10 = 0;
        do {
            v11 = *(uint16_u *)(((char *)(v6)) + (v10 << 1));
            v12 = ((char *)(v7)) + v11 * 40;
            v13 = ((uint128_t (*)(FD_ANYARGS))sub_14516ea60)(*(uint64_u *)(((char *)(v12)) + 8), *(uint16_u *)(((char *)(v12)) + 16), insert128(v4, as_u32(as_f32((uint32_t)v4) * *(float_u *)(((char *)(v8)) + (v11 << 2))), 0, 32),   &v3);
            *(uint32_u *)(((char *)(v9)) + (v10 << 2)) = v13;
            v10 = v10 + 1;
        } while (v5 != v10);
    }
    return v3;
}

uint128_t sub_14516ea60(void *a1, uint16_t a2, uint128_t a3)
{
    float v1, v2;

    v1 = *(float_u *)a1;
    v2 = *(float_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)a2 - 1) << 3));
    if (as_f32((uint32_t)a3) > v2 || v1 > as_f32((uint32_t)a3)) {
        a3 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)!(as_f32((uint32_t)a3) < v1), 0, 32), (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)a3))), (uint128_t)as_u32(v1));
    }
    return a3;
}

void class_14667eec0::vf9(struct s_1400262f0_0 *a2, struct s_140004ce0_1 *a3, float a4)
{
    struct class_14667f0c0 *v1;
    uint32_t v2, v6;
    void *v3;
    uint8_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t local_48[16];

    v1 = (struct class_14667f0c0 *)this->f0x130_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a2->f0x0_32;
        if (v2 != 0) {
            memset(((void *)(a2->f0x8_64)), 0, (uint64_t)v2 << 2); return;
        }
    } else {
        v3 = (void *)(uint64_t)this->vt;
        v4 = this->f0x54_32;
        v5 = *(uint64_u *)(((char *)(v3)) + 288);
        if (__builtin_expect(!!(v5 != (uint64_t)class_14667eb80__vf36), 0)) {
            v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(this);
            v3 = (void *)(uint64_t)this->vt;
        } else {
            v6 = this->f0x68_16;
        }
        v7 = *(uint64_u *)(((char *)(v3)) + 304);
        if (__builtin_expect(!!(v7 != (uint64_t)sub_1402298b0), 0)) {
            v8 = ((fn_t)v7)(this, a2, a3, sub_1402298b0);
        } else {
            v8 = this->f0x70_64;
        }
        v9 = (uint64_t)v1->vt->vf5__purecall;
        if (v9 != (uint64_t)class_14667f0c0__vf5) {
            if (__builtin_expect(!!(v9 != (uint64_t)class_14667f140__vf5), 0)) {
                ((fn_t)v9)(v1, a2, a3, local_48, a4, v4 & 1, v6, v8);
            } else {
                class_14667f140__vf5((struct class_14667f140 *)v1, a2, a3, ((struct s_140001140_32 *)(local_48)), a4, v4 & 1);
            }
        } else {
            class_14667f0c0__vf5(v1, a2, a3, ((struct s_140001140_32 *)(local_48)), a4, v4 & 1);
        }
    }
    return;
}

void class_14667f140__vf5(struct class_14667f140 *self, struct s_14516ebf0_1 *a2, struct s_14516ebf0_2 *a3, struct s_14516ebf0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v3;
    void *v4, *v5, *v6, *v7, *v11;
    uint64_t v8;
    uint16_t v9;
    uint128_t v10;

    v1 = a6;
    v2 = a5;
    v3 = a3->f0x8_32;
    if (v3 != 0) {
        v4 = (void *)a3->f0x0_64;
        v5 = (void *)self->f0x10_64;
        v6 = (void *)a4->f0x8_64;
        v7 = (void *)a2->f0x8_64;
        v8 = 0;
        do {
            v9 = *(uint16_u *)(((char *)(v4)) + (v8 << 1));
            ((uint64_t (*)(FD_ANYARGS))sub_14516ec90)(((char *)(v5)) + ((uint32_t)v9 << 5), v2, v1,   &v10);
            v11 = ((char *)(v6)) + (uint64_t)v9 * 40;
            *(uint32_u *)(((char *)(v7)) + (v8 << 2)) = (uint32_t)sub_14516ea60(((void *)(*(uint64_u *)(((char *)(v11)) + 8))), *(uint16_u *)(((char *)(v11)) + 16), v10);
            v8 = v8 + 1;
        } while (v3 != v8);
    }
    return;
}
