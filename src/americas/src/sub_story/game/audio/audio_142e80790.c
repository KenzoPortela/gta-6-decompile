#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e80790.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145c0e670.h"

void sub_142e80790(uint64_t a1, struct s_142e807a0_0 *a2)
{
    sub_142e807a0(a2); return;
}

void sub_142e807a0(struct s_142e807a0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v12, v14, v16;
    void *v2, *v4, *v5, *v8, *v11, *v15;
    uint64_t v3;
    struct s_142e808b0_0 *v13;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b13;
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) {
                        v2 = (void *)a1->f0x18_64;
                        goto L_b13;
                    }
                    v3 = v6;
                } else {
                    if (*(uint32_u *)(v2 + ((uint64_t)v6 << 4)) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b13:
    v7 = a1->f0x14_32;
    v8 = v2;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint32_u *)v8 = 0;
            a1->f0x14_32 = v10;
            v9 = v10;
        }
        v8 = v8 + 16;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v11 = (void *)a1->f0x8_64;
    v12 = a1->f0x4_32;
    if (v12 != 0) {
        v13 = v11 + 8;
        v14 = v12;
        do {
            v15 = (void *)v13 - 8;
            if (*(uint32_u *)v15 != 0) {
                *(uint32_u *)v15 = 0;
                sub_142e808b0(v13);
                v16 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v16;
                v14 = v16;
            }
            v13 = (void *)v13 + 56;
        } while (v14 != 0);
        v11 = (void *)a1->f0x8_64;
    }
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142e808b0(struct s_142e808b0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v7;
    uint64_t v4, v5, v8;
    struct s_142e80980_0 *v6;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x20_64;
    v3 = a1->f0x1c_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 4;
        v5 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v5));
            v5 = v5 + 16;
        } while (v4 != v5);
        v2 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v6 = (struct s_142e80980_0 *)a1->f0x8_64;
    v7 = a1->f0x4_32;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
        do {
            sub_142e80980(v6);
            v6 = (void *)v6 + 40;
            v8 = v8 - 40;
        } while (v8 != 0);
        v6 = (struct s_142e80980_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142e80980(struct s_142e80980_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}

struct class_14659e650 *sub_142e809c0(void)
{
    return *(ptr_u *)&g_146a4f480;
}

void *sub_142e809d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c0e6f0(v1);
    }
    return v1;
}

void sub_142e80a00(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c0e6f0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_142e80a10(void)
{
    return *(ptr_u *)&g_146a4f398;
}

void sub_142e80a20(uint64_t a1, struct s_142e808b0_0 *a2)
{
    sub_142e808b0(a2); return;
}
