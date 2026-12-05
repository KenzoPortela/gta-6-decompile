#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407453d0.h"
#include "unsorted/14041e7b0.h"

void sub_1407453d0(void)
{
    sub_140745400(((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 24))(&g_147455f40)); return;
}

void sub_140745400(struct s_140745400_0 *a1)
{
    void *v1, *v2;

    if ((uint8_t)sub_14041e990(a1->f0xd8_64) == 0) {
        return;
    }
    v1 = (void *)a1->f0xd0_64;
    VCALL(v1, 12)(v1);
    v2 = (void *)a1->f0xd8_64;
    VCALL(v2, 12)(v2);
    VCALL(a1, 9)(a1); return;
}
