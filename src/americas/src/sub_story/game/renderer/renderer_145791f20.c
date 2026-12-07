#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145791f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141636520.h"

int8_t sub_145791f20(void *a1, struct s_145791f20_1 *a2, uint64_t a3)
{
    uint32_t v1;
    uint8_t v2;

    sub_145791f80(a2, (uint16_t)a3);
    a2->f0x14d_8 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    a2->f0x150_32 = v1;
    *(uint32_u *)(a1 + (uint64_t)a2->f0x162_16 * 12 + 6188) = v1;
    v2 = (uint8_t)sub_145791fa0((uint16_t)a3) ^ 1;
    *(uint32_u *)(a1 + ((uint64_t)v2 << 3) + 6292) = v1;
    return v2;
}

void sub_145791f80(struct s_145791f80_0 *a1, uint16_t a2)
{
    if (a1->f0x162_16 != a2) {
        a1->f0x162_16 = a2;
    }
    return;
}

int8_t sub_145791fa0(uint64_t a1)
{
    return (uint16_t)((uint32_t)a1 & 0xfffc) == 4;
}
