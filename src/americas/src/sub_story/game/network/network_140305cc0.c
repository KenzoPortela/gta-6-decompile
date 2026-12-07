#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140305cc0.h"

void sub_140305cc0(struct s_140305cc0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint128_u *)((void *)a1 + 1452) = 0;
    a1->f0x5a8_32 = a1->f0x5a8_32 & 0xffff801c;
    a1->f0x5ec_32 = 0;
    v1 = a1->f0x1b8_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 304);
            VCALL(v4, 6)(v4);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}
