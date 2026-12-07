#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431c6ee0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431c6ee0(struct s_1431c6ee0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10;
    void *v2, *v4, *v8;
    uint64_t v3;
    struct s_1431c6fb0_0 *v5;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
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
                sub_1431c6fb0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
            }
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) {
                        v2 = (void *)a1->f0x10_64;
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
    v7 = a1->f0xc_32;
    v8 = v2;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint32_u *)v8 = 0;
            a1->f0xc_32 = v10;
            v9 = v10;
        }
        v8 = v8 + 16;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1431c6fb0(struct s_1431c6fb0_0 *a1)
{
    uint32_t v1, v3, v14;
    struct s_1431c6fb0_32 *v2;
    uint16_t v4, v8;
    struct s_1431c6fb0_33 *v5, *v7;
    uint64_t v6, v10, v11, v13, v15;
    void *v9, *v12;

    v1 = a1->f0x4_32;
    v2 = (struct s_1431c6fb0_32 *)a1->f0x8_64;
    v3 = v1;
    while (v3 != 0) {
        if (v2->f0x0_32 == 0) goto continue_b18;
        v2->f0x0_32 = 0;
        v4 = v2->f0x1a_16;
        if (v4 != 0) {
            v5 = (struct s_1431c6fb0_33 *)v2->f0x10_64;
            v6 = ((uint32_t)v4 << 5) + (uint64_t)v5;
            v7 = v5;
            do {
                v8 = v7->f0x1a_16;
                if (v8 == 0) goto continue_b13;
                v9 = (void *)v7->f0x10_64;
                v10 = (uint32_t)v8 << 5;
                v11 = 0;
                do {
                    v12 = v9 + v11;
                    if (*(uint16_u *)(v12 + 18) == 0) goto continue_b10;
                    v13 = *(uint64_u *)(v12 + 8);
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                continue_b10:
                    v11 = v11 + 32;
                } while (v10 != v11);
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            continue_b13:
                v7 = (void *)v7 + 32;
            } while ((uint64_t)v7 != v6);
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            v3 = a1->f0x4_32;
        }
        v14 = v3 - 1;
        a1->f0x4_32 = v14;
        v3 = v14;
    continue_b18:
        v2 = (void *)v2 + 32;
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1431c70a0(void)
{
    return *(ptr_u *)&g_146ac53e0;
}

void sub_1431c70b0(uint64_t a1, struct s_1431c6ee0_0 *a2)
{
    sub_1431c6ee0(a2); return;
}

struct class_14659e650 *sub_1431c70c0(void)
{
    return *(ptr_u *)&g_146ac52c8;
}

void sub_1431c70d0(uint64_t a1, struct s_1431c6fb0_0 *a2)
{
    sub_1431c6fb0(a2); return;
}
