#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144da2990.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"

void sub_144da2990(uint8_t a1, struct s_144da29d0_0 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 > 46), 0)) {
        sub_144da29d0(a2); return;
    }
    v1 = (uint64_t)a1 & 0x3f;
    if (lshr64(0x684008800000, v1) & 1) {
        sub_144da2a00(a2); return;
    }
    if (lshr64(0x50000000, v1) & 1) {
        sub_144da2be0(a2); return;
    }
    sub_144da29d0(a2); return;
}

void sub_144da29d0(struct s_144da29d0_0 *a1)
{
    a1->f0x18_8 = 6;
    sub_144da29f0(a1->f0x10_64, *(uint32_u *)(a1->f0x8_64 + 24)); return;
}

void sub_144da29f0(struct s_144da2a30_0 *a1, int32_t a2)
{
    sub_144da2a30(a1, (uint32_t)a2); return;
}

void sub_144da2a00(struct s_144da2a00_0 *a1)
{
    struct s_144da2a00_32 *v1;

    a1->f0x18_8 = 6;
    v1 = (struct s_144da2a00_32 *)a1->f0x8_64;
    sub_144da2a20(a1->f0x10_64, v1->f0x15_8, v1->f0x18_32); return;
}

void sub_144da2a20(struct s_144da2af0_0 *a1, uint8_t a2, int32_t a3)
{
    sub_144da2af0(a1, a2, (uint32_t)a3); return;
}

void sub_144da2a30(struct s_144da2a30_0 *a1, int32_t a2)
{
    uint32_t v1, v7, v8, v9, v10, v12, v14, v17, v18, v19;
    uint64_t v2, v3, v4, v5, v13, v15;
    struct s_144da2a30_33 *v6;
    int32_t v11;
    struct s_144da2a30_35 *v16;

    v1 = (uint32_t)a2 & 0x7fffffff;
    if (v1 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_149fe64f0;
    v2 = *(uint64_u *)&g_149fe5f78;
    v5 = (a2 < 0 ? v3 : v2) + v1;
    v4 = (int8_t)a1->f0x80_8;
    v6 = *(ptr_u *)(*(uint64_u *)(v5 + 40) + 16);
    v7 = v4 + 1;
    v8 = v6->f0x14_32 & 0x7fff;
    a1->f0x80_8 = v7;
    *(uint64_u *)((void *)a1 + (v4 << 3) + 64) = v8 != 0 ? (uint64_t)v6 : 0;
    v9 = *(uint32_u *)(v5 + 28);
    v10 = v9 & 0x7fffffff;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = v9;
        v12 = v10;
        v13 = v7;
        for (;;) {
            v14 = v13 + 1;
            v15 = (v11 < 0 ? v3 : v2) + v12;
            v16 = *(ptr_u *)(*(uint64_u *)(v15 + 40) + 16);
            v17 = v16->f0x14_32 & 0x7fff;
            a1->f0x80_8 = v14;
            *(uint64_u *)((void *)a1 + ((int64_t)(int8_t)v13 << 3) + 64) = v17 == 0 ? 0 : (uint64_t)v16;
            v18 = *(uint32_u *)(v15 + 28);
            v19 = v18 & 0x7fffffff;
            if (v19 == 0) break;
            v11 = v18;
            v12 = v19;
            v13 = v14;
        }
    }
    return;
}

void sub_144da2af0(struct s_144da2af0_0 *a1, uint8_t a2, int32_t a3)
{
    uint64_t r11;
    uint32_t v1, v6, v15;
    uint64_t v2, v3, v10, v17;
    struct s_144da2af0_32 *v4, *v5;
    int32_t v7, v16;
    uint8_t v8, v11, v12, v13;
    uint8_t v9;
    struct s_144da2af0_34 *v14;

    v1 = (uint32_t)a3 & 0x7fffffff;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_149fe5f78;
    v3 = *(uint64_u *)&g_149fe64f0;
    v4 = (struct s_144da2af0_32 *)((a3 < 0 ? v3 : v2) + v1);
    if (a2 == 0) {
        v5 = v4;
    } else {
        v5 = v4;
        v6 = a2;
        do {
            v7 = v5->f0x1c_32;
            r11 = (uint64_t)(uint32_t)v7 & 0x7fffffff;
            if (__builtin_expect(!!(r11 == 0), 0)) {
                v5 = NULL;
                break;
            }
            v5 = (struct s_144da2af0_32 *)((v7 < 0 ? v3 : v2) + r11);
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v8 = 1;
    v9 = a1->f0x80_8;
    for (;;) {
        v10 = v9;
        v11 = (v4 != v5) & v8;
        v8 = v11;
        if (__builtin_expect(!!(v11 == 1), 0)) {
            v12 = v9 + 1;
            a1->f0x80_8 = v12;
            v9 = v12;
            *(uint64_u *)((void *)a1 + (v10 << 3) + 64) = 0;
        } else {
            v13 = v9 + 1;
            v9 = v13;
            v14 = *(ptr_u *)(v4->f0x28_64 + 16);
            v15 = v14->f0x14_32 & 0x7fff;
            a1->f0x80_8 = v13;
            if (v15 == 0) {
                *(uint64_u *)((void *)a1 + (v10 << 3) + 64) = 0;
            } else {
                *(ptr_u *)((void *)a1 + (v10 << 3) + 64) = v14;
            }
        }
        v16 = v4->f0x1c_32;
        v17 = (uint64_t)(uint32_t)v16 & 0x7fffffff;
        if (v17 == 0) break;
        v4 = (struct s_144da2af0_32 *)((v16 < 0 ? v3 : v2) + v17);
    }
    return;
}

void sub_144da2be0(struct s_144da2be0_0 *a1)
{
    struct s_144da2be0_32 *v1;

    a1->f0x18_8 = 2;
    v1 = (struct s_144da2be0_32 *)a1->f0x8_64;
    sub_144da2c00(a1->f0x10_64, v1->f0x15_8, v1->f0x18_32); return;
}

void sub_144da2c00(struct s_144da2c10_0 *a1, uint8_t a2, int32_t a3)
{
    sub_144da2c10(a1, a2, (uint32_t)a3); return;
}

void sub_144da2c10(struct s_144da2c10_0 *a1, uint8_t a2, int32_t a3)
{
    uint32_t v1, v7, v10, v11, v13;
    uint64_t v2, v3, v4, v9, v15;
    struct s_144da2c10_32 *v5, *v6;
    int32_t v8, v14;
    struct s_144da2c10_34 *v12;

    v1 = (uint32_t)a3 & 0x7fffffff;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_149fe5f78;
    v3 = *(uint64_u *)&g_149fe64f0;
    v4 = a3 < 0 ? v3 : v2;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v5 = (struct s_144da2c10_32 *)(v4 + v1);
    v6 = v5;
    v7 = a2;
    do {
        v8 = v6->f0x1c_32;
        v9 = (uint64_t)(uint32_t)v8 & 0x7fffffff;
        if (v9 == 0) {
            v6 = NULL;
            break;
        }
        v6 = (struct s_144da2c10_32 *)((v8 < 0 ? v3 : v2) + v9);
        v7 = v7 - 1;
    } while (v7 != 0);
    if (v5 == v6) {
        return;
    }
    v10 = (v9 & 0xffffffffffffff00) | a1->f0x80_8;
    for (;;) {
        v11 = v10 + 1;
        v12 = *(ptr_u *)(v5->f0x28_64 + 16);
        v13 = v12->f0x14_32 & 0x7fff;
        a1->f0x80_8 = v11;
        *(uint64_u *)((void *)a1 + ((int64_t)(int8_t)v10 << 3) + 64) = v13 == 0 ? 0 : (uint64_t)v12;
        v14 = v5->f0x1c_32;
        v15 = (uint64_t)(uint32_t)v14 & 0x7fffffff;
        if (v15 == 0) break;
        v5 = (struct s_144da2c10_32 *)((v14 < 0 ? v3 : v2) + v15);
        if (v5 == v6) break;
        v10 = v11;
    }
    return;
}
