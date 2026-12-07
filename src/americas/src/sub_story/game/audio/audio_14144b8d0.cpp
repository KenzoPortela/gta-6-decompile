#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14144b8d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"

void sub_14144b8d0(struct s_14144b8d0_0 *a1, struct s_14144b8d0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;

    if ((a2->f0x6_8 & 1) == 0) {
        a1->f0x20_32 = a2->f0x0_32;
        a1->f0x24_16 = a2->f0x4_16 & 0x7fff;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1)   != 0) {
            v1 = a1->f0x24_16;
            v2 = sub_14144b960(a1->f0x20_32, v1);
            sub_14144b970(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 23))(a1, v1)   + v2, ((char *)((void *)a1)) + 32, ((char *)((void *)a1)) + 36); return;
        }
    }
    return;
}

int8_t class_1465f4e20::vf22()
{
    return (this->f0x118_8 & 0x10) >> 4;
}

uint64_t sub_14144b960(uint32_t a1, uint32_t a2)
{
    return a2 + ((uint64_t)a1 << 8);
}

int8_t sub_14144b970(uint64_t a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = (uint32_t)(a1 >> 8);
    *(uint16_u *)a3 = (uint8_t)a1;
    return a1;
}
