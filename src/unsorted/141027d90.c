#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141027d90.h"
#include "unsorted/140001000.h"
#include "unsorted/1409381e0.h"

void sub_141027d90(void *a1, uint32_t a2)
{
    struct s_141027d90_32 *v1;
    uint32_t v2;

    v1 = (struct s_141027d90_32 *)sub_1409381e0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x130_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}
