#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450f29f0.h"
#include "americas/src/sub_story/game/audio/audio_140077f80.h"
#include "americas/src/sub_story/game/audio/audio_1400925e0.h"

void sub_1450f29f0(void *a1, uint8_t a2)
{
    void *v1, *v2;
    uint64_t v3, v5, v6, v8;
    struct s_1450f29f0_32 *v4, *v7;

    v1 = a1 + 194;
    if (*(uint8_t *)v1 == 0) {
        return;
    }
    v2 = a1 + 40;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v3 = 0;
        for (;;) {
            if ((*(uint8_t *)v2 & 4) == 0) goto continue_b13;
            if (*(uint8_t *)(a1 + 275) == 1) {
                v4 = *(ptr_u *)(v2 - 40);
                v5 = *(uint64_u *)(v4->f0x0_64 + 56);
                if (v5 != (uint64_t)class_1465f4fc0__vf7) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v4)   == 0) goto continue_b13;
                } else {
                    class_1465f4fc0__vf7((struct class_1465f4fc0 *)v4);
                }
            }
            *(uint8_t *)v2 = *(uint8_t *)v2 & 0xf3;
        continue_b13:
            v3 = v3 + 1;
            if (v3 >= *(uint8_t *)v1) {
                return;
            }
            v2 = v2 + 48;
        }
    } else {
        v6 = 0;
    }
    do {
        if ((*(uint8_t *)v2 & 4) == 0 || v6 == *(uint8_t *)(a1 + 196)) goto continue_b4;
        if (*(uint8_t *)(a1 + 275) == 1) {
            v7 = *(ptr_u *)(v2 - 40);
            v8 = *(uint64_u *)(v7->f0x0_64 + 56);
            if (v8 != (uint64_t)class_1465f4fc0__vf7) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v8))(v7)   == 0) goto continue_b4;
            } else {
                class_1465f4fc0__vf7((struct class_1465f4fc0 *)v7);
            }
        }
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xf3;
    continue_b4:
        v6 = v6 + 1;
        v2 = v2 + 48;
    } while (v6 < *(uint8_t *)v1);
    return;
}

int32_t class_1465f4fc0__vf7(struct class_1465f4fc0 *self)
{
    int32_t v1, v2;

    v1 = self->f0x1f68_32;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        sub_1400925e0((uint32_t)v1);
    }
    self->f0x1f68_32 = 0xffffffff;
    self->f0x1f9c_32 = 0;
    v2 = self->f0x1fb0_32;
    if (__builtin_expect(!!(v2 > -1), 0)) {
        sub_1400925e0((uint32_t)v2);
    }
    self->f0x1fb0_32 = 0xffffffff;
    self->f0x1fe4_32 = 0;
    self->f0x2014_32 = 0;
    self->f0x2000_32 = 2;
    self->f0x1ff8_64 = 0;
    self->f0x2018_8 = 1;
    return 1;
}
