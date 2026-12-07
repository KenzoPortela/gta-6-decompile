#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbd790.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_143652080.h"
#include "americas/src/sub_story/game/audio/audio_1459e9de0.h"
#include "americas/src/sub_story/game/audio/audio_145ee1520.h"

void sub_141cbd790(struct s_141cbd790_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v6, v8;
    struct s_145ee1520_0 *v3;
    void *v7;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = (uint64_t)a2 << 4;
            v3 = (struct s_145ee1520_0 *)(a1->f0x8_64 + v2);
            v4 = ((uint64_t)v1 << 4) - v2;
            do {
                sub_145ee1520(v3);
                v3 = (void *)v3 + 16;
                v4 = v4 - 16;
            } while (v4 != 0);
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v5 = v1;
        } else {
            sub_1459e9f50(a1, a2);
            v5 = a1->f0x4_32;
        }
        if (v5 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v6 = (uint64_t)v5 << 4;
        v7 = (void *)(a1->f0x8_64 + v6);
        v8 = ((uint64_t)a2 << 4) - v6;
        do {
            if (v7 != NULL) {
                *(uint128_u *)v7 = 0;
            }
            v7 = v7 + 16;
            v8 = v8 - 16;
        } while (v8 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
