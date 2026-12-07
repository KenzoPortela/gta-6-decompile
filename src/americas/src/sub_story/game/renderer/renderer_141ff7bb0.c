#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/game/text/text_141be8ed0.h"

void sub_141ff7bb0(struct s_141ff7bb0_0 *a1, uint128_t a2)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_14151d2b0(a1) == 0) {
        return;
    }
    v1 = a1->f0x254_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = a1->f0x250_32;
    }
    if (v2 == 3) {
        sub_141be8ed0(a1, a2); return;
    }
    return;
}
