#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140215660.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"

void sub_140215660(struct s_140215660_0 *a1)
{
    uint64_t v1;

    if (a1->f0x58_64 != 0) {
        sub_140c31030((void *)a1 + 88);
    }
    v1 = a1->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(((uint64_t)a1 + 39) & 0xfffffffffffffff0); return;
    }
    return;
}
