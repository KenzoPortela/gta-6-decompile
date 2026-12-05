#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14061bce0.h"
#include "unsorted/140031a00.h"

int8_t sub_14061bce0(struct s_14061bce0_0 *a1, struct s_14061bce0_1 *a2)
{
    uint8_t v1;

    a1->f0xf0_64 = (uint64_t)a2;
    a1->f0xf9_8 = a1->f0xf9_8 | 1;
    v1 = (a1->f0x34_8 << 2) & 4;
    a2->f0x1_8 = (a2->f0x1_8 & 0xfb) | v1;
    return v1;
}
