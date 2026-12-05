#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140176e90.h"
#include "unsorted/140003340.h"
#include "unsorted/14502b7d0.h"

void sub_140176e90(struct s_140176e90_0 *a1)
{
    uint8_t local_24[20];

    sub_14502e0c0(local_24);
    *(uint128_u *)a1 = *(uint128_u *)local_24;
    a1->f0x10_32 = *(uint32_u *)&local_24[16];
    return;
}
