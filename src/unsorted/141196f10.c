#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141196f10.h"
#include "unsorted/14006b940.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dd30d0.h"

void sub_141196f10(struct s_141196f10_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    v256_t v3;

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = sub_144dd30d0(v1);
    v3 = *(v256_u *)(v2 + 220);
    *(v256_u *)((void *)a1 + 104) = *(v256_u *)(v2 + 200);
    *(v256_u *)((void *)a1 + 124) = v3;
    return;
}
