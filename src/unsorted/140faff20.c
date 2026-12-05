#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140faff20.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140faff90.h"

void *sub_140faff20(struct s_140faff20_0 *a1)
{
    void *v1;

    v1 = (void *)sub_140faff90(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x20004, 1, 1, 1, 1, 5);
        return sub_140faff90(a1->f0x9c_32);
    }
    return v1;
}
