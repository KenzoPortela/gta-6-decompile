#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1446164c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1446164c0(struct s_1446164c0_0 *a1)
{
    void *v1, *v2;
    uint16_t v3, v5;
    uint64_t v4, v7, v8;
    struct s_144616570_0 *v6;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x28_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = a1->f0x38_16;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(a1->f0x30_64 + (v4 << 3));
            if (v6 != NULL) {
                sub_144616570(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
                v5 = a1->f0x38_16;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v7 = a1->f0x68_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
    }
    if (a1->f0x3a_16 != 0) {
        v8 = a1->f0x30_64;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}

void sub_144616570(struct s_144616570_0 *a1)
{
    void *v1, *v5;
    uint16_t v2, v4, v6, v8;
    uint64_t v3, v7, v9, v10, v11;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x20_16;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = a1->f0x20_16;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = a1->f0x30_16;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(uint64_u *)(a1->f0x28_64 + (v7 << 3));
            if (v9 != 0) {
                sub_144616570(v9);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
                v8 = a1->f0x30_16;
            }
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    if (a1->f0x32_16 != 0) {
        v10 = a1->f0x28_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x22_16 != 0) {
        v11 = a1->f0x18_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}
