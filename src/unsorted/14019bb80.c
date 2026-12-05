#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14019bb80.h"
#include "unsorted/144dd1920.h"

void sub_14019bb80(uint16_t a1, void *a2)
{
    uint16_t local_a;

    local_a = bswap16(a1);
    *(uint32_u *)a2 = (uint32_t)sub_144dd1920(&local_a, 2, *(uint32_u *)a2);
    return;
}
