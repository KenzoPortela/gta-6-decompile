#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141093b10.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"

uint64_t sub_141093b10(struct s_141093b10_0 *a1)
{
    void *v1, *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint8_t v3, v11;
    uint64_t v13, v21;
    struct s_141093b10_32 *v22, *v23;
    uint8_t local_20[8];

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
        v2 = (void *)a1->f0x8_64;
        v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 19))(v2);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            a1->f0x11_8 = a1->f0x11_8 | 8;
        }
        v4 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 20))(v4)   != 0), 0)) {
            a1->f0x11_8 = a1->f0x11_8 | 0x40;
        }
        v5 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 21))(v5)   != 0), 0)) {
            a1->f0x11_8 = a1->f0x11_8 | 0x80;
        }
        v6 = (void *)a1->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 23))(v6)   != 0) {
            a1->f0x12_8 = a1->f0x12_8 | 1;
        }
        v7 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 24))(v7)   != 0), 0)) {
            a1->f0x12_8 = a1->f0x12_8 | 2;
        }
        v8 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 25))(v8)   != 0), 0)) {
            a1->f0x12_8 = a1->f0x12_8 | 4;
        }
        v9 = (void *)a1->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 34))(v9)   != 0) {
            a1->f0x13_8 = a1->f0x13_8 | 0x10;
        }
        v10 = (void *)a1->f0x8_64;
        VCALL(v10, 13)(v10, local_20);
        if (*(uint32_u *)&local_20[4] == 2) {
            a1->f0x11_8 = a1->f0x11_8 | 0x10;
            v11 = 0;
        } else {
            v12 = (void *)a1->f0x8_64;
            if (v12 != NULL) {
                v13 = VCALL(v12, 46)(v12);
                v14 = (void *)a1->f0x8_64;
                if (v14 != NULL) {
                    VCALL(v14, 49)(v14, local_20, (uint32_t)v13 - 1);
                    goto L_b12;
                }
            }
            *(uint64_u *)local_20 = 0x100000000;
        L_b12:
            v11 = (uint32_t)sub_144f260b0(local_20) < 2;
        }
        v15 = (void *)a1->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 22))(v15)   != 0) {
            a1->f0x11_8 = a1->f0x11_8 | 0x20;
            v11 = 0;
        }
        if ((v3 | v11) == 0) {
            v16 = (void *)a1->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 42))(v16)   != 0) {
                a1->f0x12_8 = a1->f0x12_8 | 8;
            }
        }
        v17 = (void *)a1->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 32))(v17)   != 0) {
            a1->f0x12_8 = a1->f0x12_8 | 0x10;
        }
        v18 = (void *)a1->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 33))(v18)   != 0) {
            a1->f0x12_8 = a1->f0x12_8 | 0x80;
        }
        v19 = (void *)a1->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 38))(v19)   == 0) {
            a1->f0x10_8 = a1->f0x10_8 | 4;
        }
        v20 = (void *)a1->f0x8_64;
        v21 = VCALL(v20, 18)(v20);
        a1->f0x10_32 = a1->f0x10_32 | (uint32_t)v21;
    }
    v22 = (struct s_141093b10_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v22 != NULL), 1)) {
        v22->f0x20_32 = a1->f0x0_32;
        v23 = (struct s_141093b10_32 *)a1->f0x18_64;
        v22 = (struct s_141093b10_32 *)VCALL(v23, 1)(v23);
    }
    return (uint64_t)v22;
}
