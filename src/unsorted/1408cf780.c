#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408cf780.h"
#include "unsorted/140031a00.h"
#include "unsorted/145410310.h"

void sub_1408cf780(void *a1, struct s_1408cf780_1 *a2)
{
    struct s_1408cf780_34 *v1;

    if (*(uint8_t *)(*(uint64_u *)(a2->f0x8_64 + 104) + 32) == 0) {
        sub_145410310(*(uint64_u *)*(uint64_u *)a1, a2);
        v1 = *(ptr_u *)*(uint64_u *)a1;
        VCALL(v1, 44)(v1, ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 8) + 64) + 312) >> 10) + 255) >> 8, 1, 1);
        *(uint8_t *)(*(uint64_u *)(a2->f0x8_64 + 104) + 32) = 1;
    }
    return;
}
