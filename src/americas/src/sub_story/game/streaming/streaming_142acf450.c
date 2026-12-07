#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acf450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142acf450(struct s_142acf450_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v7, v8, v11, v13, v15, v16, v17, v18, v19, v20;
    void *v4, *v5, *v9, *v10, *v12, *v14;
    uint32_t v6;

    v1 = a1->f0x88_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x80_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x88_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = (void *)a1->f0xc8_64;
    v6 = a1->f0xc4_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
        v8 = 0;
        do {
            v9 = v5 + v8;
            *(uint32_u *)(v9 + 68) = 0;
            v10 = v9 + 72;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v9 + 64) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(v9 + 52) = 0;
            v12 = v9 + 56;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v9 + 48) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(v9 + 36) = 0;
            v14 = v9 + 40;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v9 + 32) = 0;
            *(uint64_u *)v14 = 0;
            v8 = v8 + 80;
        } while (v7 != v8);
        v5 = (void *)a1->f0xc8_64;
    }
    a1->f0xc4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xb4_32 = 0;
    v16 = a1->f0xb8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xa4_32 = 0;
    v17 = a1->f0xa8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0x94_32 = 0;
    v18 = a1->f0x98_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    if (a1->f0x8a_16 != 0) {
        v19 = a1->f0x80_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    a1->f0x74_32 = 0;
    v20 = a1->f0x78_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    return;
}
