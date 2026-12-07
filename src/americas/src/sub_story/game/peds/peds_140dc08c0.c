#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc08c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"

void sub_140dc08c0(struct s_140dc08c0_0 *a1, struct s_140dc08c0_1 *a2, uint64_t a3, struct s_140dc08c0_3 *a4)
{
    bool v1;
    uint8_t v2;
    uint32_t v3;
    uint128_t local_38;

    v1 = a4 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        a1->f0x150_32 = (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(a4, 1))(a4, 0xb3dff59f)   ^ 3;
        v2 = 1;
    }
    if (a1->f0xa0_64 != 0) {
        return;
    }
    if (a1->f0x10_32 != 0) {
        return;
    }
    if (a1->f0x20_32 != 1) {
        if (v2 == 0) {
            return;
        }
        sub_1431f7d90(a1, a2->f0x10_64, a2); return;
    }
    if (v1) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_1431f7c10(a4);
    }
    if ((v3 & v2) == 0) {
        return;
    }
    local_38 = *(uint128_t *)((void *)a1 + 80);
    v2 = (uint8_t)sub_1431f7c50(a4, *(uint32_u *)(a4->f0x10_64 + 156), &local_38);
    if (v2 != 0) {
        sub_1431f7d90(a1, a2->f0x10_64, a2); return;
    }
    return;
}
