#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e67290.h"
#include "unsorted/14002d130.h"
#include "unsorted/140178600.h"
#include "unsorted/140c9b5b0.h"

void sub_140e67290(struct s_140e67290_0 *a1, struct s_140e67290_1 *a2)
{
    a1->f0x4b0_8 = 0;
    if (a1->f0x360_32 != 5) {
        if (a2->f0x156_8 == 1) {
            a1->f0x570_8 = 1;
        }
    }
    a1->f0x360_32 = 5;
    a1->f0x364_32 = a1->f0x364_32 + 1;
    sub_140c9b5b0(a1);
    a1->f0x54_32 = 0;
    return;
}
