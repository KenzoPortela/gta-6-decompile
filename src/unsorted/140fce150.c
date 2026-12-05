#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fce150.h"
#include "unsorted/140003340.h"
#include "unsorted/140fce180.h"

void sub_140fce150(void *a1, struct s_140fce150_1 *a2, uint8_t a3)
{
    uint8_t local_18[20];

    *(uint32_u *)&local_18[16] = a2->f0x10_32;
    *(uint128_t *)local_18 = *(uint128_u *)a2;
    sub_140fce180(a1 + 688, local_18, a3);
    return;
}
