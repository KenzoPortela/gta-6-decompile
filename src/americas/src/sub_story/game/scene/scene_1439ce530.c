#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439ce530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1439ce530(struct s_1439ce530_0 *a1)
{
    uint16_t v1, v4, v6, v9, v11, v14, v16, v19;
    uint64_t v2, v3, v5, v7, v8, v10, v12, v13, v15, v17, v18, v20, v21, v22, v23, v24;

    v1 = a1->f0x98_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint64_u *)(a1->f0x90_64 + v2);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                v4 = a1->f0x98_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v6 = a1->f0xb0_16;
    if (v6 != 0) {
        v7 = 8;
        v8 = 0;
        v9 = v6;
        do {
            v10 = *(uint64_u *)(a1->f0xa8_64 + v7);
            if (v10 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 4);
                v9 = a1->f0xb0_16;
            }
            v8 = v8 + 1;
            v7 = v7 + 16;
        } while (v8 < v9);
    }
    v11 = a1->f0xc8_16;
    if (v11 != 0) {
        v12 = 8;
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(uint64_u *)(a1->f0xc0_64 + v12);
            if (v15 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
                v14 = a1->f0xc8_16;
            }
            v13 = v13 + 1;
            v12 = v12 + 16;
        } while (v13 < v14);
    }
    v16 = a1->f0xe0_16;
    if (v16 != 0) {
        v17 = 8;
        v18 = 0;
        v19 = v16;
        do {
            v20 = *(uint64_u *)(a1->f0xd8_64 + v17);
            if (v20 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 120);
                v19 = a1->f0xe0_16;
            }
            v18 = v18 + 1;
            v17 = v17 + 16;
        } while (v18 < v19);
    }
    if (a1->f0xe2_16 != 0) {
        v21 = a1->f0xd8_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (a1->f0xca_16 != 0) {
        v22 = a1->f0xc0_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (a1->f0xb2_16 != 0) {
        v23 = a1->f0xa8_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (a1->f0x9a_16 != 0) {
        v24 = a1->f0x90_64;
        if (v24 != 0) {
            sub_144d9c130(v24); return;
        }
    }
    return;
}

struct s_1439ce6d0_16 *sub_1439ce6d0(void)
{
    struct s_1439ce6d0_16 *v1;

    v1 = (struct s_1439ce6d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x90_64 = 0;
        v1->f0x98_32 = 0;
        v1->f0x88_8 = 1;
        v1->f0xa8_64 = 0;
        v1->f0xb0_32 = 0;
        v1->f0xa0_8 = 1;
        v1->f0xc0_64 = 0;
        v1->f0xc8_32 = 0;
        v1->f0xb8_8 = 1;
        v1->f0xd8_64 = 0;
        v1->f0xe0_32 = 0;
        v1->f0xd0_8 = 1;
    }
    return v1;
}

void sub_1439ce750(uint64_t a1, struct s_1439ce750_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x90_64 = 0;
        a2->f0x98_32 = 0;
        a2->f0x88_8 = 1;
        a2->f0xa8_64 = 0;
        a2->f0xb0_32 = 0;
        a2->f0xa0_8 = 1;
        a2->f0xc0_64 = 0;
        a2->f0xc8_32 = 0;
        a2->f0xb8_8 = 1;
        a2->f0xd8_64 = 0;
        a2->f0xe0_32 = 0;
        a2->f0xd0_8 = 1;
    }
    return;
}

void sub_1439ce7c0(uint64_t a1, struct s_1439ce530_0 *a2)
{
    sub_1439ce530(a2); return;
}
