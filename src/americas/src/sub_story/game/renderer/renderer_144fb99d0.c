#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb99d0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"

int32_t sub_144fb99d0(struct s_144fb99d0_0 *a1, struct s_144fb99d0_1 *a2)
{
    int32_t v1, v4;
    uint64_t v2, v3, v5, v6;
    uint32_t v7;

    if ((void *)a2 != a1) {
        v1 = a1->f0x28_32;
        a2->f0x28_32 = v1;
        if (v1 != 0) {
            v2 = (int64_t)v1 << 2;
            v3 = 0;
            do {
                *(uint32_u *)((void *)a2 + v3) = *(uint32_u *)((void *)a1 + v3);
                v3 = v3 + 4;
            } while (v2 != v3);
        }
        v4 = a1->f0x44_32;
        a2->f0x44_32 = v4;
        if (v4 != 0) {
            v5 = (int64_t)v4 << 2;
            v6 = 0;
            do {
                *(uint32_u *)((void *)a2 + v6 + 44) = *(uint32_u *)((void *)a1 + v6 + 44);
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    }
    a2->f0x48_64 = a1->f0x48_64;
    a2->f0x50_64 = a1->f0x50_64;
    a2->f0x58_8 = a1->f0x58_8;
    *(v256_u *)((void *)a2 + 92) = *(v256_u *)((void *)a1 + 92);
    sub_144fb9a80((void *)a2 + 124, a1->f0x7c_16);
    *(uint128_u *)((void *)a2 + 126) = *(uint128_u *)((void *)a1 + 126);
    v7 = a1->f0x8d_32;
    a2->f0x8d_32 = v7;
    return v7;
}
