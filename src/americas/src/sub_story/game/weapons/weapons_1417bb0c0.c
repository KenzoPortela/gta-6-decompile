#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb0c0.h"

void sub_1417bb0c0(struct s_1417bb0c0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1417bb0c0(v1);
    }
    a1->f0x20_32 = a1->f0x20_32 + 1;
    return;
}
