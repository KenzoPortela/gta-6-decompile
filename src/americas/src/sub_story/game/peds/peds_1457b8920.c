#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b8920.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/peds/peds_141713aa0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1457b8920_0 *sub_1457b8920(struct s_1457b8920_0 *a1)
{
    void *v1;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = (void *)a1 + 16;
    *(uint128_u *)v1 = 0;
    sub_1457b8a10(v1);
    sub_141713aa0(a1->f0x18_64, 68);
    sub_141713aa0(a1->f0x18_64 + 16, 31);
    sub_141713aa0(a1->f0x18_64 + 32, 77);
    sub_141713aa0(a1->f0x18_64 + 48, 51);
    return a1;
}

void sub_1457b89a0(struct s_1457b89a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 5));
    }
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_1457b8a10(struct s_1457b8a10_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4, *v6, *v9, *v10;
    uint64_t v5, v7, v8, v11;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 <= 3), 1)) {
        if (a1->f0x0_32 > 3) {
            v2 = v1;
        } else {
            sub_1457b8ac0(a1);
            v3 = a1->f0x4_32;
            if (v3 == 4) {
                a1->f0x4_32 = 4;
                return;
            }
            v2 = v3;
        }
        v5 = (uint64_t)v2 << 4;
        v4 = (void *)a1->f0x8_64;
        for (;;) {
            if (v4 != NULL) {
                *(uint128_u *)(v4 + v5) = 0;
            }
            if (v5 == 48) {
                a1->f0x4_32 = 4;
                return;
            }
            v5 = v5 + 16;
        }
    }
    if (v1 == 4) {
        a1->f0x4_32 = 4;
        return;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = ((uint64_t)v1 << 4) - 64;
    v8 = 0;
    do {
        v9 = v6 + v8;
        *(uint32_u *)(v9 + 68) = 0;
        v10 = v9 + 72;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)(v9 + 64) = 0;
        *(uint64_u *)v10 = 0;
        v8 = v8 + 16;
    } while (v7 != v8);
    a1->f0x4_32 = 4;
    return;
}

void sub_1457b8ac0(struct s_1457b8ac0_0 *a1)
{
    struct s_1440fc1e0_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8, v11, v12;
    void *v9, *v10;

    v1 = (struct s_1440fc1e0_0 *)sub_144d9c140(8, 64);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_1440fc1e0_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                *(uint128_u *)v5 = 0;
                sub_1440fc1e0(v5, v6);
            }
            v5 = (void *)v5 + 16;
            v6 = (void *)v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        v8 = 0;
        do {
            v9 = (void *)v3 + v8;
            *(uint32_u *)(v9 + 4) = 0;
            v10 = v9 + 8;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)v9 = 0;
            *(uint64_u *)v10 = 0;
            v8 = v8 + 16;
        } while (v4 != v8);
    }
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 4;
    return;
}
