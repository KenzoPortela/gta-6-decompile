#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dd130.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/text/text_144d3e000.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

void sub_1445dd130(struct s_1445dd130_0 *a1, struct s_1445dd130_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1445dd130_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_38[32];

    sub_140d64af0(*(uint64_u *)(a1->f0x218_64 + 208));
    sub_144d3e000(&local_40, a2->f0x18_64, a3, a2->f0x30_64);
    v1 = local_40;
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    sub_140d04cd0(local_38, v1);
    v2 = (struct s_1445dd130_33 *)a1->f0x58_64;
    a1->f0x58_64 = (uint64_t)&v2->f0x20_32;
    v3 = *(uint32_u *)local_38;
    v2->f0x20_32 = v3;
    v4 = *(ptr_u *)&local_38[8];
    v2->f0x28_64 = (uint64_t)v4;
    *(uint128_u *)((void *)v2 + 48) = *(uint128_u *)&local_38[16];
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_140d069b0(v4);
            sub_141a1bbd0(local_38);
        } else {
            sub_145490100(local_38);
            sub_145282af0(local_38);
        }
    }
    return;
}
