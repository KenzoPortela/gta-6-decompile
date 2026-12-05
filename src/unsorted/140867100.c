#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140867100.h"
#include "unsorted/140034cb0.h"
#include "unsorted/1403e0520.h"
#include "unsorted/140867120.h"

void sub_140867100(struct s_140867120_0 *a1, struct s_140867100_1 *a2, uint8_t a3)
{
    if ((a2->f0x28_8 & 0x10) == 0) {
        sub_140867120(a1, a2, a3); return;
    }
    a2->f0x30_64 = 0;
    sub_140867120(a1, a2, a3); return;
}
