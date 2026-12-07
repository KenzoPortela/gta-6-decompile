#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb9670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"

struct s_143bb9670_0 *sub_143bb9670(struct s_143bb9670_0 *a1, uint8_t a2, struct s_143bb9670_2 *a3)
{
    uint32_t v1, v5, v9;
    uint64_t v2, v6, v7;
    void *v3, *v4, *v8;

    a1->f0x0_64 = 16;
    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (uint64_t)v1 << 4;
    v3 = (void *)a1 + 8;
    v4 = (void *)a3 + 16;
    v5 = (uint32_t)1 << (a2 & 0x1f);
    v6 = 0;
    v7 = 0;
    do {
        v8 = v4 + v6;
        if ((*(uint32_u *)(*(uint64_u *)v8 + 12) & v5) != 0) {
            v9 = v7 + 1;
            a1->f0x4_32 = v9;
            *(uint128_u *)(v3 + ((uint64_t)(uint32_t)v7 << 4)) = *(uint128_u *)(v8 - 8);
            if (v9 == 16) break;
            v7 = v9;
        }
        v6 = v6 + 16;
    } while (v2 != v6);
    return a1;
}
