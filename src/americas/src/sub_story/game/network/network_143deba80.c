#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143deba80.h"
#include "americas/src/sub_story/game/network/network_141b22760.h"

struct s_143deba80_0 *sub_143deba80(struct s_143deba80_0 *a1, struct s_143deba80_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    sub_141b22760(a1, a2);
    if ((void *)a2 == a1) {
        v1 = (void *)a2 + 112;
    } else {
        v2 = a1->f0x68_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
        }
        v3 = a2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, ((uint64_t)a2 + 23) & 0xfffffffffffffff0);
        }
        a1->f0x58_64 = a2->f0x58_64;
        a1->f0x60_64 = v3;
        a1->f0x68_64 = a2->f0x68_64;
        v4 = a1->f0xd0_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)a1 + 127) & 0xfffffffffffffff0);
        }
        v5 = a2->f0xc8_64;
        v1 = (void *)a2 + 112;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)a1 + 127) & 0xfffffffffffffff0, ((uint64_t)a2 + 127) & 0xfffffffffffffff0);
        }
        a1->f0xc0_64 = a2->f0xc0_64;
        a1->f0xc8_64 = v5;
        a1->f0xd0_64 = a2->f0xd0_64;
    }
    v6 = a2->f0x68_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a2 + 23) & 0xfffffffffffffff0);
    }
    a2->f0x68_64 = 0;
    *(uint128_u *)&a2->f0x58_64 = 0;
    v7 = a2->f0xd0_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    *(uint128_u *)&a2->f0xc0_64 = 0;
    a2->f0xd0_64 = 0;
    return a1;
}
