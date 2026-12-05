#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405b6590.h"
#include "unsorted/140103a80.h"
#include "unsorted/145310da0.h"

void sub_1405b6590(struct s_1405b6590_0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_145310da0(a1, a3);
        v1 = a1->f0x0_64 + 25;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 0x10;
        return;
    }
    v2 = a1->f0x0_64 + 25;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xef;
    sub_145310da0(a1, a3); return;
}
