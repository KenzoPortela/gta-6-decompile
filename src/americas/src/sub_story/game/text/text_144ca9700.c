#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca9700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144ca9700(uint64_t a1, struct s_144ca9700_1 *a2)
{
    uint32_t v1, v3, v6, v9, v11, v14;
    void *v2, *v4, *v10, *v12;
    uint64_t v5, v7, v8, v13, v15, v16;

    v1 = a2->f0x44_32;
    v2 = (void *)(a2->f0x48_64 + 16);
    v3 = v1;
    while (v3 != 0) {
        v4 = v2 - 16;
        if (*(uint32_u *)v4 == 0) goto continue_b6;
        *(uint32_u *)v4 = 0;
        *(uint32_u *)(v2 - 4) = 0;
        v5 = *(uint64_u *)v2;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 - 8) = 0;
        *(uint64_u *)v2 = 0;
        v6 = a2->f0x44_32 - 1;
        a2->f0x44_32 = v6;
        v3 = v6;
    continue_b6:
        v2 = v2 + 32;
    }
    v7 = a2->f0x48_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    a2->f0x2c_32 = 0;
    v8 = a2->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    v9 = a2->f0x14_32;
    v10 = (void *)(a2->f0x18_64 + 16);
    v11 = v9;
    while (v11 != 0) {
        v12 = v10 - 16;
        if (*(uint32_u *)v12 == 0) goto continue_b17;
        *(uint32_u *)v12 = 0;
        *(uint32_u *)(v10 - 4) = 0;
        v13 = *(uint64_u *)v10;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(uint32_u *)(v10 - 8) = 0;
        *(uint64_u *)v10 = 0;
        v14 = a2->f0x14_32 - 1;
        a2->f0x14_32 = v14;
        v11 = v14;
    continue_b17:
        v10 = v10 + 24;
    }
    v15 = a2->f0x18_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v16 = a2->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
