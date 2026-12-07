#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9a40.h"
#include "americas/src/sub_story/game/network/network_141de2940.h"

void sub_145be9a40(struct s_145be9a40_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t v7;

    if (a2 != 0) {
        v1 = mulhi_u64((uint64_t)a2 * 100 + 74, 0x369d0369d0369d1) - 1;
        v2 = (v1 >> 1) | v1;
        v3 = (v2 >> 2) | v2;
        v4 = (v3 >> 4) | v3;
        v5 = (v4 >> 8) | v4;
        v6 = (v5 >> 16) | v5;
        v7 = ((uint32_t)(v6 >> 32) | (uint32_t)v6) + 1;
        if (v7 > a1->f0x0_32) {
            sub_141de2940(a1, v7); return;
        }
    }
    return;
}
