#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141190320.h"

double sub_141190320(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    *(uint64_u *)a2 = v1;
    *(uint64_u *)(a2 + 8) = 0;
    return as_f64(v1);
}
