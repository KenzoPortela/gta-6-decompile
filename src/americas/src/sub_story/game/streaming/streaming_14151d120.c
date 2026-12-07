#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d120.h"

void sub_14151d120(uint64_t a1, struct s_14151d130_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14151d130(a2); return;
}

struct s_14151d130_0 *sub_14151d130(struct s_14151d130_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 1;
    a1->f0xc_16 = 0;
    a1->f0x10_64 = 0x3f80000000000000;
    a1->f0x18_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 28) = 0;
    a1->f0x2c_64 = 0x3f8000003f800000;
    a1->f0x34_32 = 0xffffffff;
    return a1;
}
