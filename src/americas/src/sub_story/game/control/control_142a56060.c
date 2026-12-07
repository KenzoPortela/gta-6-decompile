#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a56060.h"
#include "americas/src/sub_story/game/control/INPUT.h"

void sub_142a56060(struct s_142a56060_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t local_18;

    if ((uint8_t)sub_140bb6f40(a1) != 0) {
        local_18 = a1->f0x4_64;
        v1 = (void *)a1->f0x10_64;
        VCALL(v1, 3)(v1, &local_18, a2);
    }
    return;
}
