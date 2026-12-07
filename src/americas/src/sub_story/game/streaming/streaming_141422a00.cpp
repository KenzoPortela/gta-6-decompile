#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141422a00.h"

uint64_t class_1464ec1f0::vf4(struct s_141422a30_0 *a2)
{
    uint8_t v1;
    uint8_t local_18[24];

    v1 = this->f0x20_8;
    *(uint64_u *)&local_18[16] = this->f0x18_64;
    *(uint128_t *)local_18 = *(uint128_u *)(((char *)((void *)this)) + 8);
    return sub_141422a30(a2, ((struct s_141422a30_1 *)(local_18)), v1);
}

uint64_t sub_141422a30(struct s_141422a30_0 *a1, struct s_141422a30_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a3 == 0) {
        a1->f0xd0_32 = a1->f0xd0_32 | a2->f0x0_32;
        a1->f0xd4_32 = a1->f0xd4_32 | a2->f0x4_32;
        a1->f0xd8_32 = a1->f0xd8_32 | a2->f0x8_32;
        a1->f0xdc_32 = a1->f0xdc_32 | a2->f0xc_32;
        a1->f0xe0_32 = a1->f0xe0_32 | a2->f0x10_32;
        v1 = a2->f0x14_32;
        a1->f0xe4_32 = a1->f0xe4_32 | v1;
        return v1;
    }
    v2 = a2->f0x10_64;
    a1->f0xe0_64 = v2;
    *(uint128_u *)&a1->f0xd0_32 = *(uint128_u *)a2;
    return v2;
}
