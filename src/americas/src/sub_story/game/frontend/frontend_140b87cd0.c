#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87cd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"

int8_t sub_140b87cd0(void)
{
    sub_140b87ce0();
    return 1;
}

void sub_140b87ce0(void)
{
    uint64_t v1, v2, v3, v4, v5, v9, v10, v13, v16, v19, v20;
    struct s_140b87ce0_32 *v6;
    uint32_t v7, v8, v15, v17;
    struct s_140b87ea0_16 *v11;
    struct s_140b87ce0_33 *v12;
    struct s_140b87ce0_34 *v14;
    bool v18;
    uint8_t local_88[61];

    v1 = *(uint32_u *)&g_148d3bc80;
    v2 = v1 * 48;
    v3 = v2 + (uint64_t)g_148d3b8fc;
    if (*(uint32_u *)v3 == 0) {
        return;
    }
    v4 = v1 * 56;
    *(uint128_u *)&local_88[12] = 0;
    *(uint128_t *)local_88 = 0;
    *(uint128_t *)&local_88[32] = 0;
    *(uint128_u *)&local_88[44] = 0;
    *(uint8_t *)&local_88[60] = 1;
    v5 = v4 + (uint64_t)g_148d3b860;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144db7900)(g_148d3b938, local_88, 88)   != 0) {
        v6 = *(ptr_u *)g_148d3b938;
        v7 = ((uint32_t)v6->f0xc_16 & 0xfff) * v6->f0x8_32;
        *(uint32_u *)&local_88[12] = v7;
        *(uint32_u *)&local_88[8] = v7;
    }
    v8 = *(uint32_u *)v3;
    memcpy(*(uint64_u *)local_88, *(uint64_u *)(g_148d3b900 + v2), (uint64_t)v8 * 9 + (uint64_t)v8 * 18 + v8);
    sub_144e8abd0(local_88);
    v9 = *(uint64_u *)(g_148d3b938 + ((uint64_t)(uint32_t)sub_144e6cf90(g_148d3b938) << 3));
    *(uint64_u *)(g_148d3b868 + v4) = v9;
    v10 = sub_140b87f00(*(uint64_u *)v5);
    v11 = (struct s_140b87ea0_16 *)sub_140b87ea0();
    v12 = (struct s_140b87ce0_33 *)sub_144e333d0(40, 5, 1, 1);
    v12->f0x0_32 = *(uint32_u *)&g_148d3b980;
    *(uint128_u *)((void *)v12 + 4) = 0;
    v12->f0x14_32 = *(uint32_u *)&g_148d3b990;
    *(uint128_u *)((void *)v12 + 24) = 0;
    v13 = sub_144e333d0(v8 << 2, 5, 1, 4);
    v14 = *(ptr_u *)&g_146b52700;
    v15 = v14->f0x0_32;
    v16 = v14->f0x4_32;
    for (;;) {
        if ((uint32_t)v16 == v15) break;
        v17 = atomic_cas32((uint64_t)&v14->f0x4_32, (uint32_t)v16, (uint32_t)(v16 + 1));
        v18 = (uint32_t)v16 == v17;
        v19 = v18 ? v16 : (uint64_t)v17;
        if ((uint32_t)v16 == v17) {
            v20 = v14->f0x8_64 + (uint64_t)(uint32_t)v19 * 72;
            *(uint64_u *)v20 = v9;
            *(uint64_u *)(v20 + 8) = v10;
            *(ptr_u *)(v20 + 16) = v11;
            *(uint64_u *)(v20 + 24) = 0;
            *(ptr_u *)(v20 + 32) = v12;
            *(ptr_u *)(v20 + 40) = (void *)v12 + 20;
            *(uint64_u *)(v20 + 48) = v13;
            *(uint32_u *)(v20 + 56) = v8;
            *(uint32_u *)(v20 + 60) = v8;
            *(uint32_u *)(v20 + 64) = 0x80010000;
            break;
        }
        v16 = v19;
    }
    *(uint8_t *)&g_148d3bc80 = *(uint8_t *)&g_148d3bc80 ^ 1;
    return;
}

struct s_140b87ea0_16 *sub_140b87ea0(void)
{
    struct s_140b87ea0_16 *v1;
    uint128_t v2, v3;

    v1 = (struct s_140b87ea0_16 *)sub_144e333d0(28, 4, 1, 1);
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_148d3ba00,   &v2);
    __unknown("unlifted vcvtps2ph",   0.0,   &v3);
    v1->f0xc_32 = ((uint32_t)v3 << 16) | (uint16_t)v2;
    v1->f0x10_64 = 0;
    return v1;
}

void *sub_140b87f00(struct s_140b87f00_0 *a1)
{
    void *v1, *v5, *v7;
    uint32_t v2, v6;
    struct s_140b87f00_32 *v3;
    uint64_t v4, v8, v9;

    v1 = (void *)sub_144e333d0(a1->f0x24_32 << 2, 4, 1, 1);
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (struct s_140b87f00_32 *)a1->f0x8_64;
    v4 = (uint64_t)v2 * 112 + (uint64_t)v3;
    v5 = v1;
    do {
        v6 = v3->f0x34_32;
        if (v6 == 0) goto continue_b6;
        v7 = (void *)v3->f0x38_64;
        v8 = (uint64_t)v6 << 2;
        v9 = 0;
        do {
            *(uint32_u *)(v5 + v9) = *(uint32_u *)(v7 + v9);
            v9 = v9 + 4;
        } while (v8 != v9);
        v5 = v5 + v9;
    continue_b6:
        v3 = (void *)v3 + 112;
    } while ((uint64_t)v3 != v4);
    return v1;
}
