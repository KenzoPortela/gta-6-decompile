#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14230ba30.h"
#include "americas/src/sub_story/game/network/network_14230b9f0.h"

struct s_14230ba30_0 *sub_14230ba30(struct s_14230ba30_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = v2;
    a1->f0x10_32 = v3;
    a1->f0x14_32 = a4;
    a1->f0x18_32 = v1;
    a1->f0x1c_32 = 0;
    return a1;
}
