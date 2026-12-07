#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be7d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141be7d80(struct s_141be7d80_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a1->f0x68_64;
    v2 = a1->f0x64_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v8 = a1->f0x58_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v9 = a1->f0x48_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v10 = a1->f0x38_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v11 = a1->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v12 = a1->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
