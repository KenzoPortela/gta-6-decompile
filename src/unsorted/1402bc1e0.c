#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/140283d30.h"
#include "unsorted/141127fb0.h"
#include "unsorted/14571e570.h"

void sub_1402bc1e0(struct s_1402bc1e0_0 *a1)
{
    uint32_t v1;
    struct s_1402bc1e0_32 *v2;

    v1 = a1->f0x3c8_32;
    if (v1 != 0) {
        a1->f0x3c8_32 = (uint32_t)sub_141127fb0(a1->f0x88_64, v1);
        v2 = (struct s_1402bc1e0_32 *)a1->f0x88_64;
        if (v2->f0xb8_8 == 1) {
            sub_14571e570(v2); return;
        }
    }
    return;
}
