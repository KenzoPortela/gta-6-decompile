#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/system/system_144e34f50.h"
#include "americas/src/sub_story/game/system/system_144e35030.h"
#include "americas/src/sub_story/game/system/system_144e35050.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e73460.h"

void sub_144e72e10(struct s_144e72e10_0 *a1)
{
    void *v1, *v6, *v12;
    int16_t v2, v8, v13;
    struct s_144e72e10_32 *v3;
    uint64_t v4, v5, v9, v10, v11, v15;
    int16_t v7, v14;
    uint8_t local_b8[40];
    uint8_t local_90[40];
    uint8_t local_68[48];

    v1 = (void *)(a1->f0x100_64 + 376);
    sub_144e72fd0(local_90);
    sub_144e73210(v1, local_b8, local_90);
    v2 = a1->f0x1d4_16;
    if (v2 != 0) {
        v3 = (struct s_144e72e10_32 *)a1->f0x100_64;
        if (a1->f0x118_64 != 0) {
            v4 = (uint64_t)((uint32_t)v2 << 1) * 5;
            v5 = 0;
            do {
                v6 = (void *)(a1->f0x1d8_64 + v5);
                v7 = *(uint16_u *)(v6 + 6);
                v8 = *(uint16_u *)v6;
                v9 = v8 != 0xffff ? ((uint32_t)v8 << 6) + a1->f0x1e8_64 : 0;
                if ((v3->f0x1ba_8 & 0x40) != 0 || (v9 != 0 && (uint32_t)*(uint8_t *)(v9 + 29) << 8 != 256)) {
                    sub_144e34f50(a1, local_68, 0, v6);
                } else {
                    sub_144e73130(a1, local_68, v6);
                }
                sub_144e72ff0(local_b8, (uint32_t)v7, local_68);
                v5 = v5 + 10;
            } while (v4 != v5);
        } else {
            v10 = (uint64_t)((uint32_t)v2 << 1) * 5;
            v11 = 0;
            do {
                v12 = (void *)(a1->f0x1d8_64 + v11);
                v13 = *(uint16_u *)v12;
                v14 = *(uint16_u *)(v12 + 6);
                v15 = v13 != 0xffff ? ((uint32_t)v13 << 6) + a1->f0x1e8_64 : 0;
                if ((v3->f0x1ba_8 & 0x40) == 0) {
                    if (v15 == 0) goto continue_b4;
                    if ((uint32_t)*(uint8_t *)(v15 + 29) << 8 == 256) goto continue_b4;
                }
                sub_144e34f50(a1, local_68, 0, v12);
                sub_144e72ff0(local_b8, (uint32_t)v14, local_68);
            continue_b4:
                v11 = v11 + 10;
            } while (v10 != v11);
        }
    }
    sub_144e731c0(local_b8);
    sub_144e2aa90(local_90);
    return;
}

struct s_144e72fd0_0 *sub_144e72fd0(struct s_144e72fd0_0 *a1)
{
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

uint64_t sub_144e72ff0(struct s_144e72ff0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144e730b0_0 *v1;
    struct s_144e2ab30_2 *v2;
    struct s_144e72ff0_32 *v3;
    void *v4, *v7;
    int16_t v5;
    v256_t v6;
    uint8_t local_50[40];

    v1 = (struct s_144e730b0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
        if ((uint8_t)sub_144e2aae0(v2) == 0) {
            v3 = (struct s_144e72ff0_32 *)a1->f0x0_64;
            v4 = (void *)v3->f0x0_64;
            v5 = *(uint16_u *)(v4 + (int64_t)(int32_t)v3->f0x1d8_32 * 96 + ((int64_t)(int32_t)a2 << 1) + 48);
            if (v5 != -1) {
                v6 = *(v256_u *)a3;
                v7 = v4 + (int64_t)v5 * 48;
                *(v256_u *)(v7 + 16) = *(v256_u *)(a3 + 16);
                *(v256_u *)v7 = v6;
            }
        } else {
            sub_144e2ab00(local_50, a1->f0x0_64, v2);
            sub_144e730b0(local_50, a2, a3);
            a1->f0x20_8 = 1;
            v4 = (void *)sub_144e2aa90(local_50);
        }
    } else {
        sub_144e730b0(v1, a2, a3);
        v4 = (void *)a1->f0x18_64;
        *(uint8_t *)v4 = 1;
    }
    return (uint64_t)v4;
}

uint64_t sub_144e730b0(struct s_144e730b0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v4;

    v1 = a1->f0x0_64 + (uint64_t)a2 * 12;
    v2 = *(uint16_u *)(v1 + 34);
    *(uint128_t *)(a1->f0x18_64 + (((v2 & 0x7fff) + ((uint64_t)(v2 >> 15) << 2)) << 2)) = *(uint128_t *)a3;
    v3 = *(uint16_u *)(v1 + 32);
    *(uint128_t *)(a1->f0x18_64 + (((v3 & 0x7fff) + ((uint64_t)(v3 >> 15) << 2)) << 2)) = *(uint128_t *)(a3 + 16);
    v4 = *(uint16_u *)(v1 + 36);
    v5 = (v4 & 0x7fff) + ((uint64_t)(v4 >> 15) << 2);
    *(uint128_t *)(a1->f0x18_64 + (v5 << 2)) = *(uint128_t *)(a3 + 32);
    return v5;
}

void sub_144e73130(struct s_144e73130_0 *a1, void *a2, struct s_144e73130_2 *a3)
{
    struct s_144e73130_32 *v1;
    int16_t v2;
    struct s_144e73130_33 *v3;
    uint64_t v4;
    v256_t v5;

    v1 = (struct s_144e73130_32 *)a1->f0x100_64;
    v2 = a3->f0x6_16;
    if (__builtin_expect(!!(v1->f0x1a0_64 == 0), 0)) {
        v3 = (struct s_144e73130_33 *)a1->f0x468_64;
        if (v3 == NULL) {
            v3 = (struct s_144e73130_33 *)a1->f0x4a0_64;
        }
        v1 = (struct s_144e73130_32 *)v3->f0x100_64;
    }
    v4 = sub_144e35030(v1->f0x178_64, (uint32_t)v2);
    v5 = *(v256_u *)(v4 + 16);
    *(v256_u *)a2 = *(v256_u *)v4;
    *(v256_u *)(a2 + 16) = v5;
    sub_144e35050(a1->f0x144_32, a1->f0x148_64, (uint32_t)v2, a2); return;
}

void sub_144e731c0(struct s_144e731c0_0 *a1)
{
    struct s_144e731c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144e731c0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        a1->f0x8_64 = 0;
    }
    a1->f0x0_64 = 0;
    return;
}

void sub_144e73210(struct s_144e73210_0 *a1, struct s_144e73210_1 *a2, struct s_144e2ab30_0 *a3)
{
    struct s_144e73210_32 *v1, *v2;
    uint32_t v3;

    *(uint128_u *)((void *)a2 + 17) = 0;
    *(uint128_u *)&a2->f0x8_64 = 0;
    a2->f0x0_64 = a1->f0x0_64;
    v1 = (struct s_144e73210_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v3 = atomic_add32((uint64_t)&v1->f0x30_32, 1);
        a2->f0x8_64 = (uint64_t)v1;
        v2 = (struct s_144e73210_32 *)a1->f0x8_64;
    }
    if ((uint8_t)sub_144e2aae0(v2) != 0) {
        sub_144e2ab30(a3, a1->f0x0_64, v2);
        a2->f0x10_64 = (uint64_t)a3;
        a2->f0x18_64 = (uint64_t)a1 + 32;
    }
    return;
}

void sub_144e73290(struct s_144e73290_0 *a1, uint8_t a2)
{
    uint8_t v1;
    void *v2;
    int32_t v3;
    uint64_t v4, v5, v6;
    int16_t v7;
    struct s_144e73290_32 *v8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_90[40];
    uint64_t local_68;

    sub_144daa2b0(&local_c0);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0x51c_8 = a1->f0x51c_8 | 0x40;
    } else {
        v1 = a1->f0x51c_8;
        if ((((v1 & 0x40) == 0) & (a1->f0x118_64 != 0)) != 1) {
            a1->f0x51c_8 = v1 | 0x40;
            return;
        }
        a1->f0x51c_8 = v1 | 0x40;
        if ((v1 & 0x10) == 0) {
            return;
        }
    }
    v2 = (void *)(a1->f0x100_64 + 376);
    sub_144e72fd0(local_90);
    sub_144e73210(v2, &local_b8, local_90);
    v3 = a1->f0x1c4_32;
    if (v3 >= 1) {
        v4 = 0;
        v5 = 2;
        do {
            if ((uint32_t)sub_144e2c200(local_b8, (uint32_t)v4) == -1) goto continue_b5;
            v6 = a1->f0x1c8_64 + v5;
            v7 = *(uint16_u *)v6;
            if (v7 == -1) goto continue_b5;
            if (*(uint16_u *)(a1->f0x180_64 + ((uint64_t)(uint32_t)v7 << 1)) != 0xffff && v4 != (uint32_t)*(int16_u *)(a1->f0x1d8_64 + (uint64_t)*(uint16_u *)(v6 - 2) * 10 + 6)) {
                sub_144e73460(&local_b8, (uint32_t)v4, &local_68, __noarg);
                sub_144e35050(a1->f0x144_32, a1->f0x148_64, (uint32_t)v4, &local_68);
                sub_144e72ff0(&local_b8, (uint32_t)v4, &local_68);
            }
        continue_b5:
            v4 = v4 + 1;
            v5 = v5 + 6;
        } while ((uint64_t)v3 != v4);
    }
    v8 = (struct s_144e73290_32 *)a1->f0x118_64;
    if (v8 != NULL) {
        QueryPerformanceCounter(&local_68);
        v8->f0x14_f32 = f32_fma((float)(int64_t)(local_68 - local_c0), *(float_u *)&g_149e4f5c4, v8->f0x14_f32);
    }
    sub_144e731c0(&local_b8);
    sub_144e2aa90(local_90);
    return;
}
