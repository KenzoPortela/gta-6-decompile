#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145963db0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/system/system_141c82fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

struct s_145963db0_0 *sub_145963db0(struct s_145963db0_0 *a1, struct s_145963db0_1 *a2)
{
    void *v1, *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18;
    uint32_t v3, v7, v11, v15;
    uint64_t v5, v9, v13, v17;

    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if ((void *)a1 != a2) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
    }
    v1 = (void *)a1 + 48;
    a1->f0x28_32 = a2->f0x28_32;
    *(uint128_u *)v1 = 0;
    sub_145963f40(v1, (void *)a2 + 48);
    v2 = (void *)a1 + 64;
    *(uint128_u *)v2 = 0;
    v3 = a2->f0x44_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x48_64;
        v5 = (uint64_t)v3 << 2;
        sub_1418d8b20(v2, v3);
        memcpy(a1->f0x48_64, v4, v5);
        a1->f0x44_32 = v3;
    }
    v6 = (void *)a1 + 80;
    *(uint128_u *)v6 = 0;
    v7 = a2->f0x54_32;
    if (v7 != 0) {
        v8 = (void *)a2->f0x58_64;
        v9 = (uint64_t)v7 << 2;
        sub_1418d8b20(v6, v7);
        memcpy(a1->f0x58_64, v8, v9);
        a1->f0x54_32 = v7;
    }
    v10 = (void *)a1 + 96;
    *(uint128_u *)v10 = 0;
    v11 = a2->f0x64_32;
    if (v11 != 0) {
        v12 = (void *)a2->f0x68_64;
        v13 = (uint64_t)v11 << 2;
        sub_1418d8b20(v10, v11);
        memcpy(a1->f0x68_64, v12, v13);
        a1->f0x64_32 = v11;
    }
    v14 = (void *)a1 + 112;
    *(uint128_u *)v14 = 0;
    v15 = a2->f0x74_32;
    if (v15 != 0) {
        v16 = (void *)a2->f0x78_64;
        v17 = (uint64_t)v15 << 2;
        sub_1418d8b20(v14, v15);
        memcpy(a1->f0x78_64, v16, v17);
        a1->f0x74_32 = v15;
    }
    v18 = (void *)a1 + 128;
    *(uint128_u *)v18 = 0;
    sub_141c82fe0(v18, (void *)a2 + 128);
    return a1;
}

struct s_145963f40_0 *sub_145963f40(struct s_145963f40_0 *a1, struct s_145963f40_1 *a2)
{
    uint32_t v1, v3, v7, v8, v12, v13, v14, v15, v16, v18, v23;
    uint64_t v2, v5, v6, v10, v11, v19, v20, v24;
    void *v4, *v9, *v17, *v21;
    uint128_t v22;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_14260a350(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x8_64;
            v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
            v6 = 0;
            do {
                *(uint64_u *)(v4 + v6) = 0x8080808080808080;
                *(uint64_u *)(v4 + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 80;
            } while (v5 != v6);
        }
        v7 = a2->f0x4_32;
    } else {
        v7 = v1;
    }
    if (v7 == 0) {
        v8 = 0;
        a1->f0x4_32 = v8;
        return a1;
    }
    v9 = (void *)a2->f0x8_64;
    do {
        v10 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v9 + v10))) goto continue_b14;
            v11 = (uint64_t)v9 + (v10 << 2) + 16;
            v12 = *(uint32_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (void *)a1->f0x8_64;
            v18 = (v16 >> 7) & v13;
            v19 = v18 * 80;
            v20 = v18;
            for (;;) {
                v21 = v17 + v19;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v20 = ((uint32_t)v20 + 1) & v13;
                v19 = v20 * 80;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v16 & 0x7f;
            *(uint32_u *)(v21 + (v24 << 2) + 16) = *(uint32_u *)v11;
            v7 = v7 - 1;
        continue_b14:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = v9 + 80;
    } while (v7 != 0);
    v8 = a2->f0x4_32;
    a1->f0x4_32 = v8;
    return a1;
}
