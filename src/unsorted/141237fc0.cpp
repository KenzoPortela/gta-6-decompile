#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141237fc0.h"
#include "unsorted/141237ff0.h"

struct class_14670bb00 *sub_141237fc0(uint64_t a1, void *a2)
{
    struct class_14670bb00 *v1;

    v1 = ((struct class_14670bb00 *)(*(ptr_u *)a2));
    ((struct class_14670bb00 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}
