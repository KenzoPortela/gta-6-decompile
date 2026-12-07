#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7dc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_145324730.h"

uint64_t sub_145324560(struct s_145324730_0 *a1)
{
    sub_1405e36c0(a1);
    return sub_145324630(a1);
}

struct s_145324580_0 *sub_145324580(struct s_145324580_0 *a1, void *a2)
{
    a1->f0x0_16 = 0;
    a1->f0x4_64 = 0x1ffff0001ffff;
    a1->f0xc_32 = 0x1ffff;
    sub_1453245b0(a1, a2);
    return a1;
}

void sub_1453245b0(struct s_1453245b0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_1453245b0_32 *v2;
    uint8_t local_4[4];

    if (a2 == NULL) {
        a1->f0x4_32 = 0x1ffff;
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x4_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x8_32 = v1;
    sub_145324730(a1, local_4);
    return;
}

uint64_t sub_145324630(struct s_145324730_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12;
    struct s_145324630_32 *v2;
    uint64_t v7, v8, v14;
    uint8_t v10, v13;
    void *v11;
    uint32_t local_1c;

    sub_145324730(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 0x1ffff) {
        sub_1405e3530(a1);
        return 0;
    }
    v2 = *(ptr_u *)&g_1499fd2a0;
    sub_140004b40(&g_1499fd1a8);
    v3 = v2->f0x0_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = v2->f0x8_64;
        v8 = ((v6 >> 16) ^ v6) & v4;
        v9 = *(uint32_u *)(v7 + (v8 << 3));
        v10 = v9 != 0x1ffff;
        if (((v9 == v1) | (v9 == 0x1ffff)) == 0) {
            v11 = (void *)(v7 + 8);
            for (;;) {
                v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - v7) >> 3) & v4;
                v12 = *(uint32_u *)(v7 + (v8 << 3));
                v13 = v12 != 0x1ffff;
                v10 = v13;
                if ((v13 & (v12 != v1)) == 0) break;
            }
        }
        if (v10 != 0) {
            v14 = *(uint64_u *)(v2->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (v8 << 3) + 4) << 3));
            sub_144d9dab0(&g_1499fd1a8);
            if (v14 == 0) {
                sub_1405e3530(a1);
                v14 = 0;
            }
            return v14;
        }
    }
    sub_144d9dab0(&g_1499fd1a8);
    sub_1405e3530(a1);
    return 0;
}
