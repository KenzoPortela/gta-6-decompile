#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411643e0.h"
#include "unsorted/1400583f0.h"
#include "unsorted/140070be0.h"
#include "unsorted/141164210.h"

void sub_1411643e0(struct s_1411643e0_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14ab4e7c0;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v2;
    a1->f0x0_32 = (uint32_t)v2 & 0x7fffffff;
    a1->f0x8_64 = 0;
    a1->f0x4_32 = 0;
    return;
}
