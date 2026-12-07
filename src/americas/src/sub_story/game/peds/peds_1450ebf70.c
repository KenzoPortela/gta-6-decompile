#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ebf70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/scene/scene_1452aef40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3c60.h"

void sub_1450ebf70(struct s_1450ebf70_0 *a1)
{
    void *v1;
    uint32_t v2;

    if ((a1->f0x13_8 & 4) != 0) {
        return;
    }
    v1 = (void *)a1 + 328;
    v2 = a1->f0x2b4_32;
    if ((~v2 & 0x3fffff) != 0) {
        if ((uint8_t)sub_1452af4f0(v2) != 0) {
            sub_145ed3c60(v1);
        }
    }
    sub_1450ebfe0(v1, (void *)a1 + 696);
    sub_1450ebfe0(v1, (void *)a1 + 712); return;
}

void sub_1450ebfe0(struct s_1450ebfe0_0 *a1, struct s_1450ebfe0_1 *a2)
{
    uint32_t v1, v5, v9;
    int32_t v2;
    uint64_t v3;
    int64_t v4, v10;
    void *v6, *v7, *v8;

    v1 = a2->f0x4_32;
    v2 = v1 - 1;
    if (v2 <= -1) {
        return;
    }
    v3 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
    v4 = (uint64_t)(uint32_t)v2 + 1;
    v5 = v1;
    for (;;) {
        v6 = (void *)a2->f0x8_64;
        v7 = v6 + v3;
        if ((uint8_t)sub_1452af4f0(*(uint32_u *)v7) != 0) {
            if ((uint32_t)v4 != v5) {
                v8 = v6 + (uint64_t)(v5 - 1) * 24;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)(v8 + 16);
                *(uint128_u *)v7 = *(uint128_u *)v8;
                v5 = a2->f0x4_32;
            }
            v9 = v5 - 1;
            a2->f0x4_32 = v9;
            a1->f0x190_32 = a1->f0x190_32 - 1;
            v5 = v9;
        }
        v3 = v3 - 24;
        v10 = v4 - 1;
        if (v4 < 2) break;
        v4 = v10;
    }
    return;
}
