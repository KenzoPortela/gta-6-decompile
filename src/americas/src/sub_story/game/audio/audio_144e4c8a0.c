#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e4c8a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"

void sub_144e4c8a0(struct s_144e4c8a0_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    uint16_t v4;
    uint64_t v6;
    struct s_144e4c8a0_32 *v7;

    if (a1->f0x801_8 != 0) {
        return;
    }
    a1->f0x801_8 = 1;
    v1 = a1->f0x7cc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v2 << 1) + 1256);
            if (v4 != 0xffff) {
                sub_144e4c970(sub_144dccae0(v4));
                v3 = a1->f0x7cc_32;
            }
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 < v3);
    }
    v6 = 0;
    do {
        v7 = *(ptr_u *)((void *)a1 + (v6 << 3) + 1288);
        if (__builtin_expect(!!(v7 != NULL && v7->f0x1c_32 == 16), 0)) {
            sub_144e4c9f0(v7->f0x20_64);
        }
        v6 = v6 + 1;
    } while (v6 != 36);
    a1->f0x802_8 = 0;
    a1->f0x804_8 = 0;
    a1->f0x7dc_32 = 0;
    a1->f0x7bc_32 = 0;
    a1->f0x7c0_32 = a1->f0x7bc_32;
    return;
}

void sub_144e4c970(struct s_144e4c970_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v5;
    v256_t v4;

    v1 = a1->f0x14_16;
    if (v1 != -1) {
        if (__builtin_expect(!!((a1->f0x1b_8 & 0x38) != 0), 0)) {
            v2 = sub_144e4c9d0((uint32_t)(int16_t)a1->f0x16_16);
            v3 = sub_144e4c9d0((uint32_t)v1);
            v4 = *(v256_u *)(v3 + 32);
            *(v256_u *)v2 = *(v256_u *)v3;
            *(v256_u *)(v2 + 32) = v4;
        } else {
            v5 = sub_144e4c9d0((uint32_t)v1);
            *(v256_u *)(v5 + 32) = *(v256_u *)v5;
        }
    }
    return;
}

void *sub_144e4c9d0(int32_t a1)
{
    return (void *)g_149ab81c0 + ((int64_t)a1 << 6);
}

void sub_144e4c9f0(struct s_144e4c9f0_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 96);
    if (v1 == 0x144e4ca10) {
        ((void (*)(FD_ANYARGS))sub_144e4ca20)(a1, 16); return;
    }
    ((fn_t)v1)(a1, 0x144e4ca10); return;
}

void sub_144e4ca20(struct s_144e4ca20_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;

    v1 = a1->f0x90_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0xa8_32 == 2;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1, v1, a1->f0x10_32)   != 0) {
            v3 = (void *)a1->f0x90_64;
            if (v3 != NULL) {
                VCALL(v3, 2)(v3);
                a1->f0x90_64 = 0;
            }
        }
    }
    return;
}
