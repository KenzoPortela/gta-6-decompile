#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144050590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144050590(struct s_144050590_0 *a1)
{
    uint16_t v1, v4, v6, v9, v11, v14;
    uint64_t v2, v3, v5, v7, v8, v10, v12, v13, v15, v16, v17, v18;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint64_u *)(a1->f0x8_64 + v2);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 20);
                v4 = a1->f0x10_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v6 = a1->f0x28_16;
    if (v6 != 0) {
        v7 = 8;
        v8 = 0;
        v9 = v6;
        do {
            v10 = *(uint64_u *)(a1->f0x20_64 + v7);
            if (v10 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 20);
                v9 = a1->f0x28_16;
            }
            v8 = v8 + 1;
            v7 = v7 + 16;
        } while (v8 < v9);
    }
    v11 = a1->f0x40_16;
    if (v11 != 0) {
        v12 = 8;
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(uint64_u *)(a1->f0x38_64 + v12);
            if (v15 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 52);
                v14 = a1->f0x40_16;
            }
            v13 = v13 + 1;
            v12 = v12 + 16;
        } while (v13 < v14);
    }
    if (a1->f0x42_16 != 0) {
        v16 = a1->f0x38_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v17 = a1->f0x20_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0x12_16 != 0) {
        v18 = a1->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18); return;
        }
    }
    return;
}

void sub_1440506a0(uint64_t a1, struct s_144050590_0 *a2)
{
    sub_144050590(a2); return;
}
