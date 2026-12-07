#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145c97f10.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/control/control_14199dc30.h"
#include "americas/src/sub_story/game/control/control_14199dc80.h"

void sub_145c97f10(struct s_145c97f10_0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1, v2;
    uint8_t v3;

    if (a2 != 0) {
        return;
    }
    if (a3 == NULL) {
        return;
    }
    v1 = *(uint32_u *)a3;
    if (v1 > 8) {
        return;
    }
    v2 = v1 & 0x1f;
    if (lshr32(19, v2) & 1) {
        a1->f0x1454_8 = a1->f0x1454_8 | 0x10;
        v3 = 1;
    } else {
        if (!(lshr32(260, v2) & 1)) {
            return;
        }
        a1->f0x1454_8 = a1->f0x1454_8 & 0xef;
        v3 = 0;
    }
    sub_14199dc30((void *)a1 + 712, 4, v3);
    sub_14199dc80(a1, 4, v3); return;
}
