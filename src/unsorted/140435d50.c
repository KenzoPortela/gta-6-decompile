#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140435d50.h"
#include "unsorted/140435d90.h"

uint128_t sub_140435d50(void *a1)
{
    v256_t v1, v2;

    v1 = *(v256_u *)&g_149588660;
    v2 = *(v256_u *)&g_149588680;
    *(v256_u *)(a1 + 56) = *(v256_u *)&g_149588698;
    *(v256_u *)(a1 + 32) = v2;
    *(v256_u *)a1 = v1;
    return sub_140435d90(&g_149588660);
}
