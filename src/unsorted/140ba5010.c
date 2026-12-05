#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ba5010.h"
#include "unsorted/140004850.h"
#include "unsorted/14053c220.h"
#include "unsorted/145024b40.h"

void *sub_140ba5010(struct s_145024b40_0 *a1)
{
    uint8_t local_20[17];

    *(uint64_u *)&local_20[8] = 0;
    *(uint8_t *)&local_20[16] = 1;
    *(ptr_u *)local_20 = (void *)&g_14655d240;
    sub_145024b40(a1, local_20);
    return *(ptr_u *)&local_20[8];
}
