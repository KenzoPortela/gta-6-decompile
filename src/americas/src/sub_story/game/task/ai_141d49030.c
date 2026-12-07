#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d49030.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d49030(struct s_141d49030_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8, v11;
    struct s_1403c9020_0 *v3, *v6;
    void *v9, *v10;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_1403c9020_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_1403c9020_0 *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            do {
                v9 = (void *)v3 + v8;
                if (v9 != NULL) {
                    v10 = (void *)v6 + v8;
                    *(uint128_u *)v9 = *(uint128_u *)v10;
                    *(uint128_u *)v10 = 0;
                }
                v8 = v8 + 16;
            } while (v7 != v8);
            do {
                sub_1403c9020(v6);
                v6 = (void *)v6 + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        *(uint128_u *)((void *)v3 + ((uint64_t)(uint32_t)v2 << 4)) = *(uint128_u *)a2;
        *(uint128_u *)a2 = 0;
    }
    return;
}
