#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459ca930.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/animation/animation_1415a8310.h"
#include "americas/src/sub_story/game/stats/stats_141cb33c0.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void *sub_1459ca930(struct s_1459ca930_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1459ca9a0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 24;
    if (v3 != NULL) {
        v5 = v4 + 8;
        *(uint32_u *)v4 = *(uint32_u *)a2;
        *(uint128_u *)v5 = 0;
        sub_1459caa80(v5, a2 + 8);
    }
    return v4;
}

void sub_1459ca9a0(struct s_1459ca9a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v8, v9, v10;
    uint32_t v3;
    struct s_1459ca9a0_32 *v5, *v7;
    struct s_1459caa80_0 *v6;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v5 = (struct s_1459ca9a0_32 *)(a1->f0x8_64 + 8);
        v6 = (struct s_1459caa80_0 *)(v2 + 8);
        v7 = v5;
        v8 = v4;
        do {
            if ((uint64_t)v6 != 8) {
                *(uint32_u *)((void *)v6 - 8) = *(uint32_u *)((void *)v7 - 8);
                *(uint128_u *)v6 = 0;
                sub_1459caa80(v6, v7);
            }
            v6 = (void *)v6 + 24;
            v7 = (void *)v7 + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
        do {
            sub_141cb33c0(v5);
            v9 = v5->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v5->f0x8_64 = 0;
            v5 = (void *)v5 + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_1459caa80(struct s_1459caa80_0 *a1, struct s_1459caa80_1 *a2)
{
    uint32_t v1, v3, v7, v8, v15, v19;
    uint64_t v2, v4, v6, v11, v13, v16, v20;
    void *v5, *v9, *v10, *v12, *v14, *v17, *v21;
    uint128_t v18;
    uint64_t local_60;
    uint128_t local_58;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_1429d4d90(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 * 400;
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                *(uint64_u *)(v5 + v6) = 0x8080808080808080;
                *(uint64_u *)(v5 + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 400;
            } while (v4 != v6);
        }
        v7 = a2->f0x4_32;
    } else {
        v7 = v1;
    }
    if (v7 == 0) {
        v8 = 0;
        a1->f0x4_32 = v8;
        return;
    }
    v9 = (void *)a2->f0x8_64;
    local_60 = (uint64_t)a2;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v9 + v11))) goto continue_b14;
            v12 = v10 + v11 * 24;
            local_58 = *(uint128_u *)v12;
            v13 = sub_144dd1900(&local_58, 16, 0);
            v14 = (void *)a1->f0x8_64;
            v15 = a1->f0x0_32 - 1;
            v16 = ((uint32_t)v13 >> 7) & v15;
            for (;;) {
                v17 = v14 + v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v16 = ((uint32_t)v16 + 1) & v15;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)v13 & 0x7f;
            v21 = v17 + v20 * 24;
            *(uint64_u *)(v21 + 32) = *(uint64_u *)(v12 + 16);
            *(uint128_u *)(v21 + 16) = *(uint128_u *)v12;
            v7 = v7 - 1;
        continue_b14:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 400;
    } while (v7 != 0);
    v8 = *(uint32_u *)(local_60 + 4);
    a1->f0x4_32 = v8;
    return;
}
