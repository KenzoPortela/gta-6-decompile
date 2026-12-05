#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d2ab50.h"
#include "unsorted/140392950.h"

uint64_t sub_140d2ab50(struct s_140d2ab50_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x458_32;
    if (__builtin_expect(!!(v1 == 6), 1)) {
        return 1;
    }
    if (v1 != 5) {
        return 2;
    }
    v2 = VCALL(a1, 29)(a1, v1);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    if ((uint32_t)v2 == 2) {
        a1->f0x458_32 = 7;
        return 2;
    }
    if ((uint32_t)v2 != 1) {
        a1->f0x458_32 = 7;
        return v2;
    }
    a1->f0x458_32 = 6;
    return 1;
}
