#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1433eb4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"

void sub_1433eb4f0(struct s_1433eb4f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v6, v13;
    struct s_1433eb4f0_32 *v2;
    uint64_t v3, v5, v7, v8, v10;
    void *v9, *v11, *v12;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = 0;
    v4 = v1;
    v5 = 0;
    do {
        v6 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v7 = a1->f0x8_64 + v3;
        if (*(uint32_u *)v7 != ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6)) goto continue_b6;
        v8 = v4 - 1;
        *(uint32_u *)v7 = 0x1ffff;
        if (v5 != v8) {
            v9 = (void *)a1->f0x8_64;
            v10 = (v8 << 2) + (v8 << 4);
            v11 = v9 + v10;
            v12 = v9 + v3;
            *(uint32_u *)(v12 + 16) = *(uint32_u *)(v11 + 16);
            *(uint128_u *)v12 = *(uint128_u *)v11;
            *(uint32_u *)(a1->f0x8_64 + v10) = 0x1ffff;
            v13 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v13;
            v4 = v13;
        } else {
            v4 = a1->f0x4_32;
        }
    continue_b6:
        v5 = v5 + 1;
        v3 = v3 + 20;
    } while (v5 < v4);
    return;
}
