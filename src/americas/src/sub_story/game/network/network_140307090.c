#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140307090.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"

uint64_t sub_140307090(struct s_140307090_0 *a1, struct s_140307090_1 *a2)
{
    uint32_t local_1c;

    a1->f0xf_8 = 0;
    a1->f0x11_8 = (uint8_t)sub_1403070e0(a2->f0x480_8);
    a1->f0x13_8 = 0;
    sub_140307100(&local_1c);
    a1->f0x14_32 = local_1c;
    return ((uint64_t (*)(FD_ANYARGS))sub_140307110)(a1, a2->f0x484_32);
}

int8_t sub_1403070e0(uint8_t a1)
{
    return sub_1403070f0(a1);
}

int8_t sub_1403070f0(uint8_t a1)
{
    return a1 != 2;
}

void sub_140307100(void *a1)
{
    *(uint32_u *)a1 = 0x3fffff;
    return;
}

void sub_140307110(struct s_140307110_0 *a1, uint32_t a2)
{
    a1->f0x10_8 = (~a2 & 0x3fffff) != 0;
    return;
}
