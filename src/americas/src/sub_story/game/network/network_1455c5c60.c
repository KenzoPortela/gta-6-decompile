#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c5c60.h"

void sub_1455c5c60(struct s_1455c5c60_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v8;
    uint128_t v2, v5;

    v1 = a1->f0x234_32;
    v3 = a1->f0x220_32 << 4;
    v2 = *(uint128_t *)&a1->f0x220_32;
    v4 = ((v3 ^ v1) & 0x200) ^ ((v3 & 0x100) | (v1 & 0xfffffeff));
    v5 = v2 & *(uint128_u *)&g_1492dd4e0;
    a1->f0x234_32 = v4;
    *(uint128_t *)&a1->f0x220_32 = v5;
    if ((a1->f0xb7a_8 & 1) != 0) {
        if (__builtin_expect(!!((v1 >> 29) & 1 && !((v5 >> 45) & 1)), 0)) {
            v6 = v4 & 0xdfffffff;
            a1->f0x234_32 = v6;
            v7 = v6;
        } else {
            v7 = v4;
        }
        if (__builtin_expect(!!((v7 >> 30) & 1 && !((v5 >> 46) & 1)), 0)) {
            a1->f0x234_32 = v7 & 0xbfffffff;
        }
    }
    v8 = a1->f0x238_32;
    if (__builtin_expect(!!(((uint8_t)v8 & 1) != 0 && !((v5 >> 45) & 1)), 0)) {
        a1->f0x238_32 = v8 & 0xfffffffe;
    }
    return;
}
