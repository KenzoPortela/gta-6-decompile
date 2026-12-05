#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401989b0.h"
#include "unsorted/144d9a260.h"

uint128_t sub_1401989b0(struct s_1401989b0_0 *a1)
{
    uint64_t v1;

    if ((int8_t)a1->f0x17_8 >= 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    return 0;
}
