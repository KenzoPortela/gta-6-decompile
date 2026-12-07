#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1426d7af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_140695ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/stats/stats_141c84e80.h"
#include "americas/src/sub_story/game/vfx/vfx_1426d22a0.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void sub_1426d7af0(struct s_1426d7af0_0 *a1, struct s_141c84ea0_1 *a2, struct s_1426d7af0_2 *a3, struct s_1426d7af0_3 *a4)
{
    uint64_t v1;
    struct s_1426d7af0_33 *v2;
    uint32_t v3;

    if ((a3->f0xc_8 & 0x40) != 0) {
        return;
    }
    v1 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    if (a4 == NULL || (uint8_t)v1 != 0 || a4->f0x118_16 == 0) {
        return;
    }
    v2 = *(ptr_u *)a4->f0x110_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x10_64 + 28);
    if (v3 > 6 || !(((uint32_t)92 >> (v3 & 0x1f)) & 1)) {
        return;
    }
    if ((uint8_t)sub_140695ec0(a1) != 0) {
        if ((uint8_t)sub_1426d7200(a1, a2, (a3->f0xa_8 & 0x10) >> 4, a3->f0x58_32) != 0) {
            if ((uint8_t)sub_143ba9cf0(a1) != 0) {
                a3->f0xc_8 = a3->f0xc_8 | 0x40;
            }
        }
    }
    return;
}
