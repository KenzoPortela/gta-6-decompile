#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c5d6a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140c52380.h"
#include "unsorted/14269a8c0.h"

struct s_140c5d6a0_0 *sub_140c5d6a0(struct s_140c5d6a0_0 *a1, struct s_140c5d6a0_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    a1->f0x18_8 = 255;
    a1->f0x1c_32 = 0xffffffff;
    a1->f0x20_16 = 0;
    a1->f0x22_8 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    sub_14269a910(a1, 0, 0, a2, a2->f0x20_64, a3, a4, 255, v1);
    return a1;
}
