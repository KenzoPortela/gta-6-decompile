#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc67b0.h"

void sub_142dc67b0(struct s_142dc67b0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x18b8_32;
    a1->f0x18b8_32 = v1 + 1;
    if (v1 >= 0) {
        a1->f0x1626_8 = a1->f0x1626_8 | 8;
    }
    return;
}
