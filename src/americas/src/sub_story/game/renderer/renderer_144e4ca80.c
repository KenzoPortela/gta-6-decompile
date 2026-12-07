#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4ca80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

void sub_144e4ca80(struct s_144e4ca80_0 *a1)
{
    void *v1;
    uint8_t local_18[16];

    v1 = (void *)a1->f0x48_64;
    if (v1 != NULL && *(uint8_t *)((void *)a1 - 1259) != 3) {
        *(uint64_u *)local_18 = *(uint64_u *)&g_1475e7390;
        *(uint64_u *)&local_18[8] = *(uint64_u *)&g_1475e73d8;
        VCALL(v1, 32)(v1, 2, local_18);
    }
    *(v256_u *)((void *)a1 + 0x1fa00) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 0x1f9c8) = 0;
    sub_144e4cb00((uint64_t)a1 + 0xfffffffffffed880);
    return;
}

void sub_144e4cb00(struct s_144e4cb00_0 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    *(v256_u *)((void *)a1 + 0x123b0) = xor256(v2, *(v256_u *)((void *)a1 + 0x12330));
    *(v256_u *)((void *)a1 + 0x123d0) = xor256(v2, *(v256_u *)((void *)a1 + 0x12350));
    a1->f0x123fc_32 = ~a1->f0x1237c_32;
    a1->f0x12404_64 = ~a1->f0x12384_64;
    a1->f0x1240c_32 = ~a1->f0x1238c_32;
    a1->f0x123ec_8 = 255;
    a1->f0x123ee_16 = 511;
    a1->f0x123f8_32 = 0x10001ff;
    a1->f0x123fd_8 = 255;
    *(uint128_t *)((void *)a1 + 0x123a0) = 0;
    a1->f0x12400_32 = 255;
    *(uint64_u *)((void *)a1 + 0x12390) = 0x3400000034000000;
    *(uint64_u *)((void *)a1 + 0x12398) = 0x3400000034000000;
    a1->f0x123f0_64 = 0;
    a1->f0x12520_64 = 0x3fffffdffff;
    a1->f0x12528_64 = 0x3720002f0ff;
    a1->f0x126d8_32 = 0;
    *(uint64_u *)((void *)a1 + 0x12700) = 0x3400000034000000;
    *(uint64_u *)((void *)a1 + 0x12708) = 0x3400000034000000;
    *(uint64_u *)((void *)a1 + 0x12710) = 0x3400000034000000;
    *(uint64_u *)((void *)a1 + 0x12718) = 0x3400000034000000;
    *(uint64_u *)((void *)a1 + 0x12720) = 0x3400000034000000;
    *(uint64_u *)((void *)a1 + 0x12728) = 0x3400000034000000;
    *(uint64_u *)((void *)a1 + 0x12730) = 0x3400000034000000;
    *(uint64_u *)((void *)a1 + 0x12738) = 0x3400000034000000;
    a1->f0x12778_8 = 0;
    sub_144e4cc00(a1); return;
}

void sub_144e4cc00(struct s_144e4cc00_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_64 = a1->f0x20_64 | 0xffffffffff;
    return;
}
