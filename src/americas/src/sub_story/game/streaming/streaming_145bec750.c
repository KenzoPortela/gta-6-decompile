#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bec750.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145832fc0.h"

struct s_145bec750_0 *sub_145bec750(struct s_145bec750_0 *a1, struct s_145bec7d0_1 *a2)
{
    struct s_145832fc0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (struct s_145832fc0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_145832fc0(v1);
            v1 = (void *)v1 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = (struct s_145832fc0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_145bec7d0(a1, a2);
    return a1;
}

void sub_145bec7d0(struct s_145bec7d0_0 *a1, struct s_145bec7d0_1 *a2)
{
    uint32_t v1, v2;
    struct s_142400fa0_1 *v3, *v6;
    uint64_t v4, v7, v8;
    struct s_142400fa0_0 *v5;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_142401230(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_142400fa0_1 *)a2->f0x8_64;
            v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
            v5 = (struct s_142400fa0_0 *)a1->f0x8_64;
            v6 = v3;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    sub_142400fa0(v5, v6);
                }
                v5 = (void *)v5 + 48;
                v6 = (void *)v6 + 48;
                v7 = v7 - 48;
            } while (v7 != 0);
            do {
                sub_145832fc0(v3);
                v3 = (void *)v3 + 48;
                v4 = v4 - 48;
            } while (v4 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
