#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142771510.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"

void sub_142771510(uint64_t a1, struct s_142771510_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0xaa_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_140155dd0(a2->f0xa0_64, v1); return;
    }
    return;
}
