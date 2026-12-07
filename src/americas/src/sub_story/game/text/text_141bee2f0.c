#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bee2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"

int8_t sub_141bee2f0(struct s_141bee2f0_0 *a1, struct s_141bee2f0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a2->f0x10_64 = a1->f0x20_64;
        *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 16);
    }
    return v1 == 0;
}
