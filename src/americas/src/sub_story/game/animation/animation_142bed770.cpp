#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bed770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/animation/animation_140a20530.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/network/network_140d39250.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/audio/audio_141d092a0.h"
#include "americas/src/sub_story/game/animation/animation_142703840.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450eb5a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_142bed770(struct s_142bed770_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_1450caf90_0 *v2;
    struct s_142bed770_32 *v3;

    v1 = a1->f0x968_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1450caf90_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_142bed820(((struct s_1401af5d0_0 *)(a1)), a1->f0x964_32, 1, v2, ((uint64_t)(((char *)((void *)a1)) + 2400)), 0, 1);
    sub_142beda30(((struct s_1401af5d0_0 *)(a1))); return;
}

uint64_t sub_142bed800(struct s_142bed800_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;

    return ((fn_t)a1->f0x0_64)((int32_t)a1->f0x8_32 + a1->f0x10_64, rdx, r8);
}

void sub_142bed820(struct s_142bed820_0 *a1, uint32_t a2, uint64_t a3, struct s_1450caf90_0 *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint16_t v1, v15;
    void *v2, *v4, *v9, *v10, *v14, *v16, *v19;
    uint64_t v3, v6, v8, v12, v13, v17;
    uint32_t v5;
    struct s_142bed820_32 *v7;
    struct s_1450caf90_0 *v11;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v20;
    uint32_t local_64;
    uint128_t local_60;
    uint8_t local_50[10];

    if ((uint8_t)sub_142bedb00(a1, a2, (a3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)a3 == 1)) == 0) {
        return;
    }
    sub_142bedb20(((struct s_142bedb20_0 *)(&local_60)), a2, (uint32_t)a3, a4, a5, a6, a7);
    v1 = a1->f0x38_16;
    v2 = (void *)a1->f0x30_64;
    if (__builtin_expect(!!(v1 != a1->f0x3a_16), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(8, v5 << 5);
        if (v1 != 0) {
            v6 = (uint32_t)v1 << 5;
            v7 = ((struct s_142bed820_32 *)(((char *)(v4)) + 16));
            v8 = 16;
            for (;;) {
                v9 = ((char *)((void *)v7)) - 16;
                if ((uint64_t)v7 == 16) goto continue_b8;
                v10 = ((char *)(v2)) + v8;
                *(uint128_u *)v9 = *(uint128_u *)(((char *)(v10)) - 16);
                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
                v7->f0x0_64 = (uint64_t)v11;
                if (v11 != NULL) {
                    sub_1450caf90(v11, v7);
                }
                v7->f0x8_16 = *(uint16_u *)(((char *)(v10)) + 8);
            continue_b8:
                if (v8 - v6 != -16) {
                    v7 = ((struct s_142bed820_32 *)(((char *)((void *)v7)) + 32));
                    v8 = v8 + 32;
                } else {
                    break;
                }
            }
        }
        v12 = ((uint32_t)v1 << 5) + (uint64_t)v4;
        v13 = 0;
        do {
            v14 = (void *)(v12 + v13);
            if (v14 != NULL) {
                local_64 = 0;
                sub_142bedb20(((struct s_142bedb20_0 *)(v14)), 0, 4, 0, ((uint64_t)(&local_64)), 0, 1);
            }
            v13 = v13 + 32;
        } while (v13 != 512);
        v15 = a1->f0x3a_16;
        if (v15 != 0) {
            v16 = ((char *)(v2)) + 16;
            v17 = (uint32_t)v15 << 5;
            do {
                v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
                if (v18 != NULL) {
                    sub_1450cb0e0(v18, v16);
                }
                *(uint64_u *)v16 = 0;
                v16 = ((char *)(v16)) + 32;
                v17 = v17 - 32;
            } while (v17 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x3a_16 = v5;
        a1->f0x30_64 = (uint64_t)v4;
        v3 = a1->f0x38_16;
    }
    a1->f0x38_16 = v3 + 1;
    v19 = ((char *)(v4)) + ((uint32_t)(uint16_t)v3 << 5);
    *(uint128_u *)v19 = local_60;
    if ((void *)v19 != &local_60) {
        sub_14546b690(((char *)(v19)) + 16, ((struct s_1400016d0_33 *)(*(uint64_u *)local_50)));
    }
    *(uint16_u *)(((char *)(v19)) + 24) = *(uint16_u *)&local_50[8];
    sub_142bedb80(a1);
    sub_142bedc70(a1, 0);
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
    if (v20 != NULL) {
        sub_1450cb0e0(v20, local_50);
    }
    return;
}

void sub_142beda30(struct s_142beda30_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_142beda30_32 *v2;
    void *v5, *v7;
    uint128_t local_68;
    uint8_t local_58[64];

    *(uint64_u *)(((char *)((void *)a1)) + 2400) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2408) = 0x1ffff;
    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = *(uint32_u *)(a1->f0x48_64 + 164);
        v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
        if (v6 != 0) {
            local_68 = 0;
            sub_1400ff690(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(v7)), v6, &local_68);
            sub_140a20ff0(((struct s_140c86290_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1401013c0_1 *)(local_58)), a1->f0x40_64);
        }
        sub_142ff25e0(((struct s_1400016d0_33 *)(v7)), 0, 1, 1);
    }
    return;
}

int8_t sub_142bedb00(struct s_142bedf20_0 *a1, uint32_t a2, uint32_t a3)
{
    bool v1;

    v1 = (uint32_t)sub_142bedf20(a1, a2, a3) == 1;
    return v1;
}

struct s_142bedb20_0 *sub_142bedb20(struct s_142bedb20_0 *a1, uint32_t a2, uint32_t a3, struct s_1450caf90_0 *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    void *v3;

    v1 = a6;
    v2 = a7;
    v3 = (void *)a5;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = *(uint32_u *)&g_14a955174;
    a1->f0x8_32 = *(uint32_u *)v3;
    a1->f0xc_32 = a3;
    a1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        sub_1450caf90(a4, ((char *)((void *)a1)) + 16);
    }
    a1->f0x18_8 = v1;
    a1->f0x19_8 = v2;
    return a1;
}

void sub_142bedb80(struct s_142bedb80_0 *a1)
{
    struct s_142bedb80_32 *v1;
    void *v2;
    struct class_1462b03e0 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_142bedb80_33 *v6;
    uint8_t local_100[224];

    if (a1->f0x38_16 == 0) {
        return;
    }
    v1 = (struct s_142bedb80_32 *)a1->f0x30_64;
    v2 = ((char *)((void *)v1)) + 8;
    sub_142bede50(a1, v1->f0x0_32, v2, v1->f0x18_8, v1->f0x19_8);
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v4 = a1->f0x90_32;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
        }
    }
    ((struct class_146244580 *)((struct class_146244580 *)local_100))->ctor(*(uint32_u *)a1->f0x40_64, f32_to_i64_trunc(a1->f0xb8_f32), a1->f0xa0_32, v1->f0xc_32, ((uint64_t)(v2)), v1->f0x10_64, v5);
    v3->vt->vf1(v3, local_100, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_100))->dtor();
    return;
}

void sub_142bedc70(struct s_142bedc70_0 *a1, uint8_t a2)
{
    float v1, v4;
    uint8_t v2, v3;
    uint32_t v5, v6;
    bool v7;
    uint8_t local_20[8];

    sub_142bec8a0(((struct s_142bec8a0_0 *)(local_20)));
    *(uint8_t *)&local_20[2] = a1->f0x38_16 != 0;
    if (a1->f0x8_32 - 7 > 1) {
        v1 = a1->f0xb8_f32;
        v2 = 0;
        v3 = 0;
    } else {
        v5 = a1->f0xb0_32;
        v4 = a1->f0xb8_f32;
        v6 = a1->f0xac_32;
        v7 = v5 > v6;
        v2 = v7;
        v3 = v5 <= v6;
        if (!(v7)) {
            v1 = f32_round_ceil(v4 + -0.2f);
        } else {
            v1 = f32_round_floor(v4 + 0.2f);
        }
    }
    *(uint32_u *)&local_20[4] = f32_to_i32_trunc(v1);
    *(uint8_t *)local_20 = v2;
    *(uint8_t *)&local_20[1] = v3;
    ((void (*)(FD_ANYARGS))sub_142bedd10)(a1, local_20, a2, __noarg);
    return;
}

void sub_142bedd10(struct s_142bedd10_0 *a1, void *a2, uint8_t a3)
{
    if (a3 == 0) {
        if (*(uint64_u *)a2 == a1->f0x108_64) {
            return;
        }
    }
    a1->f0x108_64 = *(uint64_u *)a2;
    sub_142bedd40(((struct s_1401af5d0_0 *)(a1))); return;
}

void sub_142bedd40(struct s_142bedd40_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142bedd40_32 *v2;
    void *v5, *v7, *v11;
    struct s_142bedd40_33 *v6;
    uint64_t v8, v9, v10;
    struct s_141532300_1 *v12;

    v1 = a1->f0x90_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    sub_141532300(a1, ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), ((struct s_140005a50_0 *)(a1->f0x48_64 + 72)), ((char *)((void *)a1)) + 264, 0xffffffff, a1->f0xf4_8);
                }
            }
        }
    }
    v6 = (struct s_142bedd40_33 *)a1->f0x40_64;
    if (v6->f0x70_16 == 0) {
        return;
    }
    v7 = ((char *)((void *)a1)) + 264;
    v8 = 112;
    v9 = 0;
    do {
        v10 = v6->f0x68_64 + v8;
        v11 = *(ptr_u *)v10;
        if (v11 == NULL) goto continue_b10;
        v12 = (struct s_141532300_1 *)sub_140d39360(*(uint64_u *)(v10 - 48));
        if (v12 != NULL) {
            sub_141532300(a1, v12, ((struct s_140005a50_0 *)(((char *)(v11)) + 16)), v7, (uint32_t)v9, 1);
            v6 = (struct s_142bedd40_33 *)a1->f0x40_64;
        }
    continue_b10:
        v9 = v9 + 1;
        v8 = v8 + 128;
    } while (v9 < v6->f0x70_16);
    return;
}

void sub_142bede50(struct s_142bede50_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v4;
    float v2, v3;
    uint32_t v5, v6, v7, v8;

    v1 = a5;
    v2 = (float)(int64_t)(uint64_t)a2;
    v3 = a1->f0xb8_f32;
    if (!(v2 > v3)) {
        a1->f0x9d_8 = v1;
        if (!(v3 > v2)) {
            v4 = v1 ^ 1;
            a1->f0x9c_8 = (*(uint32_u *)a3 != 0) | v4;
            a1->f0xa0_32 = a2;
            v5 = *(uint32_u *)a3;
            a1->f0xb4_32 = v5;
            a1->f0xec_8 = v4 & a4;
            ((void (*)(FD_ANYARGS))sub_141d092a0)(a1, (uint8_t)v5); return;
        }
        a1->f0x9c_8 = 0;
        a1->f0xa0_32 = a2;
        a1->f0xb4_32 = *(uint32_u *)a3;
        v6 = f32_to_i64_trunc(f32_round_ceil(v3));
        a1->f0xac_32 = v6;
        v7 = v6 - 1;
    } else {
        a1->f0x9d_8 = v1;
        a1->f0x9c_8 = 0;
        a1->f0xa0_32 = a2;
        a1->f0xb4_32 = *(uint32_u *)a3;
        v8 = f32_to_i64_trunc(f32_round_floor(v3));
        a1->f0xac_32 = v8;
        v7 = v8 + 1;
    }
    a1->f0xb0_32 = v7;
    a1->f0xec_8 = a4;
    a1->f0xe0_32 = 0;
    sub_141d092a0(a1); return;
}

int32_t sub_142bedf20(struct s_142bedf20_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5;
    uint16_t v2;
    void *v3;

    v1 = sub_1450eb5c0(a1, a2, a3);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = a1->f0x38_16;
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = (uint32_t)v2 << 5;
    v5 = 0;
    while (*(uint32_u *)(((char *)(v3)) + v5) != a2) {
        v5 = v5 + 32;
        if (v4 == v5) {
            return 1;
        }
    }
    return 530;
}
