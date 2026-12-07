#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458060b0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458060b0(void *a1, uint32_t a2)
{
    struct s_1458060b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    uint16_t v5;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a1 + 52;
    v2 = (uint64_t)a2 * 112;
    for (;;) {
        sub_141a0cbd0((void *)v1 + 44);
        v3 = v1->f0x34_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x34_64 = 0;
        sub_14139b230((void *)v1 + 28);
        v1->f0x10_32 = 0;
        v4 = v1->f0x14_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v1->f0xc_32 = 0;
        v1->f0x14_64 = 0;
        sub_14139b230(v1);
        sub_14139b230((void *)v1 - 12);
        v5 = *(uint16_u *)((void *)v1 - 18);
        if (v5 != 0) {
            sub_141a0b990(*(uint64_u *)((void *)v1 - 28), v5);
        }
        v1 = (void *)v1 + 112;
        v6 = v2 - 112;
        if (v2 == 112) break;
        v2 = v6;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
