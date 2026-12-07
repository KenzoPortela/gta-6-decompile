#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1408d8770.h"
#include "americas/src/sub_story/game/stats/stats_1408d8720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1408d8770(struct s_1408d8770_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_8 == 1) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
        }
    }
    sub_1408d87c0(a1);
    a1->f0x8_8 = 0;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0;
    return;
}

void sub_1408d87c0(struct s_1408d87c0_0 *a1)
{
    uint16_t v1, v9;
    void *v2, *v5, *v8;
    uint64_t v3, v4, v6, v7, v10, v11, v12;

    if (a1->f0x8_8 == 1) {
        v1 = a1->f0x18_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x10_64;
            v3 = (uint32_t)v1 << 4;
            v4 = 0;
            do {
                v5 = v2 + v4;
                if (*(uint32_u *)(v5 + 8) != 2) goto continue_b11;
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b11:
                v4 = v4 + 16;
            } while (v3 != v4);
        }
    }
    v7 = a1->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x28_16;
    if (v9 != 0) {
        v10 = (uint32_t)v9 << 3;
        v11 = 0;
        do {
            v12 = *(uint64_u *)(v8 + v11);
            if (v12 != 0) {
                sub_1408d8720(v12);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 48);
            }
            v11 = v11 + 8;
        } while (v10 != v11);
        v8 = (void *)a1->f0x20_64;
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return;
}
