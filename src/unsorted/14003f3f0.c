#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14003f3f0.h"

void sub_14003f3f0(struct s_14003f3f0_0 *a1)
{
    uint32_t v1;

    if (a1->f0xe0_8 != 3) {
        a1->f0xf0_32 = 0;
        return;
    }
    a1->f0x70_16 = a1->f0x70_16 + 1;
    v1 = a1->f0xf0_32;
    a1->f0xf0_32 = v1 == 3 ? 0 : v1;
    return;
}
