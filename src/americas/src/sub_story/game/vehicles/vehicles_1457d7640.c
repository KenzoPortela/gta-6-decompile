#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7640.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/audio/RawStreamer.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1457d7640(struct s_1457d7640_0 *a1)
{
    uint64_t v1;

    a1->f0x9c020_32 = 2048;
    sub_1418bc0c0((void *)a1 + 0x9c000);
    a1->f0xa0168_32 = 8;
    sub_1418bc0c0((void *)a1 + 0xa0148);
    v1 = sub_144f97130(0x100000);
    a1->f0xa41b0_64 = v1;
    a1->f0xa0048_64 = 0;
    a1->f0xa0060_16 = 0;
    a1->f0xa0050_32 = 0;
    a1->f0xa0062_8 = 0;
    a1->f0xa0058_64 = v1;
    a1->f0xa0068_64 = 0;
    a1->f0xa0080_16 = 0;
    a1->f0xa0070_32 = 0;
    a1->f0xa0082_8 = 0;
    a1->f0xa0078_64 = v1 + 0x20000;
    a1->f0xa0088_64 = 0;
    a1->f0xa00a0_16 = 0;
    a1->f0xa0090_32 = 0;
    a1->f0xa00a2_8 = 0;
    a1->f0xa0098_64 = v1 + 0x40000;
    a1->f0xa00a8_64 = 0;
    a1->f0xa00c0_16 = 0;
    a1->f0xa00b0_32 = 0;
    a1->f0xa00c2_8 = 0;
    a1->f0xa00b8_64 = v1 + 0x60000;
    a1->f0xa00c8_64 = 0;
    a1->f0xa00e0_16 = 0;
    a1->f0xa00d0_32 = 0;
    a1->f0xa00e2_8 = 0;
    a1->f0xa00d8_64 = v1 + 0x80000;
    a1->f0xa00e8_64 = 0;
    a1->f0xa0100_16 = 0;
    a1->f0xa00f0_32 = 0;
    a1->f0xa0102_8 = 0;
    a1->f0xa00f8_64 = v1 + 0xa0000;
    a1->f0xa0108_64 = 0;
    a1->f0xa0120_16 = 0;
    a1->f0xa0110_32 = 0;
    a1->f0xa0122_8 = 0;
    a1->f0xa0118_64 = v1 + 0xc0000;
    a1->f0xa0128_64 = 0;
    a1->f0xa0140_16 = 0;
    a1->f0xa0130_32 = 0;
    a1->f0xa0142_8 = 0;
    a1->f0xa0138_64 = a1->f0xa41b0_64 + 0xe0000;
    a1->f0xa4190_64 = sub_1418bc320();
    a1->f0xa4198_64 = sub_1418bc320();
    a1->f0xa41a0_64 = sub_1419ecd00();
    a1->f0xa41a8_8 = 1;
    return;
}
