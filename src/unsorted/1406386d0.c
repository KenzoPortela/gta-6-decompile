#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406386d0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1451fccf0.h"

void sub_1406386d0(uint64_t a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_147c32790;
    VCALL(v1, 2)(v1, &local_38);
    *(uint128_t *)a2 = local_38;
    sub_144f2b0e0(&local_38);
    *(uint128_t *)a3 = local_38;
    sub_1451fccf0(&local_38);
    *(uint128_t *)a4 = local_38;
    return;
}
