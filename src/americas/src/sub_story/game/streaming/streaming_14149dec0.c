#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14149dec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/weapons/weapons_142b07b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14149dec0(struct s_14149dec0_0 *a1, struct s_14149dec0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v11, v13;
    void *v3, *v6, *v9, *v12, *v14;
    struct s_14149e020_0 *v8, *v10;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
            local_60 = (uint64_t)v3;
            v8 = v6 + 24;
            v9 = v3;
            v10 = v8;
            v11 = v7;
            do {
                if (v9 != NULL) {
                    *(uint64_u *)(v9 + 16) = *(uint64_u *)((void *)v10 - 8);
                    v12 = v9 + 24;
                    *(uint128_u *)v9 = *(uint128_u *)((void *)v10 - 24);
                    *(uint128_u *)v12 = 0;
                    sub_14149e120(v12, v10);
                }
                v9 = v9 + 40;
                v10 = (void *)v10 + 40;
                v11 = v11 - 40;
            } while (v11 != 0);
            do {
                sub_14149e020(v8);
                v8 = (void *)v8 + 40;
                v7 = v7 - 40;
            } while (v7 != 0);
        }
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v14 = v3 + (uint64_t)(uint32_t)v2 * 40;
    *(uint64_u *)(v14 + 16) = a2->f0x10_64;
    *(uint128_u *)v14 = *(uint128_u *)a2;
    sub_14149e090(v14 + 24, (void *)a2 + 24); return;
}

void sub_14149e020(struct s_14149e020_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 24;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_14149e020(v3);
            v3 = v3 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
        v1 = a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_14149e090_0 *sub_14149e090(struct s_14149e090_0 *a1, struct s_14149e090_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_142b07b50(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = v2 + 24;
    v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    do {
        if (v3 != NULL) {
            *(uint64_u *)(v3 + 16) = *(uint64_u *)(v4 - 8);
            *(uint128_u *)v3 = *(uint128_u *)(v4 - 24);
            sub_14149e090(v3 + 24, v4);
        }
        v3 = v3 + 40;
        v4 = v4 + 40;
        v5 = v5 - 40;
    } while (v5 != 0);
    a1->f0x4_32 = v1;
    return a1;
}

void sub_14149e120(struct s_14149e120_0 *a1, struct s_14149e120_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v7, v9;
    struct s_14149e020_0 *v4, *v6;
    void *v5, *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_142b07b50(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
            v4 = (struct s_14149e020_0 *)(a2->f0x8_64 + 24);
            v5 = (void *)a1->f0x8_64;
            v6 = v4;
            v7 = v3;
            do {
                if (v5 != NULL) {
                    *(uint64_u *)(v5 + 16) = *(uint64_u *)((void *)v6 - 8);
                    v8 = v5 + 24;
                    *(uint128_u *)v5 = *(uint128_u *)((void *)v6 - 24);
                    *(uint128_u *)v8 = 0;
                    sub_14149e120(v8, v6);
                }
                v5 = v5 + 40;
                v6 = (void *)v6 + 40;
                v7 = v7 - 40;
            } while (v7 != 0);
            do {
                sub_14149e020(v4);
                v4 = (void *)v4 + 40;
                v3 = v3 - 40;
            } while (v3 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
