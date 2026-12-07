#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145218090.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/script/script_14068bbd0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_145218090(uint32_t a1)
{
    uint64_t v1, v4, v9, v12;
    struct s_145218090_32 *v2;
    uint16_t v3, v11;
    uint32_t v5, v7;
    void *v6, *v8, *v13;
    struct s_145218090_33 *v10;
    uint32_t local_c;

    if (*(uint64_u *)&g_149e728a0 == 0) {
        return 10;
    }
    sub_144e65ca0(&local_c, a1);
    v1 = sub_144fc21d0(sub_140048d80(local_c), 0);
    v2 = *(ptr_u *)&g_149e728a0;
    v3 = v2->f0x4_16;
    if (v3 != 0) {
        v4 = 0;
        v5 = 10;
        do {
            v6 = (void *)v2 + (v4 << 3);
            if (*(uint32_u *)(v6 + 8) == (uint32_t)v1) {
                v5 = *(uint8_t *)(v6 + 12);
            }
            v4 = v4 + 1;
        } while (v3 != v4);
        if (v5 != 10) {
            return v5;
        }
    }
    v7 = *(uint32_u *)&g_149e728ac;
    if (v7 == 0) {
        return 10;
    }
    v8 = *(ptr_u *)&g_149e728b0;
    v9 = 0;
    v5 = 10;
    for (;;) {
        v10 = *(ptr_u *)(v8 + (v9 << 4));
        v11 = v10->f0x4_16;
        if (v11 != 0) {
            v12 = 0;
            do {
                v13 = (void *)v10 + (v12 << 3);
                if (*(uint32_u *)(v13 + 8) == (uint32_t)v1) {
                    v5 = *(uint8_t *)(v13 + 12);
                }
                v12 = v12 + 1;
            } while (v11 != v12);
        }
        v9 = v9 + 1;
        if (v9 == v7) break;
    }
    return v5;
}
