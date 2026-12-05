#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14081cce0.h"
#include "unsorted/140096520.h"
#include "unsorted/1453ec2a0.h"

void sub_14081cce0(struct s_14081cce0_0 *a1)
{
    void *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x4_32 < 1) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    sub_1453ec2a0(v1, v1 + (v2 << 3), v2); return;
}
