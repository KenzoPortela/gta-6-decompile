#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a16b20.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"

int32_t class_146526770::vf2(uint64_t a2)
{
    struct class_146526770 *self = this;
    uint64_t r8;
    uint8_t v1, v2, v4, v6, v9, v11, v13, v14, v15, v16, v17, v18, v20, v23, v26, v28, v30, v31, v32,
        v33;
    uint64_t v3, v5, v8, v19, v21, v22, v25;
    bool v7, v10, v12, v24, v27, v29;

    self->f0x8a20_8 = 1;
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
            v5 = (r8 & 0xffffffffffffff00) | 1;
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
                    v5 = (r8 & 0xffffffffffffff00) | (uint8_t)v12;
                }
            }
            v13 = (uint8_t)v8 == 3;
            v14 = ((uint8_t)v5 ^ 1) | v13;
            r8 = (v5 & 0xffffffffffffff00) | v14;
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
    VCALL(&self->f0x20_64, 1)(((char *)((void *)self)) + 32, 1);
    self->f0x28_64 = 0x700000000;
    self->f0xed_8 = 0;
    self->f0xee_8 = 0;
    self->f0xd8_64 = 0x1ffff0001ffff;
    if (__builtin_expect(!!((uint8_t)(self->f0x45ed_8 - 3) < 2), 0)) {
        self->f0x4528_32 = 0;
        self->f0x45ed_8 = 0;
        self->f0x45ee_8 = 0;
        self->f0x45d8_64 = 0x1ffff0001ffff;
    }
    v17 = atomic_cas8((uint64_t)&self->f0x45ed_8, 0, 1);
    if (__builtin_expect(!!((uint8_t)-v17 != 0), 0)) {
        v18 = self->f0x45ed_8;
        if (v18 == 0) {
            v19 = v18;
        } else {
            v20 = (v18 & 0xfb) - 1;
            if (v20 > 1) goto L_b4;
            v19 = v20;
        }
        v21 = __clobbered_rdx;
        do {
            v22 = (v21 & 0xffffffffffffff00) | 1;
            v23 = atomic_cas8((uint64_t)&self->f0x45ed_8, 2, 4);
            v24 = v23 == 2;
            v25 = v24 ? (v19 & 0xffffffffffffff00) | 2 : (v19 & 0xffffffffffffff00) | v23;
            if (!v24) {
                v26 = atomic_cas8((uint64_t)&self->f0x45ed_8, 3, 4);
                v27 = v26 == 3;
                v25 = v27 ? (v25 & 0xffffffffffffff00) | 3 : (v25 & 0xffffffffffffff00) | v26;
                if (!v27) {
                    v28 = atomic_cas8((uint64_t)&self->f0x45ed_8, 5, 4);
                    v29 = v28 == 5;
                    v25 = v29 ? (v25 & 0xffffffffffffff00) | 5 : (v25 & 0xffffffffffffff00) | v28;
                    v22 = (v21 & 0xffffffffffffff00) | (uint8_t)v29;
                }
            }
            v30 = (uint8_t)v25 == 3;
            v31 = ((uint8_t)v22 ^ 1) | v30;
            v21 = (v22 & 0xffffffffffffff00) | v31;
            if (v31 != 0) {
                v19 = (v25 & 0xffffffffffffff00) | v30;
            } else {
                self->f0x4528_32 = 0;
                v32 = atomic_xchg8((uint64_t)&self->f0x45ed_8, 0);
                self->f0x45ee_8 = 0;
                self->f0x45d8_64 = 0x1ffff0001ffff;
                v19 = v32;
            }
        } while (self->f0x45ed_8 != 0);
        v33 = atomic_cas8((uint64_t)&self->f0x45ed_8, 0, 1);
    }
L_b4:
    VCALL(&self->f0x4520_64, 1)(((char *)((void *)self)) + 0x4520);
    self->f0x4528_64 = 0x700000000;
    self->f0x45ed_8 = 0;
    self->f0x45ee_8 = 0;
    self->f0x45d8_64 = 0x1ffff0001ffff;
    self->f0x18_32 = 0;
    self->f0x8a20_8 = 0;
    return 0;
}
