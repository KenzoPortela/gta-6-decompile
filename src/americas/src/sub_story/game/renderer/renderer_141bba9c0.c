#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458a7960.h"

void sub_141bba9c0(struct s_141bba9c0_0 *a1)
{
    int32_t v1;
    void *v2, *v5, *v7, *v8;
    struct s_141bba9c0_32 *v3;
    int64_t v4;
    uint64_t v6;
    v256_t v9;

    v1 = a1->f0xdc0_32 - 1;
    if (__builtin_expect(!!(v1 < 0), 1)) {
        return;
    }
    v2 = (void *)a1 + 2880;
    v3 = (void *)a1 + ((uint64_t)(uint32_t)v1 << 7) + 2880;
    v4 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        if (v3->f0xc_8 == 1) {
            sub_141bbab10(a1, v3->f0x40_32);
            v5 = (void *)v3 + 72;
            v6 = (int64_t)(int32_t)a1->f0xdc0_32 - 1;
            v7 = v2 + (v6 << 7);
            a1->f0xdc0_32 = v6;
            v8 = v7 + 72;
            v3->f0x40_32 = *(uint32_u *)(v7 + 64);
            v9 = *(v256_u *)v7;
            *(v256_u *)((void *)v3 + 32) = *(v256_u *)(v7 + 32);
            *(v256_u *)v3 = v9;
            sub_141bbaa90(v5);
            sub_1458a7960(v5, v8);
            v3->f0x70_64 = *(uint64_u *)(v7 + 112);
            *(uint128_t *)((void *)v3 + 96) = *(uint128_t *)(v7 + 96);
        }
        if (v4 > 1) {
            v3 = (void *)v3 - 128;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_141bbaa90(struct s_141bbaa90_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_141bbaa90_32 *v4, *v5;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_141bbaa90_32 *)v4->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = a1->f0x8_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = a1->f0x0_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_141bbab10(struct s_141bbab10_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v12;
    int32_t v2, v9;
    uint8_t v3, v6;
    uint64_t v4, v10, v11;
    void *v5;
    int64_t v7;

    v1 = a2 & 0x3fffff;
    v2 = a1->f0xdc0_32 - 1;
    if (v2 >= 0) {
        v3 = v1 != 0x3fffff;
        v4 = (uint64_t)(uint32_t)v2 << 7;
        v5 = (void *)a1 + v4 + 2944;
        v6 = 1;
        v7 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v8 = *(uint32_u *)v5 & 0x3fffff;
            if ((uint8_t)(v8 == 0x3fffff ? (uint32_t)(v1 == 0x3fffff) : (uint32_t)((v1 == v8) & v3)) == 1) {
                v6 = v6 & *(uint8_t *)(v5 - 52);
            }
            if (v7 > 1) {
                v5 = v5 - 128;
                v7 = v7 - 1;
            } else {
                break;
            }
        }
        if ((v6 & 1) == 0) {
            return;
        }
    }
    v9 = a1->f0xe04_32;
    v10 = (uint64_t)(uint32_t)v9 - 1;
    do {
        if ((int32_t)v10 < 0) {
            return;
        }
        v11 = (uint64_t)a1 + ((uint64_t)((uint32_t)v10 & 0x7fffffff) << 2) + 3568;
        v12 = *(uint32_u *)v11 & 0x3fffff;
        v10 = v10 - 1;
    } while ((uint8_t)(v1 != 0x3fffff ? (uint32_t)((v12 == v1) & (v12 != 0x3fffff)) : (uint32_t)(v12 == 0x3fffff)) != 1);
    a1->f0xe04_32 = v9 - 1;
    *(uint32_u *)v11 = *(uint32_u *)((void *)a1 + ((int64_t)v9 << 2) + 3564);
    return;
}
