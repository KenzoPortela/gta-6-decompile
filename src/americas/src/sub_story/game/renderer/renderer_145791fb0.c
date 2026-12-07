#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145791fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/text/text_1418a3020.h"

uint64_t sub_145791fb0(struct s_145791fb0_0 *a1, uint8_t a2)
{
    struct s_1418a3020_0 *v1;
    struct s_145791ff0_0 *v2;

    a1->f0x1d6_16 = 0;
    v1 = (struct s_1418a3020_0 *)a1->f0x10_64;
    v2 = (struct s_145791ff0_0 *)sub_1418a3020(v1, a1->f0xd0_32);
    if (v2 == NULL) {
        return   (uint64_t)v2;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_145791ff0)(v2, a2);
}

void sub_145791ff0(struct s_145791ff0_0 *a1, uint8_t a2)
{
    a1->f0x8f0_16 = 0;
    a1->f0x914_8 = a2;
    return;
}
