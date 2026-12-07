#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421022a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1421022a0(struct s_1421022a0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(a1);
        } else {
            sub_145282af0(a1);
        }
    }
    a1->f0x0_32 = (a1->f0x0_32 & 0xffffffe0) | 3;
    a1->f0x10_32 = a2;
    return;
}
