#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"

int8_t sub_140291880(struct s_140291880_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x9c_32;
    return sub_1402918a0(v1, a1->f0xe8_32);
}

int8_t sub_1402918a0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a2 & 0x380000) == 0x180000) {
        v1 = 3;
    } else {
        v2 = sub_1452cbad0(a1);
        v1 = ((uint8_t)v2 << 1) + 1;
    }
    return v1;
}
