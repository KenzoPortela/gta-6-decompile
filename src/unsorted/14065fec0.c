#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14065fec0.h"
#include "unsorted/145359070.h"

void *sub_14065fec0(void *a1, void *a2)
{
    sub_145359070(a1, 0);
    *(uint64_u *)a1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = 0xffffffffffffffff;
    return a1;
}
