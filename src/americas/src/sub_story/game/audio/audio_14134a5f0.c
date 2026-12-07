#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134a5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14134a620_0 *sub_14134a5f0(void)
{
    struct s_14134a620_0 *v1;

    v1 = (struct s_14134a620_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        sub_14134a620(v1);
    }
    return v1;
}

struct s_14134a620_0 *sub_14134a620(struct s_14134a620_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x5_64 = 0;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    a1->f0x38_8 = 1;
    a1->f0x58_64 = 0;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_8 = 0;
    sub_1401bd1f0((void *)a1 + 96, 0, 0);
    a1->f0x70_32 = 0;
    a1->f0x74_16 = 0;
    a1->f0x78_64 = 0xffffffff;
    a1->f0x80_16 = 0;
    a1->f0x84_64 = 0x3dcccccd;
    a1->f0x8c_32 = 0x3dcccccd;
    *(uint128_t *)((void *)a1 + 144) = 0;
    a1->f0xa0_32 = 0;
    a1->f0xa4_64 = 0x3f666666;
    a1->f0xac_8 = 0;
    a1->f0xb0_32 = 0x3f800000;
    return a1;
}
