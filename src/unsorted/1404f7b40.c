#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404f7b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140468ae0.h"
#include "unsorted/1404f7be0.h"
#include "unsorted/1406edf20.h"
#include "unsorted/145250ed0.h"

void sub_1404f7b40(struct s_140468ae0_0 *a1, struct s_1404f7b40_1 *a2)
{
    struct s_1404f7b40_32 *v1;
    float v2, v3;

    v1 = (struct s_1404f7b40_32 *)sub_140468ae0(a1, 0x1768e45c);
    if (*(uint32_u *)sub_1404f7be0(*(uint64_u *)&g_149e48340, a1, a2) != 0) {
        v2 = *(float_u *)sub_145250ed0(*(uint64_u *)&g_149e48330, a1, a2);
        v3 = f32_max_x86(v2, *(float_u *)sub_145250ed0(*(uint64_u *)&g_149e48338, a1, a2));
        a2->f0xc_32 = v1->f0x4_32;
        sub_1406edf20(a2, v3, 1); return;
    }
    return;
}
