#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026cc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6840.h"

void sub_14026cc00(uint64_t a1)
{
    void *v1, *v3, *v4, *v11, *v12, *v13, *v14;
    uint64_t v2;
    uint32_t v5, v6, v8, v9, v10;
    struct s_14026cc00_32 *v7;

    v1 = *(ptr_u *)&g_149df7820;
    v2 = (uint32_t)a1;
    v3 = v1 + v2 * 24;
    v4 = v3 + 4;
    v5 = *(uint32_u *)&g_149df781c - 1;
    *(uint32_u *)v3 = 0x1ffff;
    v6 = *(uint32_u *)v4;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14ab7f648;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) <= 0x1ffff) {
            v10 = v7->f0x30_32;
            if ((v9 & v10) == v10) {
                v11 = (void *)v7->f0x0_64;
                if (v11 != NULL) {
                    v12 = v11 + v8 * v7->f0x8_32;
                    if ((uint32_t)sub_1454b6840(v12) != 1) {
                        a1 = v2;
                    } else {
                        v13 = v12 + 112;
                        *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfb;
                        a1 = v2;
                    }
                }
            }
        }
    }
    *(uint32_u *)v4 = 0x1ffff;
    if (v5 != (uint32_t)a1) {
        v14 = v1 + (uint64_t)v5 * 24;
        *(uint64_u *)(v3 + 16) = *(uint64_u *)(v14 + 16);
        *(uint128_u *)v3 = *(uint128_u *)v14;
        *(uint64_u *)v14 = 0x1ffff0001ffff;
    }
    *(uint32_u *)&g_149df781c = v5;
    return;
}
