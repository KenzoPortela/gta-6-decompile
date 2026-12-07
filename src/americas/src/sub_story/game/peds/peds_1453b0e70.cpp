#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b0e70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void sub_1453b0e70(struct s_1453b0e70_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_1453b0e70_32 *v5;
    uint64_t local_40;

    sub_140347fd0(&local_40, ((struct s_1400716e0_0 *)(((char *)((void *)a1)) + 48)));
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        sub_1402c59f0(((struct s_140007c20_0 *)(local_40)));
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_1465bca70 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        v6 = *(uint64_u *)(v5->f0x0_64 + 32);
        if (__builtin_expect(!!(v6 != (uint64_t)class_1465bcd70__vf4), 0)) {
            if (v6 != (uint64_t)class_1465bca70__vf4) {
                if (v6 != (uint64_t)sub_140004380) {
                    ((fn_t)v6)(v5, a2);
                }
            } else {
                class_1465bca70__vf4((struct class_1465bca70 *)v5);
            }
        } else {
            class_1465bcd70__vf4((struct class_1465bcd70 *)v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    sub_1402c59f0(((struct s_140007c20_0 *)(local_40)));
    return;
}

uint64_t class_1465bcd70__vf4(struct class_1465bcd70 *self)
{
    return ((struct class_1465bcd70 *)(self))->sub_1453b0f30();
}

uint64_t class_1465bcd70::sub_1453b0f30()
{
    return this->sub_1453b0fa0();
}

uint64_t class_1465bca70__vf4(struct class_1465bca70 *self)
{
    return ((struct class_1465bca70 *)(self))->sub_1453b0f50();
}

uint64_t class_1465bca70::sub_1453b0f50()
{
    struct s_1453b0f50_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((this->f0x50_8 & 1) == 0), 0)) {
        v1 = (struct s_1453b0f50_32 *)this->f0xb0_64;
        v2 = *(uint64_u *)(v1->f0x0_64 + 32);
    } else {
        v1 = (struct s_1453b0f50_32 *)this->f0xa8_64;
        v2 = *(uint64_u *)(v1->f0x0_64 + 32);
        if (v2 == (uint64_t)class_1465bcd70__vf4) {
            return class_1465bcd70__vf4((struct class_1465bcd70 *)v1);
        }
        if (__builtin_expect(!!(v2 == (uint64_t)sub_140004380), 0)) {
            return v2;
        }
    }
    return ((fn_t)v2)(v1);
}

uint64_t class_1465bcd70::sub_1453b0fa0()
{
    uint64_t v1;
    uint128_t v2, v6, v10;
    void *v3;
    int32_t v4;
    struct class_146641680 *v5, *v9;
    float v7, v8, v11;

    v1 = this->sub_1453b1110();
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(*(uint32_u *)(this->f0x8_64 + 48),   &v2,   &v3);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        this->f0x5c_32 = (uint32_t)(uint64_t)v3;
        this->f0x91_8 = 0;
    } else {
        v4 = (uint32_t)(uint64_t)v3 - this->f0x5c_32 + this->f0x58_32;
        this->f0x58_32 = v4;
        this->f0x5c_32 = (uint32_t)(uint64_t)v3;
        this->f0x91_8 = 0;
        if (this->f0x90_8 != 0) {
            return (uint64_t)v3;
        }
        if (__builtin_expect(!!((this->f0x50_8 & 1) == 0), 0)) {
            v3 = (void *)this->f0x78_64;
            if (((v3 != NULL) & (this->f0x70_64 != 0)) == 1) goto L_b12;
            v5 = (struct class_146641680 *)this->f0x8_64;
            v6 = sub_145210d50(v5->f0x3c_32, insert128(v2, as_u32((float)(int64_t)(uint64_t)v4), 0, 32), 0.0, insert128(v2, as_u32((float)(int64_t)(uint64_t)v5->f0x38_32), 0, 32), 0, 0x3f800000);
            v3 = (void *)this->f0x8_64;
            v7 = *(float_u *)(((char *)(v3)) + 80);
            if (!(v7 >= 1e-6f)) {
                return (uint64_t)v3;
            }
            v8 = 1.0f - as_f32((uint32_t)v6);
        } else {
            v3 = (void *)this->f0x68_64;
            if (((v3 != NULL) & (this->f0x60_64 != 0)) == 1) goto L_b12;
            v9 = (struct class_146641680 *)this->f0x8_64;
            v10 = sub_145210d50(v9->f0x3c_32, insert128(v2, as_u32((float)(int64_t)(uint64_t)v4), 0, 32), 0.0, insert128(v2, as_u32((float)(int64_t)(uint64_t)v9->f0x34_32), 0, 32), 0, 0x3f800000);
            v3 = (void *)this->f0x8_64;
            v11 = *(float_u *)(((char *)(v3)) + 64);
            if (!(as_f32((uint32_t)v10) >= v11)) {
                return (uint64_t)v3;
            }
            v7 = 1.0f;
            v8 = v11 + 1e-6f;
        }
        if (v7 >= v8) {
            this->f0x91_8 = 1;
        }
    }
    return (uint64_t)v3;
L_b12:
    if (*(uint8_t *)v3 != 1) {
        return (uint64_t)v3;
    }
    this->f0x91_8 = 1;
    return (uint64_t)v3;
}

int8_t class_1465bcd70::sub_1453b1110()
{
    struct class_146641680 *v1;
    uint32_t v2;
    void *v3, *v5, *v6;
    uint8_t v4;

    v1 = (struct class_146641680 *)this->f0x8_64;
    if (v1->f0x78_8 != 1 || this->f0x93_8 == 0) {
        v2 = v1->f0x7c_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            if (v2 != 1) {
                if (v2 == 2 && (this->f0x50_8 & 1) == 0) {
                    v3 = (void *)this->f0x88_64;
                    if (((v3 != NULL) & (this->f0x80_64 != 0)) == 1) {
                        v4 = *(uint8_t *)v3;
                        goto L_b4;
                    }
                }
            } else if ((this->f0x50_8 & 1) != 0) {
                v5 = (void *)this->f0x88_64;
                if (((v5 != NULL) & (this->f0x80_64 != 0)) == 1) {
                    v4 = 1;
                    if (*(uint8_t *)v5 != 0) goto L_b4;
                }
            }
        } else {
            v6 = (void *)this->f0x88_64;
            if (__builtin_expect(!!(((v6 != NULL) & (this->f0x80_64 != 0)) == 1 && *(uint8_t *)v6 != 0), 0)) {
                v4 = 1;
                goto L_b4;
            }
        }
    }
    v4 = 0;
L_b4:
    this->f0x92_8 = v4;
    this->f0x93_8 = (((v4 ^ 1) & this->f0x92_8) | this->f0x93_8) & 1;
    return v4;
}
