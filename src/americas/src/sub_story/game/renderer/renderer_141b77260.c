#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77260.h"
#include "americas/src/sub_story/game/network/network_141a98260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b77260(struct s_141b77260_0 *a1)
{
    void *v1, *v5, *v6, *v8, *v10, *v12, *v14;
    uint32_t v2;
    uint64_t v3, v4, v7, v9, v11, v13, v15, v16, v17, v18, v19, v20;

    v1 = (void *)a1->f0x118_64;
    v2 = a1->f0x114_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 204) = 0;
            v6 = v5 + 208;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 200) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 116) = 0;
            v8 = v5 + 120;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 112) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v5 + 100) = 0;
            v10 = v5 + 104;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v5 + 96) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(v5 + 84) = 0;
            v12 = v5 + 88;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v5 + 80) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(v5 + 12) = 0;
            v14 = v5 + 16;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v14 = 0;
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)a1->f0x118_64;
    }
    a1->f0x114_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0xcc_32 = 0;
    v16 = a1->f0xd0_64;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0x74_32 = 0;
    v17 = a1->f0x78_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v18 = a1->f0x68_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v19 = a1->f0x58_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0xc_32 = 0;
    v20 = a1->f0x10_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
