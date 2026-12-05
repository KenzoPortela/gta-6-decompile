#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c3d290.h"
#include "unsorted/140001000.h"
#include "unsorted/140052c00.h"
#include "unsorted/140c3d2d0.h"

void sub_140c3d290(struct s_140c3d290_0 *a1, void *a2)
{
    uint128_t local_18;

    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a2;
    local_18 = *(uint128_t *)a2;
    if ((uint8_t)sub_140c3d2d0(&local_18) != 0) {
        a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
