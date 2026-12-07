#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c6c80.h"
#include "americas/src/sub_story/game/stats/stats_14034c5f0.h"
#include "americas/src/sub_story/game/peds/peds_140fcfca0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

void sub_1455c6c80(struct s_1455c6c80_0 *a1)
{
    struct s_1455c6c80_32 *v1, *v3;
    struct s_1455c6c80_33 *v2;
    uint64_t v4, v5, v6, v7;
    bool v8;

    v1 = (struct s_1455c6c80_32 *)a1->f0xb8_64;
    if (v1 == NULL) {
        *(uint128_u *)((void *)a1 + 176) = 0;
        return;
    }
    do {
        v2 = *(ptr_u *)&g_1498c41d8;
        v3 = (struct s_1455c6c80_32 *)v1->f0x20_64;
        v4 = v2->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v1 - v2->f0x8_64) / v2->f0x18_32);
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
        v5 = (uint32_t)((int64_t)((uint64_t)v1 - v2->f0x8_64) / v2->f0x18_32) & 0x1ffff;
        v6 = v2->f0x10_64;
        for (;;) {
            v1->f0x0_32 = (uint32_t)v6 & 0x1ffff;
            v7 = atomic_cas64((uint64_t)&v2->f0x10_64, v6, ((v6 & 0xfffffffc00000000) | 0x3fffe0000) + (((v6 + 0x3fffe0000) & 0x3fffe0000) | v5) + 0x20000);
            v8 = v6 == v7;
            if (v6 != v7) {
                v6 = v8 ? v6 : v7;
            } else {
                break;
            }
        }
        v1 = v3;
    } while (v1 != NULL);
    *(uint128_u *)((void *)a1 + 176) = 0;
    return;
}
