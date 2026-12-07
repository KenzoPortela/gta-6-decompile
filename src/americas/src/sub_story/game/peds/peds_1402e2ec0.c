#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402e2ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451a2e40.h"

int32_t sub_1402e2ec0(struct s_1402e2ec0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1451a2e40(a1);
    if ((uint8_t)v1 != 0 && (a1->f0xe65_8 & 0x10) != 0) {
        VCALL(&a1->f0x40_64, 4)((void *)a1 + 64, a1->f0x8_64 & 0xfffffffffffffff0, 0);
    }
    return v1;
}
