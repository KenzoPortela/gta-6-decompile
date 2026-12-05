#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b70d40.h"
#include "unsorted/1400056a0.h"
#include "unsorted/141492ce0.h"
#include "unsorted/144d9a260.h"

void sub_140b70d40(struct s_140b70d40_0 *a1)
{
    void *v1;

    sub_141492ec0(a1);
    v1 = (void *)a1->f0x10_64;
    if ((uint64_t)a1 + 32 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    return;
}
