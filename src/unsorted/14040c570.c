#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14040c570.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1450bc930.h"

void *sub_14040c570(struct s_14040c570_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1450bd950(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x20013, 1, 1, 1, 1, 5);
        return sub_1450bd950(a1->f0x9c_32);
    }
    return v1;
}
