#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3fbf0.h"

void sub_143e3fbf0(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = a1 - 1;
    if (v1 > 14) {
        v2 = 1;
        v3 = 1;
    } else {
        v4 = (uint64_t)v1 << 2;
        v2 = *(uint32_u *)(g_14655bc78 + v4);
        v3 = *(uint32_u *)(g_14655bcb4 + v4);
    }
    *(uint32_u *)a2 = v2;
    *(uint32_u *)a3 = v3;
    return;
}
