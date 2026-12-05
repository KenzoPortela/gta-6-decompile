#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140035f60.h"

void sub_140035f60(uint64_t a1, fn_t a2, struct s_140035f60_2 *a3)
{
    uint64_t v1;
    uint8_t local_10[6];
    uint8_t local_8[6];

    v1 = a3->f0x8_64;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        *(uint16_u *)&local_10[4] = a3->f0x16_16;
        *(uint32_u *)local_10 = a3->f0x12_32;
        a2(v1, local_10, 1, 0);
    } else {
        *(uint16_u *)&local_8[4] = a3->f0x16_16;
        *(uint32_u *)local_8 = a3->f0x12_32;
        a2(a1, v1, local_8, 1, 0);
    }
    return;
}
