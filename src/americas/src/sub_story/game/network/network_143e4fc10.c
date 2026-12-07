#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4fc10.h"

uint64_t sub_143e4fc10(struct s_143e4fc10_0 *a1)
{
    struct s_143e4fc10_32 *v1;
    uint64_t v2, v3;
    uint16_t v4;

    v1 = (struct s_143e4fc10_32 *)a1->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x8_64 + 48);
    if (v2 == 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = ((fn_t)v2)();
    }
    v4 = atomic_add16((uint64_t)&v1->f0x1c_16, 0xffff);
    return v3;
}
