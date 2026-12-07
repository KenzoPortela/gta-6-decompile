#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526a650.h"

void sub_14526a650(struct s_14526a650_0 *a1)
{
    uint8_t v1;

    if (a1->f0x328_64 != 0) {
        v1 = a1->f0x63a_8;
        if (__builtin_expect(!!((v1 & 0x40) == 0), 0)) {
            a1->f0x63a_8 = v1 | 0x40;
        }
    }
    return;
}
