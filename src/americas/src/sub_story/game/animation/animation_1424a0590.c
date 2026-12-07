#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1424a0590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/scene/scene_14100d2b0.h"
#include "americas/src/sub_story/game/scene/scene_14100d820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/animation/animation_145badb30.h"

void sub_1424a0590(uint64_t a1, struct s_1424a05a0_0 *a2)
{
    sub_1424a05a0(a2); return;
}

void sub_1424a05a0(struct s_1424a05a0_0 *a1)
{
    uint32_t v1, v7, v9, v10, v23, v25;
    void *v2, *v5, *v6, *v8, *v16, *v19, *v20, *v28, *v29;
    uint64_t v3, v4, v11, v12, v13, v14, v17, v18, v21, v24, v26, v27;
    uint16_t v15;
    struct s_1424a05a0_32 *v22;
    struct s_1452e2b10_0 *v30;

    v1 = a1->f0x15c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x160_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                sub_144fefc30(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 4);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (void *)a1->f0x170_64;
    v7 = a1->f0x16c_32;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            *(uint32_u *)v8 = 0;
            v10 = a1->f0x16c_32 - 1;
            a1->f0x16c_32 = v10;
            v9 = v10;
        }
        v8 = v8 + 16;
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    a1->f0x15c_32 = 0;
    v11 = a1->f0x160_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    a1->f0x14c_32 = 0;
    v12 = a1->f0x150_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0x13c_32 = 0;
    v13 = a1->f0x140_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    sub_1403c9020((void *)a1 + 296);
    sub_1403c9020((void *)a1 + 280);
    a1->f0x10c_32 = 0;
    v14 = a1->f0x110_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    v15 = a1->f0x102_16;
    if (v15 != 0) {
        v16 = (void *)a1->f0xf8_64;
        v17 = (uint32_t)v15 << 5;
        v18 = 0;
        do {
            v19 = v16 + v18;
            *(uint32_u *)(v19 + 20) = 0;
            v20 = v19 + 24;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v19 + 16) = 0;
            *(uint64_u *)v20 = 0;
            v18 = v18 + 32;
        } while (v17 != v18);
        if (v16 != NULL) {
            sub_144d9c130(v16);
        }
    }
    v22 = (struct s_1424a05a0_32 *)a1->f0xe8_64;
    v23 = a1->f0xe4_32;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v24 = (uint64_t)v23 * 704 + (uint64_t)v22;
        do {
            v25 = v22->f0x8c_32;
            if (v25 == 0) goto continue_b38;
            v26 = (uint64_t)v25 << 4;
            v27 = 0;
            for (;;) {
                v28 = (void *)v22 + v27;
                v29 = v28 + 152;
                v30 = *(ptr_u *)v29;
                if (v30 != NULL) {
                    sub_1452e2b10(v30, *(uint16_u *)(v28 + 144));
                }
                *(uint64_u *)v29 = 0;
                v27 = v27 + 16;
                if (v26 == v27) break;
            }
        continue_b38:
            v22->f0x88_64 = 32;
            v22 = (void *)v22 + 704;
        } while ((uint64_t)v22 != v24);
        v22 = (struct s_1424a05a0_32 *)a1->f0xe8_64;
    }
    a1->f0xe4_32 = 0;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        sub_144d9c130(v22);
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    sub_14100d820((void *)a1 + 208);
    sub_1424a0830((void *)a1 + 72); return;
}

void sub_1424a0830(struct s_1424a0830_0 *a1)
{
    void *v1, *v2;
    struct s_140bac2b0_0 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x8_64 = 0;
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x10_64 = 0;
    }
    v3 = (struct s_140bac2b0_0 *)a1->f0x78_64;
    v4 = a1->f0x74_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 5;
        do {
            sub_140bac2b0(v3);
            v3 = (void *)v3 + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
        v3 = (struct s_140bac2b0_0 *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    sub_140bac2b0((void *)a1 + 80); return;
}

struct class_14659e650 *sub_1424a08d0(void)
{
    return *(ptr_u *)&g_1468a4778;
}

struct class_14659e650 *sub_1424a08e0(void)
{
    return *(ptr_u *)&g_1468a46b8;
}

struct s_145badb30_0 *sub_1424a08f0(void)
{
    struct s_145badb30_0 *v1;

    v1 = (struct s_145badb30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145badb30(v1);
    }
    return v1;
}

void sub_1424a0920(uint64_t a1, struct s_145badb30_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145badb30(a2); return;
    }
    return;
}

void sub_1424a0930(uint64_t a1, struct s_1424a0830_0 *a2)
{
    sub_1424a0830(a2); return;
}
