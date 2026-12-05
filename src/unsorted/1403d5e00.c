#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d5e00.h"
#include "unsorted/145247960.h"

void sub_1403d5e00(struct s_1403d5e00_0 *a1)
{
    uint64_t v1;

    sub_1452493a0(a1);
    sub_14524a350(a1);
    a1->f0x4b_8 = 0;
    if ((a1->f0x44_8 & 0x81) != 0) {
        v1 = a1->f0x8_64 + 153;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 0x10;
    }
    return;
}
