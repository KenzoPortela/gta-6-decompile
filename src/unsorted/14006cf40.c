#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006cf40.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006cfb0.h"

void sub_14006cf40(struct s_14006cf40_0 *a1)
{
    if ((a1->f0x63_8 & 0x20) == 0) {
        sub_14006cfb0(a1->f0x8_64 & 0xfffffffffffffff0, 0x28f6ed2b, 0);
        a1->f0x63_8 = a1->f0x63_8 | 0x20;
    }
    return;
}
