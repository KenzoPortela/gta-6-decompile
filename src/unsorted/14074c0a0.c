#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14074c0a0.h"
#include "unsorted/140007de0.h"
#include "unsorted/1409620b0.h"

void sub_14074c0a0(struct s_14074c0a0_0 *a1, struct s_14074c0a0_1 *a2)
{
    struct s_14074c0a0_32 *v1;

    v1 = (struct s_14074c0a0_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(*(uint32_u *)(v1->f0x10_64 + 44) == a1->f0x60_32), 0)) {
            sub_1409620b0((void *)a1 + 48, 1); return;
        }
    }
    return;
}
