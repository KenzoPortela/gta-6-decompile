#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_14032a440.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"

int32_t sub_14032a110(struct s_14032a1b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t local_30[16];

    sub_144ebb7c0(local_30, *(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4, 0);
    return sub_14032a1b0(a1, local_30, a2, a3);
}

int32_t sub_14032a160(uint32_t a1)
{
    struct s_14032a160_32 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v2 = a1 & 0x1ffff;
    v1 = *(ptr_u *)&g_14a9ec8f0;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = 0;
    } else {
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)(*(uint64_u *)(v6 + v2 * v1->f0x8_32 + 80) + 112);
        }
    }
    return v5;
}

int32_t sub_14032a1b0(struct s_14032a1b0_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    int32_t v1;
    bool v2;
    void *v3, *v5, *v7, *v8, *v9;
    uint64_t v4;
    uint32_t v6, v10;
    uint8_t local_d1;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[16];

    v1 = a1->f0x74_32;
    v2 = v1 < 1;
    if (__builtin_expect(!!(v2), 1)) {
        return 0xffffffff;
    }
    v3 = (void *)a1->f0x78_64;
    local_d1 = a4;
    local_d0 = a2;
    v4 = 0;
    do {
        sub_14032a3d0((uint32_t)v1, v3, &local_c8, a3, (uint32_t)v4);
        sub_14032a440((uint32_t)v1, v3, local_50, a3, (uint32_t)v4);
        v5 = (void *)local_d0;
        local_68 = local_c8;
        local_78 = *(uint128_u *)v5;
        if ((uint8_t)sub_14032a3b0(&local_78, &local_68, local_50) != 0) {
            return v4;
        }
        v6 = (uint32_t)v4 + 1;
        v4 = v6;
    } while ((uint32_t)v1 != v6);
    if (((local_d1 ^ 1) | v2) != 0) {
        return 0xffffffff;
    }
    v7 = (void *)a1->f0x78_64;
    sub_14032a440((uint32_t)v1, v7, &local_c8, a3, v1 - 1);
    sub_14032a440((uint32_t)v1, v7, &local_88, a3, 0);
    v8 = (void *)local_d0;
    local_98 = local_88;
    local_a8 = local_c8;
    local_b8 = *(uint128_u *)v8;
    if ((uint8_t)sub_14032a3b0(&local_b8, &local_a8, &local_98) != 0) {
        return 0;
    }
    if (v1 == 1) {
        return 0xffffffff;
    }
    v9 = (void *)local_d0;
    v4 = 1;
    do {
        sub_14032a440((uint32_t)v1, v7, &local_c8, a3, (uint32_t)(v4 - 1));
        sub_14032a440((uint32_t)v1, v7, &local_88, a3, (uint32_t)v4);
        local_98 = local_88;
        local_a8 = local_c8;
        local_b8 = *(uint128_u *)v9;
        if ((uint8_t)sub_14032a3b0(&local_b8, &local_a8, &local_98) != 0) {
            return v4;
        }
        v10 = (uint32_t)v4 + 1;
        v4 = v10;
    } while ((uint32_t)v1 != v10);
    return 0xffffffff;
}

int8_t sub_14032a3b0(struct s_144ebb890_0 *a1, struct s_14032a3b0_1 *a2, struct s_14032a3b0_2 *a3)
{
    if (a2->f0x0_32 == a3->f0x0_32) {
        if (a2->f0x4_32 == a3->f0x4_32) {
            return 1;
        }
    }
    return sub_144ebb810(a1, a2, a3, 0);
}

void sub_14032a3d0(uint32_t a1, void *a2, struct s_144e8fdd0_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    if (a1 > v1) {
        v2 = *(ptr_u *)(a2 + ((uint64_t)v1 << 3));
        if (v2 != NULL) {
            sub_144ebb7c0(a3, *(uint8_t *)(v2 + 96), *(uint8_t *)(v2 + 97), 0);
            sub_144e8fd70(a3, 0, a4, 0, 0);
            return;
        }
    }
    sub_144ebb6e0(a3); return;
}
