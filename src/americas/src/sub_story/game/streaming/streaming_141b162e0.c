#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b162e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"

struct s_141b162e0_0 *sub_141b162e0(struct s_141b162e0_0 *a1, struct s_141b162e0_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2, v4, v5, v7;
    int32_t v3;
    uint32_t v6;

    v1 = (void *)a1 + 16;
    *(v256_u *)((void *)a1 + 180) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if ((void *)a2 == a1) {
        v2 = 0;
    } else {
        v3 = a2->f0xd0_32;
        a1->f0xd0_32 = v3;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (int64_t)v3 << 2;
            v5 = 0;
            do {
                *(uint32_u *)(v1 + v5) = *(uint32_u *)((void *)a2 + v5 + 16);
                v5 = v5 + 4;
            } while (v4 != v5);
            v2 = a1->f0xd0_32;
        }
        a1->f0x0_64 = (uint64_t)v1;
        a1->f0x8_64 = (int32_t)v2;
    }
    v6 = *(uint32_u *)a3;
    if (v6 != 0) {
        a1->f0xd0_32 = v2 + 1;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v2 << 2) + 16) = v6;
        v7 = (int32_t)a1->f0xd0_32;
        a1->f0x0_64 = (uint64_t)v1;
        a1->f0x8_64 = v7;
    }
    return a1;
}
