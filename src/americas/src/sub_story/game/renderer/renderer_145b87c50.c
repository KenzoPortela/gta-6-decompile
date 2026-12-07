#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b87c50.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1427439e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145b87c50_0 *sub_145b87c50(struct s_145b87c50_0 *a1, struct s_145b87ce0_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1403c9020_0 *v3;
    uint64_t v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 128;
        v4 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 7);
        do {
            sub_1403c9020(v3);
            v3 = (void *)v3 + 192;
            v4 = v4 - 192;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_145b87ce0(a1, a2);
    return a1;
}

void sub_145b87ce0(struct s_145b87ce0_0 *a1, struct s_145b87ce0_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v6, *v8, *v9, *v13;
    uint64_t v5, v7, v16;
    v256_t v10, v11, v12, v14;
    struct s_1403c9020_0 *v15;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_14274b570(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (void *)a1->f0x8_64;
            v5 = ((uint64_t)v2 << 6) + ((uint64_t)v2 << 7);
            v6 = v3 + 144;
            v7 = 0;
            do {
                v8 = v4 + v7;
                if (v8 != NULL) {
                    v9 = v6 + v7;
                    v10 = *(v256_u *)(v9 - 144);
                    v11 = *(v256_u *)(v9 - 112);
                    v12 = *(v256_u *)(v9 - 80);
                    *(v256_u *)(v8 + 96) = *(v256_u *)(v9 - 48);
                    *(v256_u *)(v8 + 64) = v12;
                    *(v256_u *)(v8 + 32) = v11;
                    *(v256_u *)v8 = v10;
                    v13 = v9 - 16;
                    *(uint128_u *)(v8 + 128) = *(uint128_u *)v13;
                    *(uint128_u *)v13 = 0;
                    v14 = *(v256_u *)v9;
                    *(v256_u *)(v8 + 160) = *(v256_u *)(v9 + 16);
                    *(v256_u *)(v8 + 144) = v14;
                }
                v7 = v7 + 192;
            } while (v5 != v7);
            v15 = v3 + 128;
            do {
                sub_1403c9020(v15);
                v15 = (void *)v15 + 192;
                v5 = v5 - 192;
            } while (v5 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
