#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141191ba0.h"

void *sub_141191ba0(struct s_141191ba0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x10_64;
    v2 = sub_141191be0(v1 + a2);
    if (__builtin_expect(!!(v2 > a1->f0x8_32 + a1->f0x0_64), 0)) {
        v1 = NULL;
    } else {
        a1->f0x10_64 = v2;
        a1->f0xc_32 = a1->f0xc_32 + 1;
    }
    return v1;
}

uint64_t sub_141191be0(uint64_t a1)
{
    return (a1 + 15) & 0xfffffffffffffff0;
}
