#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"
#include "americas/src/sub_story/game/network/network_1403013f0.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"

void sub_1451c4240(struct s_1451c4240_0 *a1)
{
    uint64_t v1, v2;

    if ((a1->f0x25_8 & 2) == 0) {
        v1 = a1->f0x0_64;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_1403014a0(a1->f0x10_64, a1->f0x24_8, v1);
        }
        a1->f0x0_64 = 0;
        a1->f0x18_32 = 0;
    }
    a1->f0x1c_32 = 0;
    v2 = a1->f0x8_64;
    if (v2 != -1) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f6888 + 136))(&g_1478f6888, v2);
        a1->f0x8_64 = 0xffffffffffffffff;
    }
    return;
}
