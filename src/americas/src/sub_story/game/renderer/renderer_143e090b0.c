#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e090b0.h"

struct s_143e090b0_0 *sub_143e090b0(struct s_143e090b0_0 *a1, struct s_143e090b0_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    v1 = a2->f0x60_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, ((uint64_t)a2 + 23) & 0xfffffffffffffff0);
    }
    a1->f0x58_64 = a2->f0x58_64;
    a1->f0x60_64 = v1;
    v2 = a2->f0x68_64;
    a1->f0x68_64 = v2;
    v3 = a2->f0xc8_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)a1 + 127) & 0xfffffffffffffff0, ((uint64_t)a2 + 127) & 0xfffffffffffffff0);
        v2 = a2->f0x68_64;
    }
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0xc8_64 = v3;
    v4 = a2->f0xd0_64;
    a1->f0xd0_64 = v4;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a2 + 23) & 0xfffffffffffffff0, v4);
        v4 = a2->f0xd0_64;
    }
    a2->f0x68_64 = 0;
    *(uint128_u *)&a2->f0x58_64 = 0;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)a2 + 127) & 0xfffffffffffffff0);
    }
    *(uint128_u *)&a2->f0xc0_64 = 0;
    a2->f0xd0_64 = 0;
    return a1;
}
