#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8b560.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb1bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f8b560(struct s_141f8b560_0 *a1, uint64_t a2, float a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    int16_t v2;
    void *v3, *v5, *v8;
    uint64_t v6, v7;

    v1 = a5;
    v2 = a1->f0x30_16;
    v3 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v2 == a1->f0x32_16), 0)) {
        v4 = (uint32_t)v2 + 16;
        v5 = (void *)sub_144d9c140(4, v4 << 4);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            memcpy(v5, v3, (uint32_t)v2 << 4);
        }
        v6 = ((uint32_t)v2 << 4) + (uint64_t)v5;
        if (v5 != NULL) {
            *(uint64_u *)v6 = 0x3f800000ffffffff;
            *(uint64_u *)((void *)v6 + 8) = 0x3f80000000000000;
        }
        *(v256_u *)(v6 + 16) = v256(0x3f80000000000000, 0x3f800000ffffffff, 0x3f80000000000000, 0x3f800000ffffffff);
        *(v256_u *)(v6 + 48) = v256(0x3f80000000000000, 0x3f800000ffffffff, 0x3f80000000000000, 0x3f800000ffffffff);
        *(v256_u *)(v6 + 80) = v256(0x3f80000000000000, 0x3f800000ffffffff, 0x3f80000000000000, 0x3f800000ffffffff);
        *(v256_u *)(v6 + 112) = v256(0x3f80000000000000, 0x3f800000ffffffff, 0x3f80000000000000, 0x3f800000ffffffff);
        *(v256_u *)(v6 + 144) = v256(0x3f80000000000000, 0x3f800000ffffffff, 0x3f80000000000000, 0x3f800000ffffffff);
        *(v256_u *)(v6 + 176) = v256(0x3f80000000000000, 0x3f800000ffffffff, 0x3f80000000000000, 0x3f800000ffffffff);
        *(v256_u *)(v6 + 208) = v256(0x3f80000000000000, 0x3f800000ffffffff, 0x3f80000000000000, 0x3f800000ffffffff);
        *(uint64_u *)(v6 + 240) = 0x3f800000ffffffff;
        *(uint64_u *)((void *)(v6 + 240) + 8) = 0x3f80000000000000;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144d9c130(v3);
        }
        a1->f0x32_16 = v4;
        a1->f0x28_64 = (uint64_t)v5;
        v7 = a1->f0x30_16;
        a2 = (uint32_t)a2;
        v3 = v5;
        a4 = (uint32_t)a4;
    } else {
        v7 = v2;
    }
    a1->f0x30_16 = v7 + 1;
    v8 = v3 + ((uint32_t)(uint16_t)v7 << 4);
    *(uint32_u *)v8 = a2;
    *(float_u *)(v8 + 4) = a3;
    *(uint32_u *)(v8 + 8) = a4;
    *(uint32_u *)(v8 + 12) = v1;
    return;
}
