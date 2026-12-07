#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d337c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_142d31cf0.h"
#include "americas/src/sub_story/game/task/ai_142d325c0.h"
#include "americas/src/sub_story/game/peds/peds_144ae1930.h"
#include "americas/src/sub_story/game/peds/peds_144ae1980.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t sub_142d337c0(uint64_t a1, struct s_142d337c0_1 *a2)
{
    struct s_142d337c0_32 *v1;
    struct s_142d337c0_33 *v2;
    v256_t v3, v4, v8, v9, v11, v12, v16, v17;
    uint16_t v5, v13;
    uint64_t v6, v14;
    void *v7, *v10, *v15, *v18;
    uint8_t local_168[32];
    uint8_t local_148[48];
    uint8_t local_118[32];
    uint8_t local_f8[48];
    uint8_t local_c8[160];

    v1 = (struct s_142d337c0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142d337c0_33 *)v1->f0x2788_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    *(uint128_t *)((void *)v2 + 48) = 0;
    *(uint64_u *)&local_c8[80] = 0x3f8000000000300d;
    *(uint64_u *)&local_c8[88] = 0xc8000000c8;
    *(uint32_u *)&local_c8[96] = 0;
    sub_144ae1930(&local_c8[100]);
    sub_144ae1930(&local_c8[120]);
    sub_144ae1930(&local_c8[140]);
    sub_144ae1980(&local_c8[100]);
    sub_144ae1980(&local_c8[120]);
    v3 = *(v256_u *)&local_c8[80];
    v4 = *(v256_u *)&local_c8[112];
    *(v256_u *)&local_f8[16] = *(v256_u *)&local_c8[128];
    *(v256_u *)local_f8 = v4;
    *(v256_u *)local_118 = v3;
    v5 = v2->f0xf8_16;
    if (v5 != v2->f0xfa_16) {
        v6 = v5;
    } else {
        sub_142d31cf0((void *)v2 + 240, (uint64_t)v5 + 16, v5);
        v6 = v2->f0xf8_16;
    }
    v7 = (void *)v2->f0xf0_64;
    v2->f0xf8_16 = v6 + 1;
    v8 = *(v256_u *)local_f8;
    v9 = *(v256_u *)local_118;
    v10 = v7 + ((uint32_t)((uint64_t)(uint16_t)v6 * 5) << 4);
    *(v256_u *)(v10 + 48) = *(v256_u *)&local_f8[16];
    *(v256_u *)(v10 + 32) = v8;
    *(v256_u *)v10 = v9;
    *(uint64_u *)local_c8 = 0x3f8000000000300a;
    *(uint64_u *)&local_c8[8] = 0xc8000000c8;
    *(uint32_u *)&local_c8[16] = 0;
    sub_144ae1930(&local_c8[20]);
    sub_144ae1930(&local_c8[40]);
    sub_144ae1930(&local_c8[60]);
    sub_144ae1980(&local_c8[20]);
    sub_144ae1980(&local_c8[40]);
    v11 = *(v256_u *)local_c8;
    v12 = *(v256_u *)&local_c8[32];
    *(v256_u *)&local_148[16] = *(v256_u *)&local_c8[48];
    *(v256_u *)local_148 = v12;
    *(v256_u *)local_168 = v11;
    v13 = v2->f0xf8_16;
    if (v13 != v2->f0xfa_16) {
        v14 = v13;
    } else {
        sub_142d31cf0((void *)v2 + 240, (uint64_t)v13 + 16, v13);
        v14 = v2->f0xf8_16;
    }
    v15 = (void *)v2->f0xf0_64;
    v2->f0xf8_16 = v14 + 1;
    v16 = *(v256_u *)local_168;
    v17 = *(v256_u *)local_148;
    v1 = (struct s_142d337c0_32 *)(uint64_t)((uint32_t)((uint64_t)(uint16_t)v14 * 5) << 4);
    v18 = v15 + (uint64_t)v1;
    *(v256_u *)(v18 + 48) = *(v256_u *)&local_148[16];
    *(v256_u *)(v18 + 32) = v17;
    *(v256_u *)v18 = v16;
    return (uint64_t)v1;
}
