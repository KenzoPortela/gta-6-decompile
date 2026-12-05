#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140755860.h"
#include "unsorted/140065f80.h"
#include "unsorted/1400b4580.h"

void sub_140755860(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_140755860_32 *v2;
    uint8_t local_28[32];

    v1 = *(uint64_u *)&g_1476b3f70;
    v2 = *(ptr_u *)&g_1476af4e0;
    *(v256_u *)local_28 = *(v256_u *)a5;
    ((fn_t)v2->f0x88_64)(v1, a1, 1, a2, a3, a4, local_28);
    return;
}
