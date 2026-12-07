#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e92130.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/weapons/weapons_142c142c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed6550.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed66c0.h"

int32_t sub_144e92130(struct s_144e92130_0 *a1, struct s_144e92310_0 *a2)
{
    uint64_t v1, v9, v10, v11;
    struct s_144ed6550_0 *v2;
    uint32_t v3, v6;
    void *v4, *v5, *v7, *v8;
    uint8_t local_190[232];
    uint8_t local_a8[108];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        *(uint32_u *)&local_190[128] = 0;
        *(uint64_u *)&local_190[136] = 0;
        *(uint32_u *)&local_190[144] = 0;
        *(uint64_u *)&local_190[152] = 0;
        *(uint32_u *)&local_190[160] = 0;
        *(uint64_u *)&local_190[168] = 0;
        *(uint32_u *)&local_190[176] = 0;
        *(uint64_u *)&local_190[184] = 0;
        *(uint32_u *)&local_190[192] = 0;
        *(uint64_u *)&local_190[200] = 0;
        *(uint32_u *)&local_190[208] = 0;
        *(uint128_u *)&local_190[216] = 0;
        sub_144ed66c0(a1->f0x10_64, local_190);
        *(uint64_u *)&local_a8[96] = 0;
        *(uint32_u *)&local_a8[104] = 0;
        v2 = (struct s_144ed6550_0 *)a1->f0x20_64;
        if (v2 != NULL) {
            sub_144ed6550(v2, local_a8);
        }
        v3 = *(uint32_u *)&local_190[192];
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = *(ptr_u *)&local_190[184];
            v5 = v4 + (uint64_t)v3 * 20;
            v1 = 0;
            for (;;) {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_144e92310(a2, *(uint32_u *)v4, *(uint32_u *)(v4 + 8), 0));
                v4 = v4 + 20;
                if (v4 == v5) break;
            }
        } else {
            v1 = 0;
        }
        v6 = *(uint32_u *)&local_a8[104];
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = *(ptr_u *)&local_a8[96];
            v8 = v7 + (uint64_t)v6 * 20;
            for (;;) {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_144e92310(a2, *(uint32_u *)v7, *(uint32_u *)(v7 + 8), 0));
                v7 = v7 + 20;
                if (v7 == v8) break;
            }
        }
        if (a1->f0xa4_32 != 0) {
            v9 = 8;
            v10 = 0;
            do {
                v11 = a1->f0xa8_64 + v9;
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_144e92310(a2, *(uint32_u *)(v11 - 8), *(uint32_u *)v11, 0));
                v10 = v10 + 1;
                v9 = v9 + 20;
            } while (v10 < a1->f0xa4_32);
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_144e92310(struct s_144e92310_0 *a1, uint64_t a2, float a3, uint64_t a4)
{
    struct s_144e92310_32 *v1, *v3;
    uint32_t v2, v8, v9, v10;
    uint64_t v4, v7, v11;
    float v5, v6;
    void *v12;

    if (__builtin_expect(!!((int32_t)(as_u32(a3) & 0x7fffffff) > 2139095039), 0)) {
        return 0;
    }
    v1 = (struct s_144e92310_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            if (v3->f0x0_32 == (uint32_t)a2) {
                v5 = v3->f0x4_f32;
                v6 = f32_max_x86(a3, v5);
                v3->f0x4_f32 = v6;
                v3->f0x8_8 = 1;
                return v6 != v5;
            }
            v3 = (void *)v3 + 12;
            v4 = v4 - 12;
        } while (v4 != 0);
    }
    if (__builtin_expect(!!(!(a3 > 0.0f)), 1)) {
        return 0;
    }
    if (v2 != a1->f0x0_32) {
        v7 = v2;
    } else {
        v8 = v2 >> 1;
        v9 = (v2 > 1 ? v8 : 1) + v2;
        v1 = (struct s_144e92310_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3), (uint8_t)v8);
        v10 = a1->f0x4_32;
        if (v10 != 0) {
            memcpy(v1, a1->f0x8_64, ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = v9;
        v7 = a1->f0x4_32;
        a2 = (uint32_t)a2;
        a4 = (uint32_t)a4;
    }
    a1->f0x4_32 = (uint32_t)v7 + 1;
    v12 = (void *)v1 + v7 * 12;
    *(uint32_u *)v12 = a2;
    *(float_u *)(v12 + 4) = a3;
    *(uint8_t *)(v12 + 8) = 1;
    *(uint8_t *)(v12 + 9) = a4;
    return 1;
}
