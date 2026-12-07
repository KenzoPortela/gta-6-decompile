#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1409ffe50.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1409ffea0.h"

void sub_1409ffe50(struct s_1409ffe50_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x108_64;
    if (v1 != 0) {
        v2 = v1 - 1;
        sub_1409ffea0(((uint32_t)v2 & 0x3f) * 160 + *(uint64_u *)(a1->f0x120_64 + (v2 >> 6 << 3)));
        a1->f0x108_64 = a1->f0x108_64 - 1;
    }
    return;
}
