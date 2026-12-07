#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f0d6d0.h"
#include "americas/src/sub_story/game/peds/peds_142f0d610.h"

void *class_1463abe40::vf15(void *a2, uint32_t a3)
{
    uint128_t v1;

    if ((int32_t)a3 < 0 || this->f0x18_16 <= a3) {
        v1 = 0;
    } else {
        v1 = *(uint128_t *)(this->f0x10_64 + ((uint64_t)a3 << 4));
    }
    *(uint128_t *)a2 = v1;
    return a2;
}
