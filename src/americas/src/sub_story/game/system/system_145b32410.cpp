#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b32410.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"

int32_t class_1465269e0::vf2()
{
    struct class_1465269e0 *self = this;
    uint64_t rdx;
    int8_t v1, v2, v4, v6, v9, v11, v13, v14, v15, v16;
    uint64_t v3, v5, v8;
    bool v7, v10, v12;

    self->f0x2f8_8 = 1;
    if (__builtin_expect(!!((uint8_t)(self->f0xed_8 - 3) < 2), 0)) {
        self->f0x28_32 = 0;
        self->f0xed_8 = 0;
        self->f0xee_8 = 0;
        self->f0xd8_64 = 0x1ffff0001ffff;
    }
    v1 = atomic_cas8((uint64_t)&self->f0xed_8, 0, 1);
    if (__builtin_expect(!!((uint8_t)-v1 != 0), 0)) {
        v2 = self->f0xed_8;
        if (v2 == 0) {
            v3 = v2;
        } else {
            v4 = (v2 & 0xfb) - 1;
            if (v4 > 1) goto L_b2;
            v3 = v4;
        }
        do {
            v5 = (rdx & 0xffffffffffffff00) | 1;
            v6 = atomic_cas8((uint64_t)&self->f0xed_8, 2, 4);
            v7 = v6 == 2;
            v8 = v7 ? (v3 & 0xffffffffffffff00) | 2 : (v3 & 0xffffffffffffff00) | v6;
            if (!v7) {
                v9 = atomic_cas8((uint64_t)&self->f0xed_8, 3, 4);
                v10 = v9 == 3;
                v8 = v10 ? (v8 & 0xffffffffffffff00) | 3 : (v8 & 0xffffffffffffff00) | v9;
                if (!v10) {
                    v11 = atomic_cas8((uint64_t)&self->f0xed_8, 5, 4);
                    v12 = v11 == 5;
                    v8 = v12 ? (v8 & 0xffffffffffffff00) | 5 : (v8 & 0xffffffffffffff00) | v11;
                    v5 = (rdx & 0xffffffffffffff00) | (uint8_t)v12;
                }
            }
            v13 = (uint8_t)v8 == 3;
            v14 = ((uint8_t)v5 ^ 1) | v13;
            rdx = (v5 & 0xffffffffffffff00) | v14;
            if (v14 != 0) {
                v3 = (v8 & 0xffffffffffffff00) | v13;
            } else {
                self->f0x28_32 = 0;
                v15 = atomic_xchg8((uint64_t)&self->f0xed_8, 0);
                self->f0xee_8 = 0;
                self->f0xd8_64 = 0x1ffff0001ffff;
                v3 = v15;
            }
        } while (self->f0xed_8 != 0);
        v16 = atomic_cas8((uint64_t)&self->f0xed_8, 0, 1);
    }
L_b2:
    VCALL(&self->f0x20_64, 1)(((char *)((void *)self)) + 32);
    self->f0x28_64 = 0xc00000000;
    self->f0xed_8 = 0;
    self->f0xee_8 = 0;
    self->f0xd8_64 = 0x1ffff0001ffff;
    self->f0x18_32 = 0;
    self->f0x2f8_8 = 0;
    return 0;
}
