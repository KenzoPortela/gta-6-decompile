#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e613c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_141305950.h"

void sub_142e613c0(struct s_142e613c0_0 *a1, uint64_t a2, struct s_142e613c0_2 *a3)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v5, v6, v7;
    struct s_142e613c0_33 *v4;

    if (a3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3, 0x6c0950e9)   == 0) {
        return;
    }
    v1 = a3->f0x10_32;
    v2 = *(uint8_t *)a1->f0x10_64;
    v3 = sub_141305f70(*(uint64_u *)(a1->f0x0_64 + 16), v1, *(uint8_t *)a1->f0x8_64, v2);
    if (v3 != 0) {
        v4 = (struct s_142e613c0_33 *)a1->f0x18_64;
        v5 = *(uint64_u *)a1->f0x20_64;
        v6 = v4->f0x0_64;
        v7 = v4->f0x8_64;
        if (v6 == 0) {
            ((fn_t)v7)(v5, v1, v3, v2); return;
        }
        ((fn_t)v7)(v6, v5, v1, v3); return;
    }
    return;
}
