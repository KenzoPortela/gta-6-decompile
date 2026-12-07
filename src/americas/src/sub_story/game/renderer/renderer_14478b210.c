#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14478b210.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14249dfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14478b340_0 *sub_14478b210(void)
{
    struct s_14478b340_0 *v1;

    v1 = (struct s_14478b340_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        sub_14478b340(v1);
    }
    return v1;
}

void sub_14478b240(uint64_t a1, struct s_14478b340_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14478b340(a2); return;
}

void sub_14478b250(uint64_t a1, struct s_14478b250_1 *a2)
{
    uint64_t v1, v4, v6, v9, v11, v13;
    void *v2, *v5, *v7, *v8, *v10, *v12;
    uint32_t v3;

    a2->f0x34_32 = 0;
    v1 = a2->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    sub_14249dfa0((void *)a2 + 32);
    v2 = (void *)a2->f0x18_64;
    v3 = a2->f0x14_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 72;
        v5 = v2 + 24;
        v6 = 0;
        do {
            v7 = v2 + v6;
            *(uint32_u *)(v7 + 60) = 0;
            v8 = v7 + 64;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v7 + 56) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v7 + 44) = 0;
            v10 = v7 + 48;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v7 + 40) = 0;
            *(uint64_u *)v10 = 0;
            sub_14249dfa0(v5 + v6);
            *(uint32_u *)(v7 + 4) = 0;
            v12 = v7 + 8;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)v7 = 0;
            *(uint64_u *)v12 = 0;
            v6 = v6 + 72;
        } while (v4 != v6);
        v2 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}

struct s_14478b340_0 *sub_14478b340(struct s_14478b340_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    sub_140438820((void *)a1 + 32);
    *(uint128_t *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0;
    a1->f0x90_8 = 0;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    a1->f0x91_16 = 257;
    a1->f0x94_32 = 0x42200000;
    return a1;
}
