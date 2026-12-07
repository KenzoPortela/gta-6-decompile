#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e70b0.h"
#include "americas/src/sub_story/game/system/system_1408b9590.h"

int8_t sub_1437e70b0(struct s_1437e70b0_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!((a1->f0x1d8_64 == 0 || a1->f0x1a0_16 == 0) && (a1->f0x1d0_64 == 0 || a1->f0x1b0_16 == 0)), 1)) {
        if (a1->f0x1e0_64 == 0) {
            v1 = 0;
        } else {
            v1 = a1->f0x1c0_16 != 0;
        }
    }
    return v1;
}
