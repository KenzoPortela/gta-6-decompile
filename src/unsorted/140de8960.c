#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140de8960.h"

void sub_140de8960(struct s_140de8960_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v1 != NULL) {
        a1->f0x98_64 = VCALL(v1, 3)(v1, a2);
    }
    return;
}
