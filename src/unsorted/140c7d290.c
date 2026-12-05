#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c7d290.h"
#include "unsorted/140018d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/14008e810.h"

uint64_t sub_140c7d290(struct s_140c7d290_0 *a1, struct s_140c7d290_1 *a2)
{
    struct s_140c7d290_32 *v1;

    a1->f0x7c0_64 = (uint64_t)a2;
    v1 = (struct s_140c7d290_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1 = (struct s_140c7d290_32 *)v1->f0x200_64;
        a1->f0x4a0_64 = (uint64_t)v1;
    }
    return (uint64_t)v1;
}
