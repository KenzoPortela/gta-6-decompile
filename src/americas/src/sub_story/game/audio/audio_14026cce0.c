#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14026cce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6840.h"

void sub_14026cce0(uint32_t a1)
{
    void *v1, *v3, *v4, *v10, *v11, *v12, *v14;
    uint64_t v2;
    uint32_t v5, v7, v8, v9, v13;
    struct s_14026cce0_32 *v6;

    v1 = *(ptr_u *)&g_149df7810;
    v2 = a1;
    v3 = v1 + v2 * 20;
    v4 = v3 + 4;
    *(uint32_u *)v3 = 0x1ffff;
    v5 = *(uint32_u *)v4;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_14ab7f648;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) <= 0x1ffff) {
            v9 = v6->f0x30_32;
            if ((v8 & v9) == v9) {
                v10 = (void *)v6->f0x0_64;
                if (v10 != NULL) {
                    v11 = v10 + v7 * v6->f0x8_32;
                    if ((uint32_t)sub_1454b6840(v11) == 1) {
                        v12 = v11 + 112;
                        *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfb;
                    }
                }
            }
        }
    }
    *(uint32_u *)v4 = 0x1ffff;
    v13 = *(uint32_u *)&g_149df780c - 1;
    if (v13 != a1) {
        v14 = v1 + (uint64_t)v13 * 20;
        *(uint32_u *)(v3 + 16) = *(uint32_u *)(v14 + 16);
        *(uint128_u *)v3 = *(uint128_u *)v14;
        *(uint64_u *)v14 = 0x1ffff0001ffff;
        v2 = v13;
    }
    *(uint32_u *)&g_149df780c = v2;
    return;
}
