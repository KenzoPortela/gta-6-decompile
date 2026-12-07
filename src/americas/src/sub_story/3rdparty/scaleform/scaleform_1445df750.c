#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df750.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df010.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9100.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1445df750(struct s_1445df750_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1445df750_32 *v2;
    uint32_t v3;
    uint8_t local_11[1];

    v1 = sub_1445df010(a1->f0x108_64, a1->f0x120_64);
    sub_1445e9100(v1, local_11, a2, a1->f0x58_64);
    v2 = (struct s_1445df750_32 *)a1->f0x58_64;
    v3 = v2->f0x0_32;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    a1->f0x58_64 = a1->f0x58_64 - 32;
    return;
}
