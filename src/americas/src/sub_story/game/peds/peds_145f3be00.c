#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3be00.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_145f3be00(void *a1)
{
    struct s_145f3be00_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1 - 80;
    v2 = 0xffffffffffffffff;
    do {
        v3 = v1->f0x0_32;
        if ((v3 & 0x1e) < 10) goto continue_b4;
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(v1);
        } else {
            sub_145282af0(v1);
        }
    continue_b4:
        v1 = (void *)v1 - 40;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
