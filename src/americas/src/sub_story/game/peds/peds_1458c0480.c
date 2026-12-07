#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0480.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_145caada0.h"

struct s_1458c0560_0 *sub_1458c0480(struct s_1458c0480_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4, *v7;
    uint32_t v5;
    uint64_t v6;
    struct s_1458c0560_0 *v8;

    v1 = (void *)a6;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (void *)a5;
    v5 = a1->f0x4_32;
    if (__builtin_expect(!!(v5 == a1->f0x0_32), 0)) {
        sub_145caada0(a1, (v5 > 1 ? v5 >> 1 : 1) + v5);
        v6 = a1->f0x4_32;
    } else {
        v6 = v5;
    }
    v7 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v6 + 1;
    v8 = v7 + (uint64_t)(uint32_t)v6 * 48;
    if (v7 != NULL) {
        sub_1458c0560(v8, *(uint64_u *)a2, *(uint64_u *)a3, *(uint64_u *)a4, *(uint64_u *)v4, *(uint32_u *)v1, *(uint8_t *)v3, *(uint32_u *)v2);
    }
    return v8;
}

struct s_1458c0560_0 *sub_1458c0560(struct s_1458c0560_0 *a1, double a2, double a3, double a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4;

    v1 = a6;
    v2 = a8;
    v3 = a7;
    v4 = a5;
    a1->f0x0_64 = as_u64(a2);
    a1->f0x8_64 = as_u64(a3);
    a1->f0x10_64 = as_u64(a4);
    a1->f0x18_64 = v4;
    sub_144ddb0d0((void *)a1 + 32);
    sub_144ddb0d0((void *)a1 + 34);
    a1->f0x24_32 = v1;
    a1->f0x28_32 = v2;
    a1->f0x2c_8 = v3;
    a1->f0x2d_16 = 0;
    return a1;
}
