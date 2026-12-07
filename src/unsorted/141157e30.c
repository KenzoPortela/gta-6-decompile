#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141157e30.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379840.h"
#include "unsorted/1411550a0.h"
#include "unsorted/141157e90.h"

int32_t sub_141157e30(struct s_141157e30_0 *a1, struct s_1411550a0_0 *a2)
{
    uint64_t v1;
    void *v2;

    ((__regs_t (*)(FD_ANYARGS))sub_1411550a0)(a2, 3, 0,   &v1);
    if ((uint8_t)v1 != 0) {
        v2 = (void *)a1->f0x90_64;
        VCALL(v2, 8)(v2, a2, 0);
        VCALL(&a1->f0x68_64, 5)((void *)a1 + 104);
        sub_141157e90(a1->f0x8_64);
    }
    return v1;
}
