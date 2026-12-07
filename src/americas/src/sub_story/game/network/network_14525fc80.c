#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14525fc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"

void sub_14525fc80(struct s_14525fc80_0 *a1)
{
    uint32_t v1, v2, v3, v4, v13, v14;
    void *v5, *v7, *v10, *v11;
    uint64_t v6, v8, v9;
    uint128_t v12;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)a1->f0x8_64;
        v6 = (uint64_t)v3 * 52;
        v7 = v5 + v6;
        if (*(uint32_u *)(v7 + 8) - 1 >= v2) goto continue_b3;
        v8 = (uint64_t)v4 * 52;
        if ((uint64_t)v7 + 52 != (uint64_t)v5 + v8) {
            v9 = v8 - 52;
            v10 = v5 + 100;
            do {
                v11 = v10 + v6;
                v12 = *(uint128_u *)(v11 - 32);
                *(uint128_u *)(v11 - 100) = *(uint128_u *)(v11 - 48);
                *(uint128_u *)(v11 - 84) = v12;
                *(uint32_u *)(v11 - 68) = *(uint32_u *)(v11 - 16);
                *(uint64_u *)(v11 - 64) = *(uint64_u *)(v11 - 12);
                *(uint32_u *)(v11 - 56) = *(uint32_u *)(v11 - 4);
                *(uint32_u *)(v11 - 52) = *(uint32_u *)v11;
                v6 = v6 + 52;
            } while (v9 != v6);
            v4 = a1->f0x4_32;
        }
        v13 = v4 - 1;
        a1->f0x4_32 = v13;
        v3 = v3 - 1;
        v4 = v13;
    continue_b3:
        v14 = v3 + 1;
        v3 = v14;
    } while (v3 < v4);
    return;
}
