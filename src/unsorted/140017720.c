#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140017720.h"
#include "unsorted/140017050.h"
#include "unsorted/144dda430.h"

void sub_140017720(struct s_140017720_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)a1->f0xfe_8 & 3;
    if (v1 == 3) {
        sub_144de1600(a1, 3); return;
    }
    if (v1 == 2) {
        sub_144de2690(a1); return;
    }
    if (v1 != 0) {
        sub_144de2690(a1); return;
    }
    sub_144de1600(a1, 3); return;
}
