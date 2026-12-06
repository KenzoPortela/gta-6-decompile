#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403dfdb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140468ae0.h"
#include "unsorted/1406edf20.h"
#include "unsorted/145250ed0.h"

void *sub_1403dfdb0(struct s_140468ae0_0 *a1, struct s_1403dfdb0_1 *a2)
{
    struct s_1403dfdb0_32 *v1;
    void *v2;
    float v3;

    v1 = (struct s_1403dfdb0_32 *)sub_140468ae0(a1, 0xefa8b934);
    v2 = (void *)sub_145250ed0(*(uint64_u *)&g_149e482d8, a1, a2);
    v3 = *(float_u *)v2;
    if (v3 > 0.0f) {
        a2->f0xc_32 = v1->f0x4_32;
        return ((void * (*)(FD_ANYARGS))sub_1406edf20)(a2, v3, 1);
    }
    return v2;
}
