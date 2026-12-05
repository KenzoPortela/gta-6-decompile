#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f0a580.h"
#include "unsorted/144f63f40.h"
#include "unsorted/144feb6a0.h"

struct s_140f0a580_0 *sub_140f0a580(struct s_140f0a580_0 *a1)
{
    sub_144f63f40(a1, sub_144febb80(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    *(uint128_t *)((void *)a1 + 1232) = 0;
    a1->f0x4e0_64 = 0;
    a1->f0x4be_8 = 2;
    return a1;
}
