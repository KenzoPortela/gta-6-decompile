#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403a8110.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401a1f00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145235a60.h"

void sub_1403a8110(void *a1)
{
    struct s_1403a8110_32 *v1;
    void *v2;
    uint128_t local_38;
    uint128_t local_28;

    sub_144f2b0e0(a1);
    v1 = (struct s_1403a8110_32 *)sub_145235a60();
    if (v1->f0x25e_8 == 0 && v1->f0x258_32 != 3) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            local_38 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_38, &local_28);
            *(uint128_t *)a1 = local_28;
        }
    }
    return;
}
