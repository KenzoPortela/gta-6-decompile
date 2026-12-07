#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011a030.h"
#include "americas/src/sub_story/game/network/network_14011a500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14011a030(struct s_14011a030_0 *a1)
{
    uint64_t v1;

    sub_14011a500(a1);
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x20_32 = 0;
    a1->f0x38_32 = 0xffffff9d;
    a1->f0x48_32 = 0;
    a1->f0x40_32 = 0;
    a1->f0x44_16 = 0;
    return;
}
