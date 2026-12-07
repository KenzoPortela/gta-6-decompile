#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f02c80.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"

void *sub_145f02c80(struct s_145f02c80_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v10;
    uint64_t v3, v5, v6, v12;
    void *v7;
    struct s_145f02c80_32 *v8, *v9;
    struct s_145f02c80_33 *v11;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = a1->f0x18_64;
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while (v2 != v3);
        }
        a1->f0x38_8 = 1;
        v4 = v2;
    } else {
        v4 = v1;
    }
    v5 = *(uint64_u *)a2;
    v6 = (uint32_t)v5 % v4;
    v7 = (void *)a1->f0x0_64;
    v8 = *(ptr_u *)(v7 + (v6 << 3));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_64) {
            return (void *)v9 + 8;
        }
        v9 = (struct s_145f02c80_32 *)v9->f0x10_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 == v4) {
        sub_1440a4dc0(a1);
        v6 = *(uint32_u *)a2 % a1->f0x8_32;
        v7 = (void *)a1->f0x0_64;
        v8 = *(ptr_u *)(v7 + (v6 << 3));
    }
    v11 = (struct s_145f02c80_33 *)a1->f0x28_64;
    a1->f0x28_64 = v11->f0x0_64;
    v11->f0x0_64 = *(uint64_u *)a2;
    v11->f0x8_16 = 0;
    v11->f0x10_64 = (uint64_t)v8;
    v12 = v6 << 3;
    *(ptr_u *)(v7 + v12) = v11;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v12) + 8);
}
