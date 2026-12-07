#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14500fe60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"

void sub_14500fe60(void)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v5, *v10;
    uint64_t v3, v4;
    struct s_14500fe60_32 *v7;
    struct s_14500ff00_0 *v11;

    v1 = *(uint32_u *)&g_14999e594;
    if (v1 == 0) {
        *(uint32_u *)&g_14999e594 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14999e598;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = *(ptr_u *)&g_14a9ec948;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b8;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b8;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b8;
        v11 = *(ptr_u *)(v10 + v8 * v7->f0x8_32 + 40);
        if (v11 != NULL) {
            sub_14500ff00(v11, *(uint32_u *)(v5 + 4));
        }
    continue_b8:
        v4 = v4 + 8;
    } while (v3 != v4);
    *(uint32_u *)&g_14999e594 = 0;
    return;
}

void sub_14500ff00(struct s_14500ff00_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    v256_t v5;

    v1 = a1->f0x10_32;
    if (v1 == (uint32_t)sub_144ee1290()) {
        v2 = (void *)a1->f0x2a0_64;
        if (v2 != NULL) {
            if (a1->f0x228_32 > a2) {
                v3 = (int64_t)(int32_t)a2 << 6;
                v4 = a1->f0x298_64 + v3;
                v5 = *(v256_u *)v4;
                v6 = v2 + v3;
                *(v256_u *)(v6 + 32) = *(v256_u *)(v4 + 32);
                *(v256_u *)v6 = v5;
            }
        }
    }
    return;
}
