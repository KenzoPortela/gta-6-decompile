#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140686300.h"
#include "americas/src/sub_story/game/network/network_140686370.h"

uint64_t sub_140686300(struct s_140686300_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;

    v1 = a1->f0x68_64 | 0x8000000;
    a1->f0x68_64 = v1;
    v2 = a1->f0x2d4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x2d8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            sub_140686370(*(uint64_u *)(v3 + v5));
            v5 = v5 + 8;
        } while (v4 != v5);
        v1 = a1->f0x68_64;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        a1->f0x2d4_32 = 0;
    }
    return v1;
}
