#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415b9e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

struct s_14415b9e0_0 *sub_14415b9e0(struct s_14415b9e0_0 *a1, void *a2)
{
    a1->f0x0_16 = 0;
    a1->f0x4_64 = 0x1ffff0001ffff;
    a1->f0xc_32 = 0x1ffff;
    sub_1406fd3c0(a1);
    sub_14415ba20(a1, *(uint32_u *)a2);
    return a1;
}

void sub_14415ba20(struct s_1406fcd40_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v8;
    struct s_14415ba20_32 *v2;
    uint32_t v3, v4, v5, v6, v9, v12;
    uint8_t v10, v13;
    void *v11;
    struct s_14415ba20_33 *v14;

    if (a2 == 0x1ffff) {
        v1 = 0;
        sub_1406fcd40(a1, v1); return;
    }
    v2 = *(ptr_u *)&g_1499fd288;
    sub_140004b40(&g_1499fd168);
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        sub_144d9dab0(&g_1499fd168);
        v1 = 0;
        sub_1406fcd40(a1, v1); return;
    }
    v4 = v3 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = v2->f0x8_64;
    v8 = ((v6 >> 16) ^ v6) & v4;
    v9 = *(uint32_u *)(v7 + (v8 << 3));
    v10 = v9 != 0x1ffff;
    if (((v9 == a2) | (v9 == 0x1ffff)) == 0) {
        v11 = (void *)(v7 + 8);
        do {
            v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - v7) >> 3) & v4;
            v12 = *(uint32_u *)(v7 + (v8 << 3));
            v13 = v12 != 0x1ffff;
            v10 = v13;
        } while ((v13 & (v12 != a2)) != 0);
    }
    if (v10 != 0) {
        v14 = *(ptr_u *)(v2->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (v8 << 3) + 4) << 3));
        sub_144d9dab0(&g_1499fd168);
        if (v14 == NULL) {
            v1 = 0;
            sub_1406fcd40(a1, v1); return;
        }
        v1 = sub_144f92f40(v14->f0xc_32, v14->f0x10_64, v14->f0x1c_32);
        sub_1406fcd40(a1, v1); return;
    }
    sub_144d9dab0(&g_1499fd168);
    v1 = 0;
    sub_1406fcd40(a1, v1); return;
}
