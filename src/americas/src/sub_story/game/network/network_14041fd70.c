#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14041fd70.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_14041fd70(void *a1, uint64_t a2)
{
    struct s_14041fd70_32 *v1;
    uint32_t v2;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + (a2 << 5) - 32;
    do {
        v2 = v1->f0x0_32;
        if ((v2 & 0x1e) <= 9) goto continue_b3;
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(v1);
        } else {
            sub_145282af0(v1);
        }
    continue_b3:
        v1 = (void *)v1 - 32;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
