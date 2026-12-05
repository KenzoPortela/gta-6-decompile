#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406da2b0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140096e60.h"
#include "unsorted/1406da2f0.h"
#include "unsorted/144da2360.h"

void *sub_1406da2b0(struct s_1406da2b0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1406da2b0_32 *v1;
    void *v2;

    sub_1406da2f0(a1, a2, a3);
    v1 = (struct s_1406da2b0_32 *)sub_144da24a0(a1, *(uint32_u *)a2);
    v1->f0x8_32 = a3;
    v2 = (void *)a1->f0xb0_64;
    VCALL(v2, 9)(v2, v1);
    return a2;
}
