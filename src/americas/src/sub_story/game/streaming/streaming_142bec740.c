#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec740.h"
#include "americas/src/sub_story/game/network/network_142bebe50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bec740(uint64_t a1, struct s_142bec740_1 *a2)
{
    uint64_t v1, v4, v5, v8;
    void *v2, *v6, *v7;
    uint32_t v3;

    a2->f0xc0_64 = 4;
    if (a2->f0x2a_16 != 0) {
        v1 = a2->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (void *)a2->f0x18_64;
    v3 = a2->f0x14_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 96;
        v5 = 0;
        do {
            v6 = v2 + v5;
            *(uint32_u *)(v6 + 4) = 0;
            v7 = v6 + 8;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v6 = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 96;
        } while (v4 != v5);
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
