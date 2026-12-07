#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d33df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/network/network_142d31cf0.h"
#include "americas/src/sub_story/game/task/ai_142d325c0.h"
#include "americas/src/sub_story/game/peds/peds_144ae1930.h"
#include "americas/src/sub_story/game/peds/peds_144ae1980.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t sub_142d33df0(struct s_142d33df0_0 *a1, struct s_142d33df0_1 *a2)
{
    struct s_142d33df0_32 *v1;
    struct s_142d33df0_33 *v2;
    uint64_t v3, v7;
    struct s_142d33df0_34 *v4;
    uint128_t v5;
    uint16_t v6;
    void *v8, *v11;
    v256_t v9, v10;
    uint8_t local_88[80];

    v1 = (struct s_142d33df0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142d33df0_33 *)v1->f0x2788_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    if (a1->f0x30_16 == 0) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x28_64 + (v3 << 3));
        v5 = *(uint128_u *)v4;
        *(uint32_u *)&local_88[16] = v4->f0x10_32;
        *(uint128_t *)local_88 = v5;
        sub_144ae1930(&local_88[20]);
        sub_144ae1930(&local_88[40]);
        sub_144ae1930(&local_88[60]);
        sub_144ae1980(&local_88[20]);
        sub_144ae1980(&local_88[40]);
        v6 = v2->f0xf8_16;
        if (v6 != v2->f0xfa_16) {
            v7 = v6;
        } else {
            sub_142d31cf0((void *)v2 + 240, (uint64_t)v6 + 16, v6);
            v7 = v2->f0xf8_16;
        }
        v8 = (void *)v2->f0xf0_64;
        v3 = v3 + 1;
        v2->f0xf8_16 = v7 + 1;
        v9 = *(v256_u *)local_88;
        v10 = *(v256_u *)&local_88[32];
        v11 = v8 + ((uint32_t)((uint64_t)(uint16_t)v7 * 5) << 4);
        *(v256_u *)(v11 + 48) = *(v256_u *)&local_88[48];
        *(v256_u *)(v11 + 32) = v10;
        *(v256_u *)v11 = v9;
        v1 = (struct s_142d33df0_32 *)(uint64_t)a1->f0x30_16;
    } while (v3 < (uint64_t)v1);
    return (uint64_t)v1;
}
