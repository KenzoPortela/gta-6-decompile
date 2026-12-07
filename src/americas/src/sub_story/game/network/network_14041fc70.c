#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void *sub_14041fc70(struct s_14041fc70_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x0_32;
    if ((v1 & 0x1e) <= 9) {
        v2 = (void *)(uint64_t)v1;
        a1->f0x0_8 = a1->f0x0_8 & 0xe0;
        return v2;
    }
    if ((v1 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(a1,   &v2);
    } else {
        v2 = (void *)sub_145282af0(a1);
    }
    a1->f0x0_8 = a1->f0x0_8 & 0xe0;
    return v2;
}
