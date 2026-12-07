#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b83490.h"

uint64_t sub_141b83490(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 << 6;
    *(uint32_u *)(g_14a4a7ed0 + v1) = 0;
    *(uint64_u *)(g_14a4a7ee0 + v1) = 0xc59c4000c59c4000;
    *(uint64_u *)(g_14a4a7ee0 + v1 + 8) = 0xc59c4000c59c4000;
    *(uint32_u *)(g_14a4a7ef0 + v1) = 0xffffffff;
    *(uint64_u *)(g_14a4a7ef4 + v1) = 0;
    *(uint64_u *)(g_14a4a7efa + v1) = 0;
    return v1;
}
