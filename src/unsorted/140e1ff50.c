#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e1ff50.h"
#include "unsorted/1401eb240.h"
#include "unsorted/140b19020.h"

int8_t sub_140e1ff50(uint32_t a1, struct s_140e1ff50_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    v1 = 1;
    if (a2->f0x0_64 != 0 && a2->f0x8_64 != 0) {
        v2 = sub_140b19220(a1);
        v1 = *(uint128_u *)v2 == *(uint128_u *)a2;
    }
    return v1;
}
