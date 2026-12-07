#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145862420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"

void sub_145862420(void *a1, struct s_1458624c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_145862420_32 *v2;
    void *v7, *v8;
    uint8_t local_2c[12];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_149e44dc8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    v6 = v4 & v5;
    if (v6 == v5) {
        v7 = (void *)v2->f0x0_64;
        if (v7 != NULL) {
            v8 = v7 + v3 * v2->f0x8_32;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8, v5, v6)   != 0) {
                sub_1458624c0(local_2c, a2, a3);
                *(uint64_u *)(v8 + 176) = *(uint64_u *)local_2c;
                *(uint32_u *)(v8 + 184) = *(uint32_u *)&local_2c[8];
            }
        }
    }
    return;
}

struct s_1458624c0_0 *sub_1458624c0(struct s_1458624c0_0 *a1, struct s_1458624c0_1 *a2, uint32_t a3)
{
    a1->f0x0_32 = a3;
    a1->f0x4_32 = a2->f0x250_32;
    a1->f0x8_8 = (a2->f0x2ac_8 >> 4) & 1;
    a1->f0x9_8 = 1;
    return a1;
}
