#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d41a0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0e90.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_1441d41a0(struct s_1441d41a0_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v5, v8;
    int32_t v3, v6, v7, v9;
    uint32_t local_18;

    v1 = (void *)a1->f0x90_64;
    if (v1 != NULL) {
        if ((uint32_t)WinHttpCloseHandle(v1) == 0) {
            local_18 = (uint32_t)GetLastError();
            sub_1402675a0(&g_146cb4b68, 4, __noarg, 1591, 0x2696668e, 5);
        }
        v2 = atomic_add32((uint64_t)&a1->f0x1cc_32, 0xffffffff);
        v3 = v2 - 1;
        if (v3 < 0) {
            sub_1457d1ec0(&g_146cb4b68, 1, 678, 0x475ad14d);
            (void)(atomic_xchg32((uint64_t)&a1->f0x1cc_32, 0));
        }
    }
    v4 = (void *)a1->f0x88_64;
    if (v4 != NULL) {
        if ((uint32_t)WinHttpCloseHandle(v4) == 0) {
            a1->f0xee_8 = a1->f0xee_8 & 0xfd;
            v5 = atomic_add32((uint64_t)&a1->f0x1cc_32, 0xffffffff);
            v6 = v5 - 1;
            if (v6 < 0) {
                sub_1457d1ec0(&g_146cb4b68, 1, 678, 0x475ad14d);
                a1->f0x1cc_32 = 0;
            }
            local_18 = (uint32_t)GetLastError();
            sub_1402675a0(&g_146cb4b68, 4, __noarg, 1602, 0x6a60ee76, 5);
        }
    }
    if ((a1->f0xee_8 & 2) != 0) {
        while ((a1->f0xee_8 & 2) != 0) {
            sub_144fb0e90();
            v7 = a1->f0x1d0_32;
            if (v7 > 2047) {
                if (v7 == 2048) break;
                if (v7 != 2097152) continue;
            } else if (v7 != 256 && v7 != 512) continue;
            v8 = atomic_add32((uint64_t)&a1->f0x1cc_32, 0xffffffff);
            v9 = v8 - 1;
            if (v9 >= 0) break;
            sub_1457d1ec0(&g_146cb4b68, 1, 678, 0x475ad14d);
            (void)(atomic_xchg32((uint64_t)&a1->f0x1cc_32, 0));
            break;
        }
    }
    a1->f0x90_64 = 0;
    *(uint128_u *)((void *)a1 + 128) = 0;
    return;
}
