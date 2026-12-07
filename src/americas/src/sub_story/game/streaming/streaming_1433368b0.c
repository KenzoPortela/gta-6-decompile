#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1433368b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1433369c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433368b0(struct s_1433368b0_0 *a1)
{
    uint32_t v1, v3, v7, v10;
    uint64_t v2, v4, v5, v8, v11;
    struct s_1433368b0_32 *v6;
    struct s_1433369c0_0 *v9;

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(a1->f0x28_64 + (v2 << 3));
            if (v4 != 0) {
                sub_1433368b0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v3 = a1->f0x24_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x24_32 = 0;
    v5 = a1->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v6 = (struct s_1433368b0_32 *)a1->f0x18_64;
    v7 = a1->f0x14_32;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 5) + (uint64_t)v6;
        do {
            v9 = (struct s_1433369c0_0 *)v6->f0x18_64;
            v10 = v6->f0x14_32;
            if (v10 != 0) {
                v11 = (uint64_t)v10 << 5;
                do {
                    sub_1433369c0(v9);
                    v9 = (void *)v9 + 32;
                    v11 = v11 - 32;
                } while (v11 != 0);
                v9 = (struct s_1433369c0_0 *)v6->f0x18_64;
            }
            v6->f0x14_32 = 0;
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            v6->f0x10_32 = 0;
            v6->f0x18_64 = 0;
            v6 = (void *)v6 + 32;
        } while ((uint64_t)v6 != v8);
        v6 = (struct s_1433368b0_32 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
