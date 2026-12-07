#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14100ac40.h"

uint64_t sub_14100ac40(struct s_14100ac40_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;

    a1->f0x26_8 = 0;
    a1->f0x27_8 = a2;
    if (a3 == 0) {
        v1 = VCALL(a1, 4)(a1);
    } else {
        v1 = 0;
    }
    a1->f0x24_8 = v1;
    return v1;
}
