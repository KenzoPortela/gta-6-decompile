#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141305900.h"

void sub_141305900(struct s_141305900_0 *a1, uint64_t a2, void *a3)
{
    if (a3 == NULL) {
        a1->f0x48_8 = 0;
    }
    a1->f0x8_64 = (uint64_t)a3;
    if (a1->f0x10_64 == 0) {
        a1->f0x48_8 = 0;
        return;
    }
    VCALL(a1, 4)(a1, a2, a3); return;
}
