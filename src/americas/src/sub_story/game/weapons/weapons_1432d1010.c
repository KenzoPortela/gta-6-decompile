#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432d1010(struct s_1432d1010_0 *a1)
{
    struct s_1432d1010_32 *v1, *v2;
    uint16_t v3;
    uint64_t v4, v5, v8, v10;
    void *v6, *v7, *v9;

    v1 = (struct s_1432d1010_32 *)a1->f0x0_64;
    v2 = (struct s_1432d1010_32 *)sub_144d9c140(8, 640);
    if (v2 != NULL) {
        v2->f0x20_32 = 0;
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 40) = v256(0, 0, 0, 0);
        v2->f0x48_32 = 0;
        *(v256_u *)((void *)v2 + 80) = v256(0, 0, 0, 0);
        v2->f0x70_32 = 0;
        *(v256_u *)((void *)v2 + 120) = v256(0, 0, 0, 0);
        v2->f0x98_32 = 0;
        *(v256_u *)((void *)v2 + 160) = v256(0, 0, 0, 0);
        v2->f0xc0_32 = 0;
        *(v256_u *)((void *)v2 + 200) = v256(0, 0, 0, 0);
        v2->f0xe8_32 = 0;
        *(v256_u *)((void *)v2 + 240) = v256(0, 0, 0, 0);
        v2->f0x110_32 = 0;
        v2->f0x138_32 = 0;
        *(v256_u *)((void *)v2 + 280) = v256(0, 0, 0, 0);
        v2->f0x160_32 = 0;
        *(v256_u *)((void *)v2 + 320) = v256(0, 0, 0, 0);
        v2->f0x188_32 = 0;
        *(v256_u *)((void *)v2 + 360) = v256(0, 0, 0, 0);
        v2->f0x1b0_32 = 0;
        *(v256_u *)((void *)v2 + 400) = v256(0, 0, 0, 0);
        v2->f0x1d8_32 = 0;
        *(v256_u *)((void *)v2 + 440) = v256(0, 0, 0, 0);
        v2->f0x200_32 = 0;
        *(v256_u *)((void *)v2 + 480) = v256(0, 0, 0, 0);
        v2->f0x228_32 = 0;
        *(v256_u *)((void *)v2 + 520) = v256(0, 0, 0, 0);
        v2->f0x250_32 = 0;
        *(v256_u *)((void *)v2 + 560) = v256(0, 0, 0, 0);
        v2->f0x278_32 = 0;
        *(v256_u *)((void *)v2 + 600) = v256(0, 0, 0, 0);
    }
    v3 = a1->f0xa_16;
    if (v3 != 0) {
        v4 = (uint64_t)((uint32_t)v3 << 3) * 5;
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            *(uint32_u *)(v6 + 20) = 0;
            v7 = v6 + 24;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 16) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v6 + 4) = 0;
            v9 = v6 + 8;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v6 = 0;
            *(uint64_u *)v9 = 0;
            v5 = v5 + 40;
        } while (v4 != v5);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 16;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
