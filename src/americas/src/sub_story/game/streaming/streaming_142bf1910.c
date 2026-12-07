#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bf1910(struct s_142bf1910_0 *a1)
{
    uint64_t v1, v3, v7, v9, v13;
    uint32_t v2, v4, v8, v10;
    struct s_142bf1910_32 *v5, *v6;
    struct s_142bf1910_33 *v11, *v12;

    if (a1->f0x3a_16 != 0) {
        v1 = a1->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0x20_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
            if (v5 == NULL) goto continue_b8;
            do {
                v6 = (struct s_142bf1910_32 *)v5->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                v5 = v6;
            } while (v5 != NULL);
            v4 = a1->f0x20_32;
        continue_b8:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    v8 = a1->f0x8_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = *(ptr_u *)(a1->f0x0_64 + (v9 << 3));
            if (v11 == NULL) goto continue_b16;
            do {
                v12 = (struct s_142bf1910_33 *)v11->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
                v11 = v12;
            } while (v11 != NULL);
            v10 = a1->f0x8_32;
        continue_b16:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = a1->f0x0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}
