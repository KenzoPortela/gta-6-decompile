#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f13990.h"

void sub_140f13990(void *a1, void *a2)
{
    uint128_t v1;
    void *v2, *v3;
    uint128_t local_28;

    VCALL(a1, 4)(a1, &local_28);
    v1 = v_fsub32x4(*(uint128_t *)a2, local_28);
    v2 = a1 + 16;
    *(uint128_t *)v2 = v_fadd32x4(v1, *(uint128_u *)v2);
    v3 = a1 + 32;
    *(uint128_t *)v3 = v_fadd32x4(v1, *(uint128_u *)v3);
    return;
}
