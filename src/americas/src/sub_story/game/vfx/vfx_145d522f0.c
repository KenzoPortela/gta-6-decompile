#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d522f0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"

void sub_145d522f0(void *a1, void *a2)
{
    uint64_t rax;
    void *v1, *v6;
    uint8_t v2, v7, v11, v12, v13, v14, v17;
    uint64_t v3, v4, v5, v8, v9, v10, v16;
    struct s_140203db0_0 *v15;

    v1 = a2 + 8;
    v2 = *(uint8_t *)v1;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!((v2 & 4) == 0), 0)) {
        if ((v2 & 1) == 0) {
            v4 = 176;
            ((void (*)(FD_ANYARGS))sub_1409620b0)(a1 + v4, 1,   &v3);
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_1409620b0)(a1 + 160, 1,   &v3);
        if ((*(uint8_t *)v1 & 0x40) == 0) {
            v5 = 144;
            ((void (*)(FD_ANYARGS))sub_1409620b0)(a1 + v5, 1,   &v3);
        }
    }
    v6 = a2 + 9;
    v7 = *(uint8_t *)v6;
    if (__builtin_expect(!!((v7 & 0x40) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1409620b0)(a1 + 240, 1,   &v8);
        v9 = (v8 & 0xffffffffffffff00) | *(uint8_t *)v6;
    } else {
        v9 = (v3 & 0xffffffffffffff00) | v7;
    }
    if (__builtin_expect(!!((int8_t)v9 < 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1409620b0)(a1 + 256, 1,   &v10);
        v9 = (v10 & 0xffffffffffffff00) | *(uint8_t *)v6;
    }
    if (__builtin_expect(!!((uint8_t)v9 > 63), 0)) {
        ((void (*)(FD_ANYARGS))sub_1409620b0)(a1 + 272, 1,   &v9);
    }
    if (__builtin_expect(!!((*(uint8_t *)(a2 + 10) & 1) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1409620b0)(a1 + 288, 1,   &v9);
    }
    v11 = *(uint8_t *)v6;
    if (__builtin_expect(!!((v11 & 8) == 0 && (v11 & 4) == 0 && (*(uint8_t *)v1 & 1) == 0), 0)) {
        sub_1409620b0(a1 + 16, 1);
        if ((*(uint8_t *)v1 & 8) != 0) {
            sub_1409620b0(a1 + 32, 1);
        }
    }
    v12 = *(uint8_t *)v6;
    if (__builtin_expect(!!((v12 & 0x10) != 0), 0)) {
        sub_1409620b0(a1 + 224, 1);
        v13 = *(uint8_t *)v6;
    } else {
        v13 = v12;
    }
    if (__builtin_expect(!!((v13 & 0x20) != 0), 0)) {
        sub_1409620b0(a1 + 48, 1);
    }
    if ((*(uint8_t *)v1 & 0xa) != 2) {
        return;
    }
    sub_1409620b0(a1 + 192, 1);
    v14 = *(uint8_t *)v1;
    if ((v14 & 0x20) != 0) {
        v15 = a1 + 112;
    } else if ((v14 & 0x10) != 0) {
        v15 = a1 + 96;
    } else {
        if (__builtin_expect(!!((v14 & 0x40) == 0), 0)) {
            if ((int8_t)v14 < 0) {
                v16 = 208;
                sub_1409620b0(a1 + v16, 1); return;
            }
            v17 = *(uint8_t *)v6;
            if ((v17 & 2) != 0 || (((v14 >> 2) | v17) & 1) != 0) {
                v16 = 208;
                sub_1409620b0(a1 + v16, 1); return;
            }
            v16 = 64;
            sub_1409620b0(a1 + v16, 1); return;
        }
        v15 = a1 + 128;
    }
    sub_1409620b0(v15, 1);
    v16 = 80;
    sub_1409620b0(a1 + v16, 1); return;
}
