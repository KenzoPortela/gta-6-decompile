#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409e46c0.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/1409e4700.h"
#include "unsorted/1409e4820.h"

void sub_1409e46c0(struct s_1409e46c0_0 *a1, uint64_t a2)
{
    uint8_t local_18[8];

    sub_1409e4700(a1->f0x8_64, local_18, a2);
    sub_1409e4820((void *)a1 + 24, local_18);
    a1->f0x26_8 = 1;
    return;
}
