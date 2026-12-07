#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141406360.h"

void sub_141406360(struct s_141406360_0 *a1, struct s_141406360_1 *a2)
{
    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x0_64 = a2->f0x8_64;
    }
    if (a1->f0x8_64 == (uint64_t)a2) {
        a1->f0x8_64 = a2->f0x10_64;
    }
    sub_141406390(a2); return;
}

void sub_141406390(struct s_141406390_0 *a1)
{
    struct s_141406390_32 *v1;
    struct s_141406390_33 *v2;

    v1 = (struct s_141406390_32 *)a1->f0x8_64;
    v2 = (struct s_141406390_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x10_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        v2->f0x8_64 = (uint64_t)v1;
    }
    *(uint128_u *)&a1->f0x8_64 = 0;
    return;
}
