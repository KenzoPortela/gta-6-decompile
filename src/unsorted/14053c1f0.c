#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053c1f0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140ea7550.h"

void sub_14053c1f0(struct s_14053c1f0_0 *a1)
{
    if ((a1->f0x153_8 & 3) != 0) {
        sub_140eb3c40(a1);
        a1->f0x153_8 = a1->f0x153_8 & 0xfc;
    }
    return;
}
