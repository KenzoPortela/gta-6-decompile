#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141521e10.h"

void sub_141521e10(struct s_141521e10_0 *a1)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            sub_141521e70(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x20_64;
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            sub_141521e70(*(uint64_u *)(v6 + v8));
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    return;
}

void sub_141521e70(struct s_141521e70_0 *a1)
{
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x88_8 = 1;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    return;
}
