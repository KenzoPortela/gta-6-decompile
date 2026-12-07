#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450b28e0.h"

void sub_1450b28e0(struct s_1450b28e0_0 *a1)
{
    uint64_t v1;

    if ((a1->f0xf9_8 & 1) != 0) {
        *(uint8_t *)a1->f0xf0_64 = 0;
        v1 = a1->f0xf0_64 + 1;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
    }
    return;
}
