#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401360e0.h"
#include "unsorted/140040480.h"

void sub_1401360e0(struct s_1401360e0_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x24_32;
    v2 = v1 & 1;
    v3 = (void *)a1 + (v2 << 2);
    v4 = (void *)a1 + ((v2 ^ 1) << 2);
    *(uint32_u *)(v4 + 16) = *(uint32_u *)(v3 + 16);
    *(uint32_u *)(v4 + 24) = *(uint32_u *)(v3 + 24);
    a1->f0x24_32 = v1 + 1;
    return;
}
