#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409aeba0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1409aebe0.h"
#include "unsorted/1409aec40.h"

void sub_1409aeba0(struct s_1409aeba0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1->f0x40_64 + 52);
    if ((v1 & 0x280000) != 0x80000) {
        if ((v1 & 0x200000) == 0) {
            sub_1409aec40(a1, 0);
        }
    }
    sub_1409aebe0(a1); return;
}
