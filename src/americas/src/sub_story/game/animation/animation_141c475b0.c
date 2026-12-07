#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c475b0.h"
#include "americas/src/sub_story/game/peds/peds_14161fda0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"

int8_t sub_141c475b0(struct s_141c475b0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    uint8_t v4;
    uint32_t local_24;

    v2 = (void *)a1->f0xd0_64;
    v1 = a1->f0xd8_16;
    v3 = sub_1427ff7a0(v2, v1, a2);
    if (v3 != 0) {
        v4 = 1;
    } else {
        sub_1427ff7f0(a1->f0xe8_64, a1->f0xf0_16, &local_24, a2);
        v5 = sub_1427ff7a0(v2, v1, local_24);
        v4 = v5 != 0;
    }
    return v4;
}
