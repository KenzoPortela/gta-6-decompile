#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141391880.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5560.h"
#include "americas/src/sub_story/game/audio/audio_145513010.h"

uint64_t sub_141391880(struct s_141391880_0 *a1, struct s_141391880_1 *a2, uint16_t a3)
{
    uint8_t v1, v2, v3;

    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x84_32 = 0x3f800000;
    a1->f0x7c_32 = 0x3f800000;
    a1->f0x2a_16 = a3;
    a1->f0x4_32 = a2->f0x0_32;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x0_32 = 0x3fffff;
    a1->f0x24_8 = a2->f0x20_8;
    a1->f0x26_8 = a2->f0x2c_8;
    v1 = a2->f0x5c_8 << 1;
    a1->f0xd0_8 = v1;
    v2 = v1 | a2->f0x5d_8;
    a1->f0xd0_8 = v2;
    *(uint128_u *)((void *)a1 + 92) = *(uint128_u *)((void *)a2 + 60);
    a1->f0x6c_64 = a2->f0x4c_64;
    a1->f0x74_32 = a2->f0x54_32;
    a1->f0x2c_16 = 0xffff;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x2e_16 = a2->f0x38_16;
    a1->f0x25_8 = 2;
    v3 = (a2->f0x5e_8 << 3) | v2;
    a1->f0xd0_8 = v3;
    a1->f0x20_32 = a2->f0x58_32;
    a1->f0xcc_16 = 0;
    a1->f0xd0_8 = v3;
    a1->f0xd0_8 = (a2->f0x5f_8 << 4) | v3;
    a1->f0xd1_8 = a2->f0x60_8;
    a1->f0x8c_32 = 0xffffffff;
    a1->f0x54_64 = a2->f0x24_64;
    sub_1454b5560(a1);
    return ((uint64_t (*)(FD_ANYARGS))sub_145513010)(a1);
}
