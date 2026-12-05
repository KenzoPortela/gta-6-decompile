#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ce360.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1453d5db0.h"

void sub_1406ce360(struct s_1406ce360_0 *a1, struct s_1406ce360_1 *a2)
{
    struct s_1406ce360_32 *v1;
    uint32_t v2;

    v1 = (struct s_1406ce360_32 *)a1->f0x8_64;
    v1->f0x121a4_8 = 1;
    v2 = a2->f0x20_64;
    a2->f0x20_64 = 1;
    if (__builtin_expect(!!(v2 != 2), 1)) {
        sub_1453d5ea0(v1, a2); return;
    }
    a2->f0x20_64 = 0;
    sub_1453d5ea0(v1, a2); return;
}
