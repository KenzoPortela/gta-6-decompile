#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13f10.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"

void sub_141b13f10(struct s_141b13f10_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_1458073f0(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 != a2) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)a2 << 4;
        v5 = (uint64_t)v2 << 4;
        do {
            *(uint128_u *)(v3 + v5) = *(uint128_u *)a3;
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    a1->f0x4_32 = a2;
    return;
}
