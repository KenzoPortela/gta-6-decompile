#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b28720.h"
#include "unsorted/140989c90.h"
#include "unsorted/144d9a260.h"

void sub_140b28720(struct s_140b28720_0 *a1)
{
    struct s_140b28720_32 *v1;
    uint64_t v2;

    v1 = (struct s_140b28720_32 *)a1->f0x2a0_64;
    if (v1 != NULL) {
        v2 = v1->f0xa0_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 168);
    }
    a1->f0x2a0_64 = 0;
    return;
}
