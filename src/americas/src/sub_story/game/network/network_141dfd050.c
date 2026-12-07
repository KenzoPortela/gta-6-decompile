#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfd050.h"

struct s_141dfd050_0 *sub_141dfd050(struct s_141dfd050_0 *a1)
{
    void *v1;
    uint64_t v2;

    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0xffff;
    a1->f0x6_16 = 0;
    v1 = (void *)a1 + 24;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 0;
    a1->f0x10_64 = 0x2800000800;
    a1->f0x4_16 = 0;
    a1->f0x6_16 = 2048;
    v2 = 0xfffffffffffff801;
    do {
        *(uint16_u *)v1 = v2 + 2048;
        v1 = v1 + 40;
        v2 = v2 + 1;
    } while (v2 != 0);
    *(uint16_u *)v1 = 0xffff;
    a1->f0x14020_8 = 0;
    return a1;
}
