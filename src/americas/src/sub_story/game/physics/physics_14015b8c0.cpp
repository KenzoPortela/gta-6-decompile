#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/task/ai_14013ee80.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/streaming/streaming_144fff2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

uint64_t sub_14015b8c0(struct s_14015b8c0_0 *a1, uint32_t a2, struct s_14015baa0_0 *a3)
{
    uint32_t v1, v8, v9, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v11, v13, v15;
    uint8_t v6;
    struct s_14015b8c0_32 *v7;
    bool v16;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf3fc + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 20);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_14015baa0(a3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae88));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v11 = v7->f0x20_64;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        v4 = v16 ? v11 : v15;
        if (v11 != v15) {
            v11 = v4;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        return sub_140189080(v7, a3);
    }
    return v4;
}

void sub_14015ba40(struct s_14015ba40_0 *a1, struct s_14015ba40_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_14650f780 *)((struct class_14650f780 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_14650f780::vf2()
{
    sub_14015bb30(this); return;
}

void sub_14015baa0(struct s_14015baa0_0 *a1)
{
    void *v1, *v2;

    a1->f0x74_32 = 0;
    v1 = (void *)a1->f0x78_64;
    if (__builtin_expect(!!((uint64_t)a1 + 128 != (uint64_t)v1 && v1 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x70_32 = 4;
    a1->f0x78_64 = 0;
    a1->f0x14_32 = 0;
    v2 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x10_32 = 10;
    a1->f0x18_64 = 0;
    return;
}

void sub_14015bb30(struct s_14015bb30_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v8, v9;
    struct s_14015bce0_0 *v5;
    struct s_144e510e0_0 *v10;

    v1 = a1->f0x74_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x78_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_14015bce0_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                sub_14015bce0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 160);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    a1->f0x74_32 = 0;
    v6 = a1->f0x14_32;
    if (v6 == 0) {
        a1->f0x14_32 = 0;
        return;
    }
    v7 = (void *)a1->f0x18_64;
    v8 = (uint64_t)v6 << 3;
    v9 = 0;
    do {
        v10 = ((struct class_1463708a0 *)(*(ptr_u *)(((char *)(v7)) + v9)));
        if (v10 != NULL) {
            sub_14015bbe0(v10);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 96);
        }
        v9 = v9 + 8;
    } while (v8 != v9);
    a1->f0x14_32 = 0;
    return;
}

void sub_14015bbe0(struct s_144e510e0_0 *a1)
{
    sub_144e510e0(a1); return;
}

void sub_14015bbf0(struct s_14015bbf0_0 *a1, uint64_t a2)
{
    struct s_14015bbf0_33 *v1;
    struct s_14015bbf0_34 *v2;
    struct s_14015bbf0_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 21) {
        return;
    }
    v1 = ((struct s_14015bbf0_33 *)(*(ptr_u *)(a1->f0x8_64 + 160)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14015bbf0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae88));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_14015bbf0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

struct s_1412ffe10_1 *sub_14015bcb0(struct s_1412ffff0_0 *a1, struct s_144fff2b0_1 *a2)
{
    struct s_1412ffe10_1 *v1;

    v1 = (struct s_1412ffe10_1 *)sub_14013ee80(a1, a2);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1401139d0_34 *)(sub_1412ffe10(a1, v1)));
}

void sub_14015bce0(struct s_14015bce0_0 *a1)
{
    uint64_t v1;

    sub_14017dc60(((struct s_14002eb40_35 *)(a1->f0x90_64)), 1);
    a1->f0x38_64 = 20;
    a1->f0x2c_32 = 0;
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(a1))); return;
}
