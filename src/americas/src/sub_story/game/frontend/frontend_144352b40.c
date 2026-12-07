#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144352b40.h"
#include "americas/src/sub_story/game/renderer/renderer_142effba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144352b40(struct s_144352b40_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v5, v6, v7, v13;
    struct s_144352b40_32 *v4;
    void *v8, *v10;
    uint32_t v9, v11, v12;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + v3 + 8);
            if (v4 == NULL) goto continue_b8;
            v4->f0x14_32 = 0;
            v5 = v4->f0x18_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v4->f0x10_32 = 0;
            v4->f0x18_64 = 0;
            v4->f0x4_32 = 0;
            v6 = v4->f0x8_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
        continue_b8:
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    a1->f0x2c_32 = 0;
    v7 = a1->f0x30_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    v10 = v8;
    v11 = v9;
    while (v11 != 0) {
        if (*(uint32_u *)v10 != 0) {
            v12 = v11 - 1;
            *(uint32_u *)v10 = 0;
            a1->f0x1c_32 = v12;
            v11 = v12;
        }
        v10 = v10 + 8;
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    if (a1->f0x12_16 != 0) {
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13); return;
        }
    }
    return;
}
