#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142bf16d0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_142bf16d0(uint64_t a1, struct s_142bf16d0_1 *a2)
{
    sub_1412da940((void *)a2 + 16);
    sub_142bf1700(a2->f0x0_64, a2->f0xa_16); return;
}

void sub_142bf1700(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 4;
    v2 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(a1 + v2));
        v2 = v2 + 16;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
