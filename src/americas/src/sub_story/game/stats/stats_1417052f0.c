#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1417052f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"

uint64_t sub_1417052f0(struct s_1417052f0_0 *a1, struct s_1417052f0_1 *a2, struct s_1417052f0_2 *a3)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5, v8, v9, v10;
    int32_t v3;
    uint16_t v7;
    uint32_t local_34;

    v1 = a2->f0x28_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = a3->f0x90_32;
        a3->f0x90_32 = v3 + 1;
        *(uint32_u *)((void *)a3 + ((int64_t)v3 << 2) + 16) = v1;
        v2 = (int32_t)a3->f0x90_32;
        a3->f0x0_64 = (uint64_t)a3 + 16;
        a3->f0x8_64 = v2;
    }
    if (a1->f0x119_8 == 0) {
        v2 = sub_1404e8550(a2->f0x50_16);
        if ((uint32_t)v2 != 0) {
            v4 = 0;
            for (;;) {
                local_34 = 0;
                v5 = (uint32_t)v2;
                if ((uint8_t)sub_14402f280(a2->f0x48_64, a2->f0x50_16, v4, &local_34) != 0) {
                    sub_14402f2a0(a1, &local_34, a3->f0x0_64, a3->f0x8_64);
                }
                v6 = v4 + 1;
                if ((uint32_t)v2 == v6) {
                    v2 = v5;
                    break;
                }
                v4 = v6;
                v2 = v5;
            }
        }
    }
    v7 = a2->f0x20_16;
    if (v7 != 0) {
        v8 = 0;
        do {
            v2 = a2->f0x20_16;
            if (v8 >= v2) goto continue_b9;
            v2 = a2->f0x18_64;
            v9 = *(uint64_u *)(v2 + (v8 << 3));
            if (v9 != 0) {
                v2 = sub_1417052f0(a1, v9, a3);
            }
        continue_b9:
            v8 = v8 + 1;
        } while (v7 != v8);
    }
    if (a3->f0x8_64 != 0) {
        v2 = (uint64_t)a3 + 16;
        v10 = (int64_t)(int32_t)a3->f0x90_32 - 1;
        a3->f0x90_32 = v10;
        a3->f0x0_64 = v2;
        a3->f0x8_64 = v10;
    }
    return v2;
}
