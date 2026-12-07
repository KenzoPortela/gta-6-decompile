#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9b20.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"

struct s_145be9b20_0 *sub_145be9b20(struct s_145be9b20_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0x8451f94f;
    a1->f0x20_8 = 0;
    a1->f0x24_64 = 0x5f9e8f3000000000;
    *(uint128_u *)((void *)a1 + 128) = 0;
    a1->f0x90_64 = 0;
    *(uint128_u *)((void *)a1 + 232) = 0;
    a1->f0xf8_64 = 0;
    *(uint128_u *)((void *)a1 + 336) = 0;
    a1->f0x160_64 = 0;
    sub_145be9b90(a1);
    return a1;
}

void sub_145be9b90(struct s_145be9b90_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_64 = 0x8451f94f;
    a1->f0x20_8 = 0;
    a1->f0x24_32 = 0;
    v1 = a1->f0x90_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(((uint64_t)a1 + 63) & 0xfffffffffffffff0);
    }
    *(uint128_u *)((void *)a1 + 128) = 0;
    a1->f0x90_64 = 0;
    v2 = a1->f0xf8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((fn_t)v2)(((uint64_t)a1 + 167) & 0xfffffffffffffff0);
    }
    a1->f0xf8_64 = 0;
    *(uint128_u *)((void *)a1 + 232) = 0;
    v3 = a1->f0x160_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)a1 + 271) & 0xfffffffffffffff0);
    }
    *(uint128_u *)((void *)a1 + 336) = 0;
    a1->f0x160_64 = 0;
    return;
}
