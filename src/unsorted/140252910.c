#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140252910.h"
#include "unsorted/140013e80.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1414498a0.h"
#include "unsorted/144f7c510.h"
#include "unsorted/1452f6e70.h"

uint64_t sub_140252910(struct s_140252910_0 *a1, void *a2, struct s_140252910_2 *a3)
{
    uint64_t v1;

    a1->f0x18_64 = a3->f0x8_64 & 0xfffffffffffffff0;
    a1->f0x20_64 = (uint64_t)a3;
    v1 = sub_1414498f0(a3->f0x14c_32, a3->f0x150_64, 0);
    a1->f0x28_64 = v1 != 0 ? v1 : (uint64_t)&g_149e48850;
    return ((uint64_t (*)(FD_ANYARGS))sub_1452f6e70)(a1, a2, sub_144f7c6c0(a3));
}
