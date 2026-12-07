#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc67d0.h"
#include "americas/src/sub_story/game/peds/peds_142dc67b0.h"

int32_t sub_142dc67d0(struct s_142dc67d0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x18b8_32;
    a1->f0x18b8_32 = v1 - 1;
    if (v1 <= 1) {
        a1->f0x1626_8 = a1->f0x1626_8 & 0xf7;
    }
    return v1;
}
