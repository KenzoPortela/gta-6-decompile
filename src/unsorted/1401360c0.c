#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401360c0.h"

void sub_1401360c0(void *a1, uint64_t a2)
{
    void *v1;

    v1 = a1 + ((uint64_t)(*(uint32_u *)(a1 + 36) & 1) << 2);
    *(uint32_u *)(v1 + 16) = a2;
    *(uint32_u *)(v1 + 24) = (uint32_t)(a2 >> 32);
    return;
}
