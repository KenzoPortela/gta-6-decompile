#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a50180.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_141a50320.h"

void sub_141a50180(struct s_141a50180_0 *a1)
{
    void *v1, *v2, *v9;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v12, v14, v16, v17;
    uint64_t v8, v13, v15;

    *(uint128_u *)&g_1499a6d38 = 0;
    sub_141a502a0((a1->f0x8_64 - a1->f0x0_64) >> 3);
    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    while (v2 != v1) {
        for (;;) {
            v3 = *(uint32_u *)&g_1499a6d38;
            if (v3 == 0) goto continue_b14;
            v4 = *(uint32_u *)v2;
            v5 = v3 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = *(uint64_u *)&g_1499a6d40;
            v9 = (void *)(v8 + ((uint64_t)(((v7 >> 16) ^ v7) & v5) << 3));
            v10 = *(uint32_u *)v9;
            if (v10 == v4) break;
            v11 = v10;
            while (v11 != 0) {
                v9 = (void *)(v8 + ((uint64_t)((uint32_t)(((uint64_t)v9 - v8 + 8) >> 3) & v5) << 3));
                v12 = *(uint32_u *)v9;
                if (v12 == v4) goto break_b12;
                v11 = v12;
            }
            if (*(uint32_u *)&g_1499a6d3c == v3 * 75 / 100) goto continue_b14;
            *(uint32_u *)v9 = v4;
            *(uint32_u *)&g_1499a6d3c = *(uint32_u *)&g_1499a6d3c + 1;
            v13 = *(uint64_u *)&g_1499a6d40;
            v14 = *(uint32_u *)&g_1499a6d38;
            v15 = (uint64_t)v9 - v13;
            v16 = v15 >> 3;
            if (v14 != (uint32_t)(v15 >> 3)) {
                for (;;) {
                    if (*(uint32_u *)(v13 + ((uint64_t)v16 << 3)) != 0) break;
                    v17 = v16 + 1;
                    if (v14 == v17) {
                        v16 = v14;
                        break;
                    }
                    v16 = v17;
                }
            }
            *(uint32_u *)(v13 + ((uint64_t)v16 << 3) + 4) = *(uint32_u *)(v2 + 4);
            break;
        continue_b14:
            sub_141a50320(&g_1499a6d38, v3 << 1);
        }
    break_b12:
        v2 = v2 + 8;
    }
    return;
}

void sub_141a502a0(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t v7;

    if (a1 != 0) {
        v1 = mulhi_u64((uint64_t)a1 * 100 + 74, 0x369d0369d0369d1) - 1;
        v2 = (v1 >> 1) | v1;
        v3 = (v2 >> 2) | v2;
        v4 = (v3 >> 4) | v3;
        v5 = (v4 >> 8) | v4;
        v6 = (v5 >> 16) | v5;
        v7 = ((uint32_t)(v6 >> 32) | (uint32_t)v6) + 1;
        if (v7 > *(uint32_u *)&g_1499a6d38) {
            sub_141a50320(&g_1499a6d38, v7); return;
        }
    }
    return;
}
