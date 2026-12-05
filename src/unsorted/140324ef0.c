#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140324ef0.h"
#include "unsorted/144da62d0.h"

void sub_140324ef0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        *(uint64_u *)a2 = sub_144da62d0(a1, v1) + v1;
    }
    return;
}
