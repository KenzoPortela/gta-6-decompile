#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b78ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b78ee0(uint64_t a1, struct s_143b78ee0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v6, *v8;
    uint64_t v3, v4, v7;

    v1 = a2->f0x4a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x40_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = v2 + v4;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            *(uint64_u *)v5 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v7 = a2->f0x30_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = (void *)a2->f0x20_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1);
    }
    a2->f0x20_64 = 0;
    return;
}
