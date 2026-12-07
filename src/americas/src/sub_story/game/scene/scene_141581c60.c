#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141581c60.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_141581de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1451a31f0.h"

void sub_141581c60(struct s_141581c60_0 *a1)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v6, v7;
    void *v5, *v8, *v9;
    v256_t v10, v11;

    v1 = *(uint16_u *)&g_14a9d7540;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(uint64_u *)&g_14a9d7538;
    } else {
        *(uint16_u *)&g_14a9d7540 = v2;
        *(uint16_u *)&g_14a9d7542 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d7538 = 0;
            return;
        }
        v4 = sub_141581d30(v2);
        *(uint64_u *)&g_14a9d7538 = v4;
        v3 = *(uint16_u *)&g_14a9d7540;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = ((uint32_t)((uint64_t)v3 * 3) << 5) + (uint64_t)v5;
    v7 = 0;
    for (;;) {
        v8 = v5 + v7;
        v9 = (void *)(v4 + v7);
        *(uint64_u *)v9 = *(uint64_u *)v8;
        *(uint8_t *)(v9 + 8) = *(uint8_t *)(v8 + 8);
        *(uint8_t *)(v9 + 9) = *(uint8_t *)(v8 + 9);
        v10 = *(v256_u *)(v8 + 16);
        v11 = *(v256_u *)(v8 + 64);
        *(v256_u *)(v9 + 48) = *(v256_u *)(v8 + 48);
        *(v256_u *)(v9 + 16) = v10;
        *(v256_u *)(v9 + 64) = v11;
        if ((uint64_t)v8 + 96 == v6) {
            return;
        }
        v7 = v7 + 96;
    }
}

void *sub_141581d30(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 5) + (v1 << 6);
        v3 = (void *)sub_144d9c140(16, v2);
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            if (v5 != NULL) {
                sub_1451a31f0(v5);
                *(uint64_u *)(v5 + 16) = 0x3f8000003f800000;
                *(uint64_u *)(v5 + 24) = 0x3f8000003f800000;
                *(uint64_u *)(v5 + 72) = 0;
                *(uint128_t *)(v5 + 32) = 0;
                *(uint64_u *)(v5 + 46) = 0;
                sub_141581de0(v5);
            }
            v4 = v4 + 96;
            if (v2 == v4) {
                return v3;
            }
        }
    }
    return NULL;
}
