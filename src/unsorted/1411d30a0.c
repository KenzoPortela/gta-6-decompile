#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411d30a0.h"
#include "unsorted/145741490.h"
#include "unsorted/1457414d0.h"

void sub_1411d30a0(struct s_1411d30a0_0 *a1, uint64_t a2)
{
    uint8_t v1;

    VCALL(a1, 10)(a1, a1->f0x44_8);
    v1 = a1->f0x44_8;
    if ((a1->f0x44_8 & 1) != 0) {
        sub_145741490();
    }
    if ((v1 & 2) != 0) {
        sub_1457414d0(a1);
    }
    (void)(atomic_xchg8((uint64_t)&a1->f0x44_8, 0));
    return;
}
