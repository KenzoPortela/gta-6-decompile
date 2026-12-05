#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140622ef0.h"

double sub_140622ef0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    *(uint64_u *)a2 = v1;
    return as_f64(v1);
}
