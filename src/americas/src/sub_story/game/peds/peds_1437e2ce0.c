#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e2ce0.h"
#include "americas/src/sub_story/game/peds/peds_1437e2ba0.h"

void sub_1437e2ce0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1;

    v1 = sub_1437e2ba0(a1, a2, a3);
    if (v1 != 0) {
        *(uint8_t *)a4 = (*(uint8_t *)v1 >> 6) & 1;
    }
    return;
}
