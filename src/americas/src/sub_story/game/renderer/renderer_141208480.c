#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141208480.h"
#include "americas/src/sub_story/game/peds/peds_1411ccb40.h"

void sub_141208480(struct s_141208480_0 *a1, struct s_1412084b0_0 *a2)
{
    struct s_1412084b0_0 *v1;

    v1 = (struct s_1412084b0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x0_64 = (uint64_t)a2;
    } else {
        sub_1412084b0(v1, a2);
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

void sub_1412084b0(struct s_1412084b0_0 *a1, struct s_1412084b0_0 *a2)
{
    struct s_1412084b0_0 *v1;

    v1 = (struct s_1412084b0_0 *)a1->f0x10_64;
    a2->f0x10_64 = (uint64_t)v1;
    a2->f0x18_64 = (uint64_t)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x18_64 = (uint64_t)a2;
    }
    a1->f0x10_64 = (uint64_t)a2;
    return;
}
