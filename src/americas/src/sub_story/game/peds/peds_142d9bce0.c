#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9bce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee6190.h"
#include "americas/src/sub_story/game/task/ai_14162b0f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

int8_t sub_142d9bce0(struct s_142d9bce0_0 *a1, struct s_1453b78a0_0 *a2, uint16_t a3)
{
    uint32_t v1, v3, v4, v8;
    struct s_142d9bce0_33 *v2;
    uint64_t v5, v6;
    struct s_142d9bce0_32 *v7;
    struct s_14162b0f0_0 *v9;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x1dc_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14ab7f648;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4) {
                if (v2->f0x0_64 != 0) {
                    return 0;
                }
            }
        }
    }
    v5 = a1->f0x8_64;
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    v6 = v5 & 0xfffffffffffffff0;
    sub_1453b7790(local_58);
    v7 = *(ptr_u *)&g_14ab7f648;
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    a1->f0x1dc_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    a1->f0x1e0_16 = a3;
    a1->f0x1e4_32 = *(uint32_u *)&g_14abbef40;
    local_48 = *(uint128_t *)(v6 + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)((void *)a1 + 496) = local_38;
    v9 = (struct s_14162b0f0_0 *)sub_144fa1860(*(uint32_u *)(v6 + 156));
    if (v9 != NULL) {
        sub_14162b0f0(v9);
    }
    sub_1453b78a0(a2, a1->f0x8_64 & 0xfffffffffffffff0, 16);
    while (*(uint32_u *)local_58 != 0) {
        sub_1453b77c0(local_58);
    }
    return 1;
}
