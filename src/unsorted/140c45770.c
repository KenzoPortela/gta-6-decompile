#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c45770.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1454a25a0.h"

int32_t sub_140c45770(struct s_140c45770_0 *a1, struct s_1454a25a0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x378_32;
    if (((uint8_t)v1 & 8) != 0) {
        sub_1454a25a0(a1, a2);
    }
    return (v1 & 8) >> 3;
}
