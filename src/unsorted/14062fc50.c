#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14062fc50.h"
#include "unsorted/1400554e0.h"

void sub_14062fc50(struct s_14062fc50_0 *a1, uint32_t a2, uint8_t a3)
{
    a1->f0x0_32 = a2 & 0x3ffff;
    a1->f0x4_8 = a1->f0x4_8 | (a3 ^ 1);
    return;
}
