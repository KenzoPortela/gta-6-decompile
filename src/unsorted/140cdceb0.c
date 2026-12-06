#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cdceb0.h"
#include "unsorted/14050c330.h"
#include "unsorted/145359d80.h"

uint64_t sub_140cdceb0(struct s_140cdceb0_0 *a1)
{
    uint32_t v1;

    sub_145359d80(a1->f0x70_64, 2560);
    v1 = atomic_or32((uint64_t)&a1->f0x148_32, 3328);
    return VCALL(a1, 50)(a1, 2560);
}
