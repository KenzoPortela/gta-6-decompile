#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d16b30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/task/ai_141279930.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145d16b30_16 *sub_145d16b30(void)
{
    struct s_145d16b30_32 *v1, *v2;
    struct s_145d16b30_16 *v3;
    int32_t v4, v8;
    void *v5, *v9;
    uint64_t v6;
    struct s_145d16b30_33 *v7;
    int64_t v10;

    *(uint16_u *)&g_149e40d48 = 0;
    v1 = *(ptr_u *)&g_149e40d40;
    if (*(uint16_u *)&g_149e40d4a > 4) {
        v2 = v1;
    } else {
        v2 = (struct s_145d16b30_32 *)sub_144d9c140(8, 40);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1);
        }
        *(uint16_u *)&g_149e40d4a = 5;
        *(ptr_u *)&g_149e40d40 = v2;
    }
    *(uint16_u *)&g_149e40d48 = 5;
    v2->f0x20_64 = 0;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = *(ptr_u *)&g_149e40d38;
    v4 = v3->f0x10_32;
    if (v4 < 1) {
        return v3;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v5 + (v6 << 3));
        if (v7 != NULL) break;
        v6 = v6 + 1;
        if ((uint64_t)v4 == v6) {
            return v3;
        }
    }
    do {
        *(ptr_u *)(*(uint64_u *)&g_149e40d40 + ((uint64_t)v7->f0x0_32 << 3)) = (void *)v7 + 4;
        v7 = (struct s_145d16b30_33 *)v7->f0x8_64;
        if (v7 != NULL) continue;
        v8 = v6 + 1;
        if (v8 >= v4) continue;
        v9 = (void *)v3->f0x8_64;
        v10 = (int64_t)v8 + 1;
        for (;;) {
            v7 = *(ptr_u *)(v9 + (v10 << 3) - 8);
            if (v7 != NULL) break;
            if (v10 < v4) {
                v10 = v10 + 1;
            } else {
                break;
            }
        }
        v6 = v10 - 1;
    } while (v7 != NULL);
    return v3;
}
