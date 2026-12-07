#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2ce10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_145d2ce10(uint32_t a1)
{
    uint64_t v1, v4, v6, v12;
    uint32_t v2;
    void *v3, *v5, *v7, *v8, *v10;
    v256_t v9;
    struct s_144e510e0_0 *v11;

    v1 = sub_144d9c140(16, (uint64_t)a1 << 7);
    v2 = *(uint32_u *)&g_14a951d64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14a951d68;
        v4 = (uint64_t)v2 << 7;
        v5 = v3 + 112;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 != NULL) {
                v8 = v5 + v6;
                *(uint64_u *)(v7 + 64) = *(uint64_u *)(v8 - 48);
                v9 = *(v256_u *)(v8 - 112);
                *(v256_u *)(v7 + 32) = *(v256_u *)(v8 - 80);
                *(v256_u *)v7 = v9;
                v10 = v8 - 40;
                *(uint128_u *)(v7 + 72) = *(uint128_u *)v10;
                *(uint64_u *)(v7 + 88) = *(uint64_u *)(v8 - 24);
                *(uint32_u *)(v7 + 96) = *(uint32_u *)(v8 - 16);
                *(uint32_u *)(v7 + 100) = *(uint32_u *)(v8 - 12);
                *(uint32_u *)(v7 + 104) = *(uint32_u *)(v8 - 8);
                *(uint8_t *)(v7 + 108) = *(uint8_t *)(v8 - 4);
                *(uint64_u *)v10 = 0;
                *(uint8_t *)(v7 + 116) = *(uint8_t *)(v8 + 4);
                *(uint32_u *)(v7 + 112) = *(uint32_u *)v8;
            }
            v6 = v6 + 128;
        } while (v4 != v6);
        v11 = v3 + 72;
        do {
            sub_144e510e0(v11);
            v11 = (void *)v11 + 128;
            v4 = v4 - 128;
        } while (v4 != 0);
    }
    v12 = *(uint64_u *)&g_14a951d68;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_14a951d68 = v1;
    *(uint32_u *)&g_14a951d60 = a1;
    return;
}
